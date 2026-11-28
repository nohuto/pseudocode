/*
 * XREFs of sub_18006CEC8 @ 0x18006CEC8
 * Callers:
 *     sub_18006C0C8 @ 0x18006C0C8 (sub_18006C0C8.c)
 *     sub_180239404 @ 0x180239404 (sub_180239404.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006CEC8(__int64 a1, __int64 a2)
{
  int v3; // eax
  int NextStorageType; // ebx
  __int64 v6; // [rsp+40h] [rbp-20h] BYREF
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v6 = 0LL;
  v3 = OpenStorageTypeSearch(&v6);
  NextStorageType = v3;
  if ( v3 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1793, (int)"shell\\shell32\\lowdisk.cpp", v3);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    NextStorageType = SelectStorageVolumeEx(v6, 0LL, 0LL, 0LL, 0LL, 0, &v8, &v8);
    if ( NextStorageType >= 0 )
      NextStorageType = FindNextStorageTypeEx(v6, 30LL, &pszStart, &v7, a2, &v8);
    if ( v6 )
      CloseFindStorageSearch(&v6);
  }
  return (unsigned int)NextStorageType;
}
