/*
 * XREFs of sub_1803C1534 @ 0x1803C1534
 * Callers:
 *     sub_1803C1C40 @ 0x1803C1C40 (sub_1803C1C40.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

__int64 __fastcall sub_1803C1534(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    (Concurrency::details::MultiWaitBlock *)a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)0xA,
    a4);
  *(_QWORD *)a1 = &off_1805C0950;
  *(_QWORD *)(a1 + 16) = off_1805C0A38;
  *(_QWORD *)(a1 + 24) = off_1805B1D38;
  *(_QWORD *)(a1 + 32) = off_1805B1D00;
  *(_QWORD *)(a1 + 56) = off_1805B8538;
  *(_QWORD *)(a1 + 64) = off_1805BCC90;
  *(_QWORD *)(a1 + 72) = off_1805C0B58;
  *(_BYTE *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  return a1;
}
