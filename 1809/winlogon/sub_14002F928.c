/*
 * XREFs of sub_14002F928 @ 0x14002F928
 * Callers:
 *     sub_14003BDD0 @ 0x14003BDD0 (sub_14003BDD0.c)
 *     sub_14003BDE0 @ 0x14003BDE0 (sub_14003BDE0.c)
 * Callees:
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_1400648DC @ 0x1400648DC (sub_1400648DC.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 */

void __fastcall sub_14002F928(BYTE *lpData)
{
  int v2; // eax
  unsigned __int32 v3; // eax
  __int64 v4; // rdx
  WCHAR *v5; // rcx
  int v6; // eax
  unsigned __int32 v7; // eax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  int v10; // eax
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  WCHAR *v13; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  HKEY hKey; // [rsp+50h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp+28h] BYREF

  if ( !lpData[201] || !lpData[200] )
    goto LABEL_2;
  lpSubKey = 0LL;
  sub_140064AD0(&lpSubKey, 0LL);
  v2 = sub_14005FB3C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
  if ( v2 >= 0 )
  {
    hKey = 0LL;
    sub_140055BA8(&hKey, 0LL);
    v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    if ( v3 )
    {
      v4 = 1034LL;
    }
    else
    {
      v3 = RegSetValueExW(hKey, L"Health", 0, 3u, lpData, 0xA8u);
      if ( !v3 )
        goto LABEL_13;
      v4 = 1037LL;
    }
    sub_1400648DC(retaddr, v4, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v3);
LABEL_13:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_15;
  }
  sub_1400648A8(retaddr, 1031LL, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", (unsigned int)v2);
LABEL_15:
  v5 = (WCHAR *)lpSubKey;
  lpData[200] = 0;
  if ( v5 )
    CoTaskMemFree(v5);
LABEL_2:
  if ( !lpData[203] || !lpData[202] )
    goto LABEL_3;
  lpSubKey = 0LL;
  sub_140064AD0(&lpSubKey, 0LL);
  v6 = sub_14005FB3C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
  if ( v6 >= 0 )
  {
    hKey = 0LL;
    sub_140055BA8(&hKey, 0LL);
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    if ( v7 )
    {
      v8 = 1034LL;
    }
    else
    {
      v7 = RegSetValueExW(hKey, L"Census", 0, 3u, lpData + 168, 0xFu);
      if ( !v7 )
        goto LABEL_25;
      v8 = 1037LL;
    }
    sub_1400648DC(retaddr, v8, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v7);
LABEL_25:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_27;
  }
  sub_1400648A8(retaddr, 1031LL, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", (unsigned int)v6);
LABEL_27:
  v9 = (WCHAR *)lpSubKey;
  lpData[202] = 0;
  if ( v9 )
    CoTaskMemFree(v9);
LABEL_3:
  if ( lpData[205] && lpData[204] )
  {
    lpSubKey = 0LL;
    sub_140064AD0(&lpSubKey, 0LL);
    v10 = sub_14005FB3C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
    if ( v10 < 0 )
    {
      sub_1400648A8(retaddr, 1031LL, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", (unsigned int)v10);
LABEL_39:
      v13 = (WCHAR *)lpSubKey;
      lpData[204] = 0;
      if ( v13 )
        CoTaskMemFree(v13);
      return;
    }
    hKey = 0LL;
    sub_140055BA8(&hKey, 0LL);
    v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    if ( v11 )
    {
      v12 = 1034LL;
    }
    else
    {
      v11 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, lpData + 184, 0xCu);
      if ( !v11 )
        goto LABEL_37;
      v12 = 1037LL;
    }
    sub_1400648DC(retaddr, v12, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v11);
LABEL_37:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_39;
  }
}
