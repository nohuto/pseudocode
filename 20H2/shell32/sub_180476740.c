/*
 * XREFs of sub_180476740 @ 0x180476740
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 */

__int64 __fastcall sub_180476740(__int64 a1, const ITEMIDLIST *a2, ITEMIDLIST *a3, unsigned int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_180475008((_QWORD *)(a1 - 24), a2, a3, a4, 0);
  v5 = v4;
  if ( v4 < 0 )
    sub_18006CA9C((int)retaddr, 1060, (int)"shell\\shell32\\pinnedlist.cpp", v4);
  return v5;
}
