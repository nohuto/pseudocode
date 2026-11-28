/*
 * XREFs of sub_14005E3C8 @ 0x14005E3C8
 * Callers:
 *     sub_14005E08C @ 0x14005E08C (sub_14005E08C.c)
 * Callees:
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_1400605B4 @ 0x1400605B4 (sub_1400605B4.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_1400648DC @ 0x1400648DC (sub_1400648DC.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 */

void __fastcall sub_14005E3C8(HKEY a1, _DWORD *a2, _DWORD *a3)
{
  int v5; // eax
  unsigned __int32 v6; // eax
  __int64 v7; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp+10h] BYREF

  hKey = a1;
  sub_1400605B4(a1, &byte_1400AA6F0, 164LL, &byte_1400AA7B8, &byte_1400AA7B9, L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    byte_1400AA7B8 = 1;
    if ( byte_1400AA7B9 )
    {
      lpSubKey = 0LL;
      sub_140064AD0(&lpSubKey, 0LL);
      v5 = sub_14005FB3C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
      if ( v5 < 0 )
      {
        sub_1400648A8(retaddr, 1031LL, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", (unsigned int)v5);
LABEL_12:
        byte_1400AA7B8 = 0;
        if ( lpSubKey )
          CoTaskMemFree((LPVOID)lpSubKey);
        return;
      }
      hKey = 0LL;
      sub_140055BA8(&hKey, 0LL);
      v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
      if ( v6 )
      {
        v7 = 1034LL;
      }
      else
      {
        v6 = RegSetValueExW(hKey, L"Health", 0, 3u, &byte_1400AA6F0, 0xA8u);
        if ( !v6 )
          goto LABEL_10;
        v7 = 1037LL;
      }
      sub_1400648DC(retaddr, v7, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v6);
LABEL_10:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_12;
    }
  }
}
