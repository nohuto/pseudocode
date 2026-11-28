/*
 * XREFs of NtfsInitializeMftViewCounts @ 0x1C017E028
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 */

void __fastcall NtfsInitializeMftViewCounts(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  PVOID PoolWithTag; // rbx

  *(_DWORD *)(a1 + 7680) = 0;
  *(_DWORD *)(a1 + 7676) = 0;
  v1 = 0x40000u / *(_DWORD *)(a1 + 360);
  *(_DWORD *)(a1 + 7672) = 64;
  v2 = v1;
  v4 = 0x100000000uLL / v1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x80uLL, 0x6F4D744Eu);
  memset(PoolWithTag, 0, 0x80uLL);
  *(_QWORD *)(a1 + 7336) = 0LL;
  *(_DWORD *)(a1 + 7344) = 0;
  *(_DWORD *)(a1 + 7328) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7352), SynchronizationEvent, 0);
  *(_DWORD *)(a1 + 7396) = v2;
  *(_QWORD *)(a1 + 7408) = PoolWithTag;
  *(_DWORD *)(a1 + 7384) = (unsigned int)v4 >> 12;
  *(_DWORD *)(a1 + 7388) = v4;
  *(_DWORD *)(a1 + 7392) = 4096;
  *(_DWORD *)(a1 + 7400) = 8;
}
