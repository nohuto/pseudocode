/*
 * XREFs of NtfsInitializeMftViewCounts @ 0x1C002B3D8
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

void __fastcall NtfsInitializeMftViewCounts(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  PVOID PoolWithTag; // rbx

  *(_DWORD *)(a1 + 7400) = 0;
  *(_DWORD *)(a1 + 7396) = 0;
  v1 = 0x40000u / *(_DWORD *)(a1 + 352);
  *(_DWORD *)(a1 + 7392) = 64;
  v2 = v1;
  v4 = 0x100000000uLL / v1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x80uLL, 0x6646744Eu);
  memset(PoolWithTag, 0, 0x80uLL);
  *(_QWORD *)(a1 + 7056) = 0LL;
  *(_DWORD *)(a1 + 7064) = 0;
  *(_DWORD *)(a1 + 7048) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7072), SynchronizationEvent, 0);
  *(_DWORD *)(a1 + 7116) = v2;
  *(_QWORD *)(a1 + 7128) = PoolWithTag;
  *(_DWORD *)(a1 + 7104) = (unsigned int)v4 >> 12;
  *(_DWORD *)(a1 + 7108) = v4;
  *(_DWORD *)(a1 + 7112) = 4096;
  *(_DWORD *)(a1 + 7120) = 8;
}
