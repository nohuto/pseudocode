/*
 * XREFs of sub_18002CA30 @ 0x18002CA30
 * Callers:
 *     sub_18002C900 @ 0x18002C900 (sub_18002C900.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

__int64 __fastcall sub_18002CA30(__int64 a1, __int64 a2, __int64 a3, bool a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock((Concurrency::details::MultiWaitBlock *)a1, 1uLL, 14, a4);
  *(_QWORD *)a1 = &off_1805A07C8;
  *(_QWORD *)(a1 + 16) = off_1805A06A8;
  *(_QWORD *)(a1 + 24) = off_1805A0680;
  *(_QWORD *)(a1 + 32) = off_1805A0648;
  *(_QWORD *)(a1 + 56) = off_1805A0618;
  *(_QWORD *)(a1 + 64) = off_1805A0560;
  *(_QWORD *)(a1 + 72) = off_1805A04A8;
  *(_QWORD *)(a1 + 328) = off_1805A0470;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_BYTE *)(a1 + 378) = 0;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_WORD *)(a1 + 408) = 0;
  return a1;
}
