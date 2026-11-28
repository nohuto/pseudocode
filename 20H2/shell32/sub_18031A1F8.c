/*
 * XREFs of sub_18031A1F8 @ 0x18031A1F8
 * Callers:
 *     sub_18031A950 @ 0x18031A950 (sub_18031A950.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 *     sub_18031A4F0 @ 0x18031A4F0 (sub_18031A4F0.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::MultiWaitBlock *__fastcall sub_18031A1F8(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)4,
    a4);
  *(_QWORD *)a1 = &off_1805BB080;
  *((_QWORD *)a1 + 2) = off_1805BB168;
  *((_QWORD *)a1 + 3) = off_1805B1D38;
  *((_QWORD *)a1 + 4) = off_1805B1D00;
  *((_QWORD *)a1 + 7) = off_1805B8538;
  *((_QWORD *)a1 + 8) = off_1805BAF10;
  *((_QWORD *)a1 + 9) = off_1805BAFC8;
  *((_QWORD *)a1 + 41) = 0LL;
  sub_18031A4F0((char *)a1 + 64);
  return a1;
}
