/*
 * XREFs of sub_180213C1C @ 0x180213C1C
 * Callers:
 *     sub_180213D7C @ 0x180213D7C (sub_180213D7C.c)
 * Callees:
 *     sub_18004022C @ 0x18004022C (sub_18004022C.c)
 *     sub_18006CB24 @ 0x18006CB24 (sub_18006CB24.c)
 */

__int64 __fastcall sub_180213C1C(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7, int a8)
{
  unsigned int v11; // ebx

  v11 = sub_18004022C(a8);
  sub_18006CB24(a1, a2, a3, 0, 0LL, a6, 1, v11, 0LL, 0);
  return v11;
}
