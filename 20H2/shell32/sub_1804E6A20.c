/*
 * XREFs of sub_1804E6A20 @ 0x1804E6A20
 * Callers:
 *     sub_1804E587C @ 0x1804E587C (sub_1804E587C.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 *     sub_1804E6150 @ 0x1804E6150 (sub_1804E6150.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1804E689C @ 0x1804E689C (sub_1804E689C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804E6A20(__int64 a1, _DWORD *a2, int a3, _BYTE *a4, _BYTE *a5, const WCHAR *lpValue)
{
  int v8; // eax
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0;
  *a5 = 1;
  lpSubKey = 0LL;
  sub_180058D2C((void **)&lpSubKey, 0LL);
  v8 = sub_1804E689C(
         (__int64)L"OOBEHealth",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
         (char **)&lpSubKey);
  if ( v8 >= 0 )
  {
    pcbData = a3 + 4;
    if ( RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 8u, 0LL, a2, &pcbData)
      || pcbData <= 4
      || *(_BYTE *)a2 != 14 )
    {
      *a2 = 0;
      *(_BYTE *)a2 = 14;
    }
  }
  else
  {
    sub_1801E13B8((int)retaddr, 1048, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v8);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
