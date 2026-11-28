/*
 * XREFs of sub_1802EE560 @ 0x1802EE560
 * Callers:
 *     sub_1802F3A50 @ 0x1802F3A50 (sub_1802F3A50.c)
 * Callees:
 *     sub_1802EE4D4 @ 0x1802EE4D4 (sub_1802EE4D4.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall sub_1802EE560(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  sub_1802EE4D4(a1, a2, a3, a4);
  *(_QWORD *)a1 = &off_1805B86D8;
  *((_QWORD *)a1 + 2) = off_1805B87E8;
  *((_QWORD *)a1 + 3) = off_1805B1D38;
  *((_QWORD *)a1 + 4) = off_1805B1D00;
  *((_QWORD *)a1 + 7) = off_1805B8538;
  *((_QWORD *)a1 + 8) = off_1805B8568;
  *((_QWORD *)a1 + 9) = off_1805B8620;
  return a1;
}
