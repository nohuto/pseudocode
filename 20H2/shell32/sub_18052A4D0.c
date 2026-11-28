/*
 * XREFs of sub_18052A4D0 @ 0x18052A4D0
 * Callers:
 *     sub_1801397F0 @ 0x1801397F0 (sub_1801397F0.c)
 *     sub_180139800 @ 0x180139800 (sub_180139800.c)
 *     sub_18052944C @ 0x18052944C (sub_18052944C.c)
 *     sub_1805295F0 @ 0x1805295F0 (sub_1805295F0.c)
 *     sub_18052A410 @ 0x18052A410 (sub_18052A410.c)
 * Callees:
 *     sub_1805294C4 @ 0x1805294C4 (sub_1805294C4.c)
 */

__int64 __fastcall sub_18052A4D0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 80));
  if ( !v1 && a1 )
    sub_1805294C4((_QWORD *)a1, 1);
  return v1;
}
