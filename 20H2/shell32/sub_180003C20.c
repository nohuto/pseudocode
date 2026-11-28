/*
 * XREFs of sub_180003C20 @ 0x180003C20
 * Callers:
 *     sub_180003AB0 @ 0x180003AB0 (sub_180003AB0.c)
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 *     sub_180011990 @ 0x180011990 (sub_180011990.c)
 *     sub_180227340 @ 0x180227340 (sub_180227340.c)
 *     sub_1802273D0 @ 0x1802273D0 (sub_1802273D0.c)
 *     sub_180227430 @ 0x180227430 (sub_180227430.c)
 *     sub_180227470 @ 0x180227470 (sub_180227470.c)
 * Callees:
 *     sub_180003C5C @ 0x180003C5C (sub_180003C5C.c)
 */

__int64 __fastcall sub_180003C20(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return sub_180003C5C(a1 - 8, 327680LL, a2, a3, v5);
}
