/*
 * XREFs of sub_140070304 @ 0x140070304
 * Callers:
 *     sub_140070114 @ 0x140070114 (sub_140070114.c)
 * Callees:
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_1400648DC @ 0x1400648DC (sub_1400648DC.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 */

void __fastcall sub_140070304(__int64 a1, __int64 a2, HKEY a3)
{
  signed int v3; // eax
  unsigned __int32 v4; // eax
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  LPCWSTR lpSubKey; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = a3;
  lpSubKey = 0LL;
  sub_140064AD0((void **)&lpSubKey, 0LL);
  v3 = sub_14005FB3C(
         (__int64)L"OOBEHealth",
         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
         &lpSubKey);
  if ( v3 >= 0 )
  {
    hKey = 0LL;
    sub_140055BA8(&hKey, 0LL);
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20006u, &hKey);
    if ( v4 )
      sub_1400648DC(retaddr, 402, (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v4);
    else
      RegDeleteValueW(hKey, L"UnexpectedReboot");
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    sub_1400648A8(retaddr, 399, (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v3);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
