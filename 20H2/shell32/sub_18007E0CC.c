/*
 * XREFs of sub_18007E0CC @ 0x18007E0CC
 * Callers:
 *     sub_180016B74 @ 0x180016B74 (sub_180016B74.c)
 *     sub_18007DD88 @ 0x18007DD88 (sub_18007DD88.c)
 *     sub_18007DF68 @ 0x18007DF68 (sub_18007DF68.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007E0F4 @ 0x18007E0F4 (sub_18007E0F4.c)
 */

__int64 __fastcall sub_18007E0CC(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18007E0F4(a1 + 16, a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 73, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp", v2);
  return v3;
}
