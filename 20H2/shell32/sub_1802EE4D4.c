/*
 * XREFs of sub_1802EE4D4 @ 0x1802EE4D4
 * Callers:
 *     sub_1802EE468 @ 0x1802EE468 (sub_1802EE468.c)
 *     sub_1802EE560 @ 0x1802EE560 (sub_1802EE560.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall sub_1802EE4D4(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(a1, 0LL, (void *)0xC, a4);
  *(_QWORD *)a1 = &off_1805B8908;
  *((_QWORD *)a1 + 2) = off_1805B8418;
  *((_QWORD *)a1 + 3) = off_1805B1D38;
  *((_QWORD *)a1 + 4) = off_1805B1D00;
  *((_QWORD *)a1 + 7) = off_1805B8538;
  *((_QWORD *)a1 + 8) = off_1805B8568;
  *((_QWORD *)a1 + 9) = off_1805B8620;
  *((_QWORD *)a1 + 43) = OpenThemeData(0LL, L"DropListControl");
  return a1;
}
