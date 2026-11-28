/*
 * XREFs of sub_140072ACC @ 0x140072ACC
 * Callers:
 *     sub_140038900 @ 0x140038900 (sub_140038900.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 *     sub_140070DD8 @ 0x140070DD8 (sub_140070DD8.c)
 *     sub_140072AA0 @ 0x140072AA0 (sub_140072AA0.c)
 */

__int64 sub_140072ACC()
{
  signed int v0; // eax
  unsigned int v1; // ebx
  unsigned __int32 v2; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  GetSystemTime(&SystemTime);
  hKey = 0LL;
  sub_140055BA8(&hKey, 0LL);
  v0 = sub_140070DD8(&hKey);
  v1 = v0;
  if ( v0 >= 0 )
  {
    v2 = RegSetValueExW(hKey, L"OOBECompleteTimestamp", 0, 3u, (const BYTE *)&SystemTime, 0x10u);
    if ( v2 )
      v1 = sub_140072AA0(retaddr, 33, (__int64)"internal\\onecoreuapshell\\inc\\oobecompletetime.h", v2);
    else
      v1 = 0;
  }
  else
  {
    sub_14005231C(retaddr, 32, (__int64)"internal\\onecoreuapshell\\inc\\oobecompletetime.h", v0);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v1;
}
