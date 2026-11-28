/*
 * XREFs of sub_1803B91E8 @ 0x1803B91E8
 * Callers:
 *     sub_1803B9D70 @ 0x1803B9D70 (sub_1803B9D70.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1803B91E8(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // rax

  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &off_1805C0650;
  *(_DWORD *)(a1 + 8) = 1;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = a3;
  memset((void *)(a1 + 56), 0, 0x4EuLL);
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  v6 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 136) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_WORD *)(a1 + 24) = 2;
  *(_WORD *)(a1 + 32) = 1200;
  return a1;
}
