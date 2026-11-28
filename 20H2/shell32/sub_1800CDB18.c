/*
 * XREFs of sub_1800CDB18 @ 0x1800CDB18
 * Callers:
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x1800CDAE0 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 *     sub_1800D0040 @ 0x1800D0040 (sub_1800D0040.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CEDAC @ 0x1800CEDAC (sub_1800CEDAC.c)
 */

__int64 __fastcall sub_1800CDB18(__int64 a1)
{
  __int64 v1; // r8
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 40) )
    return 0LL;
  v1 = *(unsigned int *)(a1 + 52);
  v6 = a1;
  v2 = sub_1800CEDAC(a1, 258LL, v1, &v6);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 122, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v2);
  return v3;
}
