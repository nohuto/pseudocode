/*
 * XREFs of sub_1804E587C @ 0x1804E587C
 * Callers:
 *     sub_1804E54E0 @ 0x1804E54E0 (sub_1804E54E0.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18027338C @ 0x18027338C (sub_18027338C.c)
 *     sub_1804E689C @ 0x1804E689C (sub_1804E689C.c)
 *     sub_1804E6A20 @ 0x1804E6A20 (sub_1804E6A20.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1804E587C(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v5; // eax
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // edx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  sub_1804E6A20(a1, &Data, 168LL, (char *)&qword_1806D7355 + 3, (char *)&qword_1806D7355 + 4, L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    BYTE3(qword_1806D7355) = 1;
    if ( BYTE4(qword_1806D7355) )
    {
      lpSubKey = 0LL;
      sub_180058D2C((void **)&lpSubKey, 0LL);
      v5 = sub_1804E689C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
      if ( v5 < 0 )
      {
        sub_1801E13B8((int)retaddr, 1071, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v5);
LABEL_12:
        BYTE3(qword_1806D7355) = 0;
        if ( lpSubKey )
          CoTaskMemFree((LPVOID)lpSubKey);
        return;
      }
      hKey = 0LL;
      sub_18006321C(&hKey, 0LL);
      v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
      v7 = (int)retaddr;
      if ( v6 )
      {
        v8 = 1074;
      }
      else
      {
        v6 = RegSetValueExW(hKey, L"Health", 0, 3u, &Data, 0xACu);
        v7 = (int)retaddr;
        if ( !v6 )
          goto LABEL_10;
        v8 = 1077;
      }
      sub_18027338C(v7, v8, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v6);
LABEL_10:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_12;
    }
  }
}
