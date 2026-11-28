/*
 * XREFs of StateRepoNewMenuCache_RebuildCacheAsync @ 0x1800CDAE0
 * Callers:
 *     sub_1800CDA70 @ 0x1800CDA70 (sub_1800CDA70.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CDB18 @ 0x1800CDB18 (sub_1800CDB18.c)
 *     sub_1800CDB58 @ 0x1800CDB58 (sub_1800CDB58.c)
 */

__int64 StateRepoNewMenuCache_RebuildCacheAsync()
{
  __int64 v0; // rax
  int v1; // ebx
  int v3; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_1800CDB58();
  if ( v0 )
  {
    v1 = sub_1800CDB18(v0);
    if ( v1 >= 0 )
      return 0LL;
    v3 = 585;
  }
  else
  {
    v1 = -2147024882;
    v3 = 584;
  }
  sub_18006CA9C((int)retaddr, v3, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v1);
  return (unsigned int)v1;
}
