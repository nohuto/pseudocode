/*
 * XREFs of sub_1802EE5CC @ 0x1802EE5CC
 * Callers:
 *     sub_1802F3AE0 @ 0x1802F3AE0 (sub_1802F3AE0.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall sub_1802EE5CC(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(a1, 0LL, (void *)0xE, a4);
  *((_QWORD *)a1 + 43) = 0LL;
  *((_QWORD *)a1 + 46) = 0LL;
  *(_QWORD *)a1 = &off_1805B8C30;
  *((_QWORD *)a1 + 2) = off_1805B8D18;
  *((_QWORD *)a1 + 3) = off_1805B8E38;
  *((_QWORD *)a1 + 4) = off_1805B8A18;
  *((_QWORD *)a1 + 7) = off_1805B8A50;
  *((_QWORD *)a1 + 8) = off_1805B8A80;
  *((_QWORD *)a1 + 9) = off_1805B8B38;
  *((_QWORD *)a1 + 41) = off_1805B8BF0;
  return a1;
}
