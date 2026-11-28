/*
 * XREFs of sub_1800419DC @ 0x1800419DC
 * Callers:
 *     sub_180016A14 @ 0x180016A14 (sub_180016A14.c)
 *     sub_180024FE4 @ 0x180024FE4 (sub_180024FE4.c)
 *     sub_18004318C @ 0x18004318C (sub_18004318C.c)
 *     sub_180079C30 @ 0x180079C30 (sub_180079C30.c)
 *     sub_18007D7C8 @ 0x18007D7C8 (sub_18007D7C8.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_18007F59C @ 0x18007F59C (sub_18007F59C.c)
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 *     sub_1800AF448 @ 0x1800AF448 (sub_1800AF448.c)
 *     sub_1800AF600 @ 0x1800AF600 (sub_1800AF600.c)
 *     sub_1800B87D8 @ 0x1800B87D8 (sub_1800B87D8.c)
 *     sub_180583FAC @ 0x180583FAC (sub_180583FAC.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1800419DC(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= a1[1] )
  {
    sub_18006CA9C(retaddr, 82LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
    sub_18006CA9C(retaddr, 23LL, "shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", 2147942487LL);
    return 2147942487LL;
  }
  else
  {
    result = 0LL;
    *a3 = *(_QWORD *)(*a1 + 8 * a2);
  }
  return result;
}
