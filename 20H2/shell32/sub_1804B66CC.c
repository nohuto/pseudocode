/*
 * XREFs of sub_1804B66CC @ 0x1804B66CC
 * Callers:
 *     sub_180059B98 @ 0x180059B98 (sub_180059B98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804B0C88 @ 0x1804B0C88 (sub_1804B0C88.c)
 */

char sub_1804B66CC()
{
  char v0; // bl
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)sub_1804B0C88(&v2, L"shell32-license-ShowProductNameOnDesktop") < 0 || v2 )
    return 1;
  return v0;
}
