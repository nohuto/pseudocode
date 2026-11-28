/*
 * XREFs of sub_1804CC19C @ 0x1804CC19C
 * Callers:
 *     sub_1804CBFE0 @ 0x1804CBFE0 (sub_1804CBFE0.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5 @ 0x1804CC0C4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804CC19C(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 184);
  *(_DWORD *)(a1 + 296) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  memset((void *)(a1 + 64), 0, 0x70uLL);
  *(_QWORD *)(a1 + 152) = v1;
  *(_DWORD *)(a1 + 128) = 5080;
  *(_DWORD *)(a1 + 132) = 5080;
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a1 + 128);
  *v1 = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 232) = DefWindowProcW;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 320) = off_1805CDCA8;
  result = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 328) = a1;
  return result;
}
