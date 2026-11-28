/*
 * XREFs of sub_1802EE65C @ 0x1802EE65C
 * Callers:
 *     sub_1802F3B60 @ 0x1802F3B60 (sub_1802F3B60.c)
 *     sub_1802F3BF0 @ 0x1802F3BF0 (sub_1802F3BF0.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

__int64 __fastcall sub_1802EE65C(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    (Concurrency::details::MultiWaitBlock *)a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)0xC,
    a4);
  *(_DWORD *)(a1 + 356) = a2;
  *(_QWORD *)a1 = &off_1805B9120;
  *(_QWORD *)(a1 + 16) = off_1805B8E60;
  *(_QWORD *)(a1 + 24) = off_1805B1D38;
  *(_QWORD *)(a1 + 32) = off_1805B1D00;
  *(_QWORD *)(a1 + 56) = off_1805B8F80;
  *(_QWORD *)(a1 + 64) = off_1805B8FB0;
  *(_QWORD *)(a1 + 72) = off_1805B9068;
  result = a1;
  *(_DWORD *)(a1 + 360) = a2;
  *(_DWORD *)(a1 + 364) = a2;
  return result;
}
