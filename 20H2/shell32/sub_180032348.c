/*
 * XREFs of sub_180032348 @ 0x180032348
 * Callers:
 *     sub_1800322E0 @ 0x1800322E0 (sub_1800322E0.c)
 *     sub_18049994C @ 0x18049994C (sub_18049994C.c)
 * Callees:
 *     sub_1800323E8 @ 0x1800323E8 (sub_1800323E8.c)
 *     sub_180032624 @ 0x180032624 (sub_180032624.c)
 *     sub_180033328 @ 0x180033328 (sub_180033328.c)
 *     sub_180045D74 @ 0x180045D74 (sub_180045D74.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B9A54 @ 0x1802B9A54 (sub_1802B9A54.c)
 */

__int64 __fastcall sub_180032348(LPCWSTR pszPath)
{
  int v2; // ebx
  __int64 v3; // rsi
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = sub_180033328(pszPath, pszPathIn);
  if ( v2 >= 0 )
  {
    v3 = (unsigned int)sub_180045D74(pszPath);
    v2 = sub_180032624(pszPath, pszPathIn, v3);
    if ( (unsigned int)(v2 + 2147024894) <= 1 )
      v2 = sub_1802B9A54(pszPathIn);
    if ( v2 >= 0 )
      sub_1800323E8(pszPathIn);
  }
  return (unsigned int)v2;
}
