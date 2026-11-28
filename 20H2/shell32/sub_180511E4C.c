/*
 * XREFs of sub_180511E4C @ 0x180511E4C
 * Callers:
 *     sub_180511EEC @ 0x180511EEC (sub_180511EEC.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6 @ 0x180512068 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6.c)
 *     sub_180514480 @ 0x180514480 (sub_180514480.c)
 * Callees:
 *     sub_1800D3774 @ 0x1800D3774 (sub_1800D3774.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180511E4C(__int64 a1)
{
  _QWORD *v2; // rcx

  sub_1800D3774((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 8) = off_1805CF2E0;
  *(_QWORD *)a1 = off_1805CF438;
  *v2 = off_1805CF3C0;
  *(_DWORD *)(a1 + 208) = 1;
  *(_QWORD *)(a1 + 32) = off_1805CF278;
  *(_QWORD *)(a1 + 40) = off_1805CF210;
  *(_QWORD *)(a1 + 48) = off_1805CF1F0;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  memset((void *)(a1 + 128), 0, 0x50uLL);
  return a1;
}
