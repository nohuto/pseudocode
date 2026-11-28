/*
 * XREFs of ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B8D34
 * Callers:
 *     _lambda_5a16b0dbe4b157ea06e82f70241049ce_::operator() @ 0x1800B8BB8 (_lambda_5a16b0dbe4b157ea06e82f70241049ce_--operator().c)
 * Callees:
 *     _lambda_61ad80926a537a96ee912ad4009f1ec3_::operator() @ 0x1800B8D88 (_lambda_61ad80926a537a96ee912ad4009f1ec3_--operator().c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall IsUnderControlPanel(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  char v3; // [rsp+30h] [rbp-18h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1;
  v3 = 0;
  v2[0] = &v4;
  v2[1] = &v3;
  lambda_61ad80926a537a96ee912ad4009f1ec3_::operator()(v2);
  return v3;
}
