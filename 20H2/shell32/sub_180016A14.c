/*
 * XREFs of sub_180016A14 @ 0x180016A14
 * Callers:
 *     sub_180016870 @ 0x180016870 (sub_180016870.c)
 * Callees:
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_180016A14(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1800419DC(a1 + 80);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_18006CA9C(retaddr, 193LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v1);
  return v2;
}
