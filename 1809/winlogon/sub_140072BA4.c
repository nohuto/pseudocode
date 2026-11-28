/*
 * XREFs of sub_140072BA4 @ 0x140072BA4
 * Callers:
 *     sub_140070114 @ 0x140070114 (sub_140070114.c)
 * Callees:
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_1400648DC @ 0x1400648DC (sub_1400648DC.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 */

void __fastcall sub_140072BA4(__int64 a1, __int64 a2, HKEY a3)
{
  signed int v3; // eax
  unsigned __int32 v4; // eax
  int v5; // edx
  BYTE Data[16]; // [rsp+30h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+8h]
  LPCWSTR lpSubKey; // [rsp+58h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+20h] BYREF

  hKey = a3;
  lpSubKey = 0LL;
  *(_DWORD *)Data = 1;
  sub_140064AD0((void **)&lpSubKey, 0LL);
  v3 = sub_14005FB3C(
         (__int64)L"OOBECompletedForOOBEHealth",
         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompletedForOOBEHealth",
         &lpSubKey);
  if ( v3 < 0 )
  {
    sub_1400648A8(retaddr, 385, (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v3);
    goto LABEL_10;
  }
  hKey = 0LL;
  sub_140055BA8(&hKey, 0LL);
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x2001Fu, &hKey);
  if ( v4 )
  {
    v5 = 388;
  }
  else
  {
    v4 = RegSetValueExW(hKey, L"AnyoneReadOOBECompleted", 0, 4u, Data, 4u);
    if ( !v4 )
      goto LABEL_8;
    v5 = 390;
  }
  sub_1400648DC(retaddr, v5, (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v4);
LABEL_8:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_10:
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
