/*
 * XREFs of sub_18049818C @ 0x18049818C
 * Callers:
 *     sub_1804972D0 @ 0x1804972D0 (sub_1804972D0.c)
 *     sub_180497C54 @ 0x180497C54 (sub_180497C54.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

DWORD __fastcall sub_18049818C(__int64 a1)
{
  DWORD result; // eax
  DWORD nLength; // [rsp+20h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+30h] [rbp-228h] BYREF

  nLength = 260;
  LocalName[0] = 0;
  sub_180055790(LocalName, 3LL, a1 + 52);
  result = WNetGetConnectionW(LocalName, RemoteName, &nLength);
  *(_DWORD *)(a1 + 584) = result;
  return result;
}
