/*
 * XREFs of sub_18007F9D8 @ 0x18007F9D8
 * Callers:
 *     sub_180023180 @ 0x180023180 (sub_180023180.c)
 *     sub_18007DA68 @ 0x18007DA68 (sub_18007DA68.c)
 *     sub_18007DC5C @ 0x18007DC5C (sub_18007DC5C.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_18007E5E4 @ 0x18007E5E4 (sub_18007E5E4.c)
 *     sub_18007E988 @ 0x18007E988 (sub_18007E988.c)
 *     sub_18008173C @ 0x18008173C (sub_18008173C.c)
 *     sub_180081A7C @ 0x180081A7C (sub_180081A7C.c)
 *     sub_180081AFC @ 0x180081AFC (sub_180081AFC.c)
 *     sub_180081ED0 @ 0x180081ED0 (sub_180081ED0.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 *     sub_1800822E4 @ 0x1800822E4 (sub_1800822E4.c)
 *     sub_1800823B0 @ 0x1800823B0 (sub_1800823B0.c)
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 *     sub_1800C1160 @ 0x1800C1160 (sub_1800C1160.c)
 *     sub_1800C12B0 @ 0x1800C12B0 (sub_1800C12B0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_18007F9D8(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= *(_QWORD *)(a1 + 72) )
  {
    sub_18006CA9C((int)retaddr, 82, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
    sub_18006CA9C((int)retaddr, 23, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024809);
    sub_18006CA9C(
      (int)retaddr,
      243,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      -2147024809);
    return 2147942487LL;
  }
  else
  {
    result = 0LL;
    *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * a2);
  }
  return result;
}
