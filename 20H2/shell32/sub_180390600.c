/*
 * XREFs of sub_180390600 @ 0x180390600
 * Callers:
 *     sub_180423BA0 @ 0x180423BA0 (sub_180423BA0.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038F9B8 @ 0x18038F9B8 (sub_18038F9B8.c)
 *     sub_180391DF0 @ 0x180391DF0 (sub_180391DF0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_180390600(LPCWCH lpString1)
{
  char v2; // di
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  sub_180026244(&v5);
  if ( (int)sub_180391DF0(lpString1) >= 0 && (int)sub_18038F9B8(&v5, (__int64)L"WOLMACAddresses", &pv) >= 0 )
  {
    v2 = 1;
    CoTaskMemFree(pv);
  }
  sub_180026244(&v5);
  return v2;
}
