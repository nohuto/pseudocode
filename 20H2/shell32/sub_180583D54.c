/*
 * XREFs of sub_180583D54 @ 0x180583D54
 * Callers:
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180583C58 @ 0x180583C58 (sub_180583C58.c)
 */

__int64 __fastcall sub_180583D54(__int64 a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180583C58(a1 + 64, a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 232, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp", v2);
  return v3;
}
