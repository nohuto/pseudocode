/*
 * XREFs of sub_1804E54E0 @ 0x1804E54E0
 * Callers:
 *     sub_1804E6FE8 @ 0x1804E6FE8 (sub_1804E6FE8.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804E587C @ 0x1804E587C (sub_1804E587C.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 *     sub_1804E6150 @ 0x1804E6150 (sub_1804E6150.c)
 *     sub_1804E689C @ 0x1804E689C (sub_1804E689C.c)
 */

// Hidden C++ exception states: #wind=1
void sub_1804E54E0()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rcx
  int v3; // [rsp+40h] [rbp-30h] BYREF
  char v4[8]; // [rsp+48h] [rbp-28h] BYREF
  int pvData; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  lpSubKey = 0LL;
  sub_180058D2C((void **)&lpSubKey, 0LL);
  v0 = sub_1804E689C(
         L"OOBECompletedForOOBEHealth",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
         &lpSubKey);
  if ( v0 >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, L"AnyoneReadOOBECompleted", 0x20000010u, 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v4[0] = 1;
      sub_1804E5A4C(v1, (char *)&qword_1806D72A1 + 6, v4);
      v3 = xmmword_1806D7300 + 1;
      sub_1804E587C(v2, &xmmword_1806D7300, &v3);
      sub_1804E6150();
    }
  }
  else
  {
    sub_1801E13B8((int)retaddr, 1236, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v0);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
