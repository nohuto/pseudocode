/*
 * XREFs of sub_18039546C @ 0x18039546C
 * Callers:
 *     sub_180423C80 @ 0x180423C80 (sub_180423C80.c)
 *     sub_180483460 @ 0x180483460 (sub_180483460.c)
 * Callees:
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038F92C @ 0x18038F92C (sub_18038F92C.c)
 *     sub_18038F9B8 @ 0x18038F9B8 (sub_18038F9B8.c)
 *     sub_180391DF0 @ 0x180391DF0 (sub_180391DF0.c)
 *     sub_18039577C @ 0x18039577C (sub_18039577C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18039546C(LPCWCH lpString1)
{
  int Error; // eax
  int v3; // ebx
  bool v5; // [rsp+20h] [rbp-1D8h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-1D0h] BYREF
  __int64 v7[2]; // [rsp+30h] [rbp-1C8h] BYREF
  struct WSAData WSAData; // [rsp+40h] [rbp-1B8h] BYREF

  if ( !WSAStartup(0x202u, &WSAData) )
    goto LABEL_5;
  Error = WSAGetLastError();
  v3 = Error;
  if ( Error > 0 )
    v3 = (unsigned __int16)Error | 0x80070000;
  if ( v3 >= 0 )
  {
LABEL_5:
    v7[0] = 0LL;
    sub_180026244(v7);
    v3 = sub_180391DF0(lpString1, v7);
    if ( v3 >= 0
      && (int)sub_18038F92C(v7, (__int64)L"Online", &v5) >= 0
      && !v5
      && (int)sub_18038F9B8(v7, (__int64)L"WOLMACAddresses", &pv) >= 0 )
    {
      sub_18039577C(pv);
      CoTaskMemFree(pv);
    }
    WSACleanup();
    sub_180026244(v7);
  }
  return (unsigned int)v3;
}
