/*
 * XREFs of NtfsInitializeMftViewCounts @ 0x1C01A2DA4
 * Callers:
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 */

void __fastcall NtfsInitializeMftViewCounts(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  PVOID PoolWithTag; // rbx

  *(_DWORD *)(a1 + 7800) = 0;
  *(_DWORD *)(a1 + 7796) = 0;
  v1 = 0x40000u / *(_DWORD *)(a1 + 360);
  *(_DWORD *)(a1 + 7792) = 64;
  v2 = v1;
  v4 = 0x100000000uLL / v1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x80uLL, 0x6F4D744Eu);
  memset(PoolWithTag, 0, 0x80uLL);
  *(_QWORD *)(a1 + 7456) = 0LL;
  *(_DWORD *)(a1 + 7464) = 0;
  *(_DWORD *)(a1 + 7448) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7472), SynchronizationEvent, 0);
  *(_DWORD *)(a1 + 7516) = v2;
  *(_QWORD *)(a1 + 7528) = PoolWithTag;
  *(_DWORD *)(a1 + 7504) = (unsigned int)v4 >> 12;
  *(_DWORD *)(a1 + 7508) = v4;
  *(_DWORD *)(a1 + 7512) = 4096;
  *(_DWORD *)(a1 + 7520) = 8;
}
