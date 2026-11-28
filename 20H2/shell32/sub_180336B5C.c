/*
 * XREFs of sub_180336B5C @ 0x180336B5C
 * Callers:
 *     sub_180337140 @ 0x180337140 (sub_180337140.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall sub_180336B5C(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)0xA,
    a4);
  *(_QWORD *)a1 = &off_1805BCE00;
  *((_QWORD *)a1 + 2) = off_1805BCB70;
  *((_QWORD *)a1 + 3) = off_1805B1D38;
  *((_QWORD *)a1 + 4) = off_1805B1D00;
  *((_QWORD *)a1 + 7) = off_1805B8538;
  *((_QWORD *)a1 + 8) = off_1805BCC90;
  *((_QWORD *)a1 + 9) = off_1805BCD48;
  *((_QWORD *)a1 + 41) = 0LL;
  *((_QWORD *)a1 + 42) = 0LL;
  *((_QWORD *)a1 + 43) = 0LL;
  return a1;
}
