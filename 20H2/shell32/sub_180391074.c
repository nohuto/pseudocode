/*
 * XREFs of sub_180391074 @ 0x180391074
 * Callers:
 *     sub_180399540 @ 0x180399540 (sub_180399540.c)
 *     sub_1804AB760 @ 0x1804AB760 (sub_1804AB760.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038F92C @ 0x18038F92C (sub_18038F92C.c)
 *     sub_18038F9B8 @ 0x18038F9B8 (sub_18038F9B8.c)
 *     sub_180391DF0 @ 0x180391DF0 (sub_180391DF0.c)
 *     sub_18039715C @ 0x18039715C (sub_18039715C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180391074(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  int v5; // edi
  bool v7; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0;
  v5 = 0;
  if ( (unsigned __int8)sub_18039715C(a2) )
  {
    *a3 = 1;
  }
  else
  {
    v9 = 0LL;
    sub_180026244(&v9);
    v5 = sub_180391DF0(a2);
    if ( v5 >= 0 )
    {
      v5 = sub_18038F92C(&v9, (__int64)L"Online", &v7);
      if ( v5 >= 0 )
      {
        *a3 = v7;
        if ( (int)sub_18038F9B8(&v9, (__int64)L"WOLMACAddresses", &pv) >= 0 )
        {
          *a3 |= 2u;
          CoTaskMemFree(pv);
        }
      }
    }
    sub_180026244(&v9);
  }
  return (unsigned int)v5;
}
