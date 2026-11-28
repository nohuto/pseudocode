/*
 * XREFs of sub_18032DB5C @ 0x18032DB5C
 * Callers:
 *     sub_180336AC0 @ 0x180336AC0 (sub_180336AC0.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18002CAEC (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032DB5C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    (Concurrency::details::MultiWaitBlock *)a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)4,
    a4);
  *(_QWORD *)a1 = &off_1805BC7A0;
  *(_QWORD *)(a1 + 16) = off_1805BC888;
  *(_QWORD *)(a1 + 24) = off_1805BC9A8;
  *(_QWORD *)(a1 + 32) = off_1805BC9D0;
  *(_QWORD *)(a1 + 56) = off_1805BC5B0;
  *(_QWORD *)(a1 + 64) = off_1805BC5E0;
  *(_QWORD *)(a1 + 72) = off_1805BC698;
  *(_QWORD *)(a1 + 328) = off_1805BC750;
  *(_QWORD *)(a1 + 408) = &off_1805BC438;
  *(_QWORD *)(a1 + 416) = a1;
  *(_DWORD *)(a1 + 476) = GetSysColor(17);
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 640) = 0LL;
  *(_QWORD *)(a1 + 648) = 0LL;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_QWORD *)(a1 + 696) = 0LL;
  return a1;
}
