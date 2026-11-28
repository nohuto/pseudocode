/*
 * XREFs of sub_1800C1990 @ 0x1800C1990
 * Callers:
 *     sub_18007DD88 @ 0x18007DD88 (sub_18007DD88.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_1805865C4 @ 0x1805865C4 (sub_1805865C4.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007DCEC @ 0x18007DCEC (sub_18007DCEC.c)
 *     sub_18007DF68 @ 0x18007DF68 (sub_18007DF68.c)
 */

__int64 __fastcall sub_1800C1990(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  sub_18007DCEC(a1 + 80);
  v8 = sub_18007DF68(a1, a2, a3, a4);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 170, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", v8);
  return v9;
}
