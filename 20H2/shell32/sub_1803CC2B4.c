/*
 * XREFs of sub_1803CC2B4 @ 0x1803CC2B4
 * Callers:
 *     sub_1803CE980 @ 0x1803CE980 (sub_1803CE980.c)
 * Callees:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x18002CBE4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0.c)
 */

__int64 __fastcall sub_1803CC2B4(__int64 a1, struct Concurrency::details::IThreadProxyFactory *a2, void *a3)
{
  __int64 result; // rax

  Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy((Concurrency::details::UMSFreeThreadProxy *)a1, a2, a3);
  *(_DWORD *)(a1 + 72) = 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = &off_1805C18D8;
  *(_QWORD *)(a1 + 8) = off_1805C19F8;
  *(_QWORD *)(a1 + 16) = off_1805C1878;
  *(_QWORD *)(a1 + 40) = off_1805C18B0;
  *(_QWORD *)(a1 + 48) = off_1805C1708;
  *(_QWORD *)(a1 + 56) = off_1805C17C0;
  *(_QWORD *)(a1 + 64) = off_1805C16D8;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(GUID *)(a1 + 104) = stru_18064FC60.fmtid;
  *(_DWORD *)(a1 + 120) = 9;
  result = a1;
  *(_QWORD *)(a1 + 232) = 16LL;
  return result;
}
