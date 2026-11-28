/*
 * XREFs of sub_14006D824 @ 0x14006D824
 * Callers:
 *     sub_140072444 @ 0x140072444 (sub_140072444.c)
 * Callees:
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 */

__int64 __fastcall sub_14006D824(__int64 a1, __int64 a2, __int64 a3, __int64 a4, LPBYTE lpData, DWORD cbData)
{
  unsigned __int32 v6; // ebx
  LPBYTE v7; // rdi
  HKEY hKey; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF
  int v11; // [rsp+6Ch] [rbp+24h]

  v11 = HIDWORD(a4);
  hKey = 0LL;
  Type = 0;
  cbData = 8;
  v6 = RegOpenKeyExW(
         *(HKEY *)(a1 + 224),
         L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
         0,
         0x20019u,
         &hKey);
  if ( !v6 )
  {
    v7 = lpData;
    v6 = RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, lpData, &cbData);
    if ( !v6 && (Type != 1 || cbData < 2 || *(_WORD *)&v7[2 * ((unsigned __int64)cbData >> 1) - 2]) )
      v6 = 2;
  }
  if ( v6 )
    sub_14002B870(lpData, 4LL, (__int64)&pPassword);
  if ( hKey )
    RegCloseKey(hKey);
  return v6;
}
