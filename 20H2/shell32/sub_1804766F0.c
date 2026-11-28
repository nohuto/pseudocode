/*
 * XREFs of sub_1804766F0 @ 0x1804766F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 */

__int64 __fastcall sub_1804766F0(__int64 a1, const ITEMIDLIST *a2, unsigned int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = sub_180475008((_QWORD *)(a1 - 32), a2, 0LL, a3, 1);
  v4 = v3;
  if ( v3 < 0 )
    sub_18006CA9C((int)retaddr, 2139, (int)"shell\\shell32\\pinnedlist.cpp", v3);
  return v4;
}
