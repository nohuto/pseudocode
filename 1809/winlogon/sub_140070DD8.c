/*
 * XREFs of sub_140070DD8 @ 0x140070DD8
 * Callers:
 *     sub_140072ACC @ 0x140072ACC (sub_140072ACC.c)
 * Callees:
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 *     sub_140072AA0 @ 0x140072AA0 (sub_140072AA0.c)
 */

__int64 __fastcall sub_140070DD8(PHKEY phkResult)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  unsigned __int32 v4; // eax
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  LPCWSTR lpSubKey; // [rsp+40h] [rbp+8h] BYREF

  *phkResult = 0LL;
  lpSubKey = 0LL;
  sub_140064AD0((void **)&lpSubKey, 0LL);
  v2 = sub_14005FB3C(
         (__int64)L"OOBECompleteTimestamp",
         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\OOBECompleteTimestamp",
         &lpSubKey);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x2001Fu, phkResult);
    if ( v4 )
      v3 = sub_140072AA0(retaddr, 20LL, "internal\\onecoreuapshell\\inc\\oobecompletetime.h", v4);
    else
      v3 = 0;
  }
  else
  {
    sub_14005231C(retaddr, 19, (__int64)"internal\\onecoreuapshell\\inc\\oobecompletetime.h", v2);
  }
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
  return v3;
}
