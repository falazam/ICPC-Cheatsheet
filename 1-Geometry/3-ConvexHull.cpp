sort(P.begin(), P.end());
P.erase(unique(P.begin(), P.end()), P.end());

vector<PT> cnv;
if (P.size() <= 1) cnv = P;
else {
  for (int i = 0; i < (int)P.size(); i++) {
    while (cnv.size() >= 2 && ((P[i] - cnv[cnv.size()-2]) ^ (cnv.back() - cnv[cnv.size()-2])) < 0)
      cnv.pop_back();
    cnv.push_back(P[i]);
  }
  int kaf = cnv.size() + 1;
  for (int i = (int)P.size() - 2; i >= 0; i--) {
    while ((int)cnv.size() >= kaf && ((P[i] - cnv[cnv.size()-2]) ^ (cnv.back() - cnv[cnv.size()-2])) < 0)
      cnv.pop_back();
    cnv.push_back(P[i]);
  }
  cnv.pop_back();
}
