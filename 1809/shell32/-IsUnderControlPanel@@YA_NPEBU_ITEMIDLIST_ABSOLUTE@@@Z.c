/*
 * XREFs of ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180095298
 * Callers:
 *     _lambda_93c7bfaee65add2182c92e4df08d96c1_::operator() @ 0x180095118 (_lambda_93c7bfaee65add2182c92e4df08d96c1_--operator().c)
 * Callees:
 *     _lambda_b40857b51c0f053c2b7f94ffe148ab19_::operator() @ 0x1800952EC (_lambda_b40857b51c0f053c2b7f94ffe148ab19_--operator().c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
  lambda_b40857b51c0f053c2b7f94ffe148ab19_::operator()(v2);
  return v3;
}
