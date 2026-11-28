/*
 * XREFs of sub_180110E0C @ 0x180110E0C
 * Callers:
 *     sub_18013F090 @ 0x18013F090 (sub_18013F090.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18027338C @ 0x18027338C (sub_18027338C.c)
 *     sub_1804E689C @ 0x1804E689C (sub_1804E689C.c)
 */

// Hidden C++ exception states: #wind=1
void sub_180110E0C()
{
  unsigned int v0; // eax
  void *v1; // rcx
  __int64 v2; // rdx
  unsigned int v3; // eax
  void *v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // eax
  void *v7; // rcx
  __int64 v8; // rdx
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  if ( !BYTE4(qword_1806D7355) || !BYTE3(qword_1806D7355) )
    goto LABEL_14;
  lpSubKey = 0LL;
  sub_180058D2C((void **)&lpSubKey, 0LL);
  if ( (int)sub_1804E689C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey) >= 0 )
  {
    hKey = 0LL;
    sub_18006321C(&hKey, 0LL);
    v0 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    v1 = retaddr;
    if ( v0 )
    {
      v2 = 1074LL;
    }
    else
    {
      v0 = RegSetValueExW(hKey, L"Health", 0, 3u, &Data, 0xACu);
      v1 = retaddr;
      if ( !v0 )
        goto LABEL_10;
      v2 = 1077LL;
    }
    sub_18027338C(v1, v2, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v0);
LABEL_10:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_12;
  }
  sub_1801E13B8(retaddr, 1071LL, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h");
LABEL_12:
  BYTE3(qword_1806D7355) = 0;
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
LABEL_14:
  if ( !BYTE6(qword_1806D7355) || !BYTE5(qword_1806D7355) )
    goto LABEL_27;
  hKey = 0LL;
  sub_180058D2C((void **)&hKey, 0LL);
  if ( (int)sub_1804E689C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &hKey) >= 0 )
  {
    lpSubKey = 0LL;
    sub_18006321C((HKEY *)&lpSubKey, 0LL);
    v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)hKey, 0, 0xF003Fu, (PHKEY)&lpSubKey);
    v4 = retaddr;
    if ( v3 )
    {
      v5 = 1074LL;
    }
    else
    {
      v3 = RegSetValueExW((HKEY)lpSubKey, L"Census", 0, 3u, &byte_1806D733C, 0x10u);
      v4 = retaddr;
      if ( !v3 )
        goto LABEL_23;
      v5 = 1077LL;
    }
    sub_18027338C(v4, v5, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v3);
LABEL_23:
    if ( lpSubKey )
      RegCloseKey((HKEY)lpSubKey);
    goto LABEL_25;
  }
  sub_1801E13B8(retaddr, 1071LL, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h");
LABEL_25:
  BYTE5(qword_1806D7355) = 0;
  if ( hKey )
    CoTaskMemFree(hKey);
LABEL_27:
  if ( byte_1806D735D && HIBYTE(qword_1806D7355) )
  {
    hKey = 0LL;
    sub_180058D2C((void **)&hKey, 0LL);
    if ( (int)sub_1804E689C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &hKey) < 0 )
    {
      sub_1801E13B8(retaddr, 1071LL, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h");
LABEL_38:
      HIBYTE(qword_1806D7355) = 0;
      if ( hKey )
        CoTaskMemFree(hKey);
      return;
    }
    lpSubKey = 0LL;
    sub_18006321C((HKEY *)&lpSubKey, 0LL);
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)hKey, 0, 0xF003Fu, (PHKEY)&lpSubKey);
    v7 = retaddr;
    if ( v6 )
    {
      v8 = 1074LL;
    }
    else
    {
      v6 = RegSetValueExW((HKEY)lpSubKey, L"HealthEvaluation", 0, 3u, (const BYTE *)&dword_1806D7349 + 3, 0xCu);
      v7 = retaddr;
      if ( !v6 )
        goto LABEL_36;
      v8 = 1077LL;
    }
    sub_18027338C(v7, v8, "onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v6);
LABEL_36:
    if ( lpSubKey )
      RegCloseKey((HKEY)lpSubKey);
    goto LABEL_38;
  }
}
