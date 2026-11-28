/*
 * XREFs of sub_14005E53C @ 0x14005E53C
 * Callers:
 *     sub_14005E08C @ 0x14005E08C (sub_14005E08C.c)
 *     sub_140070114 @ 0x140070114 (sub_140070114.c)
 * Callees:
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_1400605B4 @ 0x1400605B4 (sub_1400605B4.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_1400648DC @ 0x1400648DC (sub_1400648DC.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 */

void __fastcall sub_14005E53C(BYTE *lpData, _BYTE *a2, _BYTE *a3)
{
  BYTE *v3; // rdi
  BYTE *v6; // rbp
  int v8; // eax
  unsigned __int32 v9; // eax
  __int64 v10; // rdx
  WCHAR *v11; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp+10h] BYREF

  v3 = lpData + 200;
  v6 = lpData + 201;
  sub_1400605B4(lpData, lpData, 164LL, lpData + 200, lpData + 201, L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    *v3 = 1;
    if ( *v6 )
    {
      lpSubKey = 0LL;
      sub_140064AD0(&lpSubKey, 0LL);
      v8 = sub_14005FB3C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
      if ( v8 < 0 )
      {
        sub_1400648A8(retaddr, 1031LL, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", (unsigned int)v8);
LABEL_12:
        v11 = (WCHAR *)lpSubKey;
        *v3 = 0;
        if ( v11 )
          CoTaskMemFree(v11);
        return;
      }
      hKey = 0LL;
      sub_140055BA8(&hKey, 0LL);
      v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
      if ( v9 )
      {
        v10 = 1034LL;
      }
      else
      {
        v9 = RegSetValueExW(hKey, L"Health", 0, 3u, lpData, 0xA8u);
        if ( !v9 )
          goto LABEL_10;
        v10 = 1037LL;
      }
      sub_1400648DC(retaddr, v10, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v9);
LABEL_10:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_12;
    }
  }
}
