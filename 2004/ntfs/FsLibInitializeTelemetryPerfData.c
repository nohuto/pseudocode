/*
 * XREFs of FsLibInitializeTelemetryPerfData @ 0x1C0192A88
 * Callers:
 *     FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C01929AC (FsLibInitializeTelemetryVolumeIoPerfData.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 *     FsLibFreeTelemetryPerfData @ 0x1C0168510 (FsLibFreeTelemetryPerfData.c)
 */

char __fastcall FsLibInitializeTelemetryPerfData(__int64 a1, __int64 a2, __int64 a3, POOL_TYPE a4)
{
  unsigned int v4; // eax
  PVOID PoolWithTag; // rax
  void *v9; // rcx
  char result; // al

  v4 = *(_DWORD *)(a2 + 44);
  if ( v4 && *(_DWORD *)(a2 + 40) )
  {
    *(_QWORD *)a1 = ExAllocatePoolWithTag((POOL_TYPE)516, v4, 0x6554744Eu);
    *(_QWORD *)(a1 + 8) = ExAllocatePoolWithTag(a4, *(unsigned int *)(a2 + 40), 0x6554744Eu);
    PoolWithTag = ExAllocatePoolWithTag(a4, *(unsigned int *)(a2 + 40), 0x6554744Eu);
    v9 = *(void **)a1;
    *(_QWORD *)(a1 + 16) = PoolWithTag;
    if ( v9 && *(_QWORD *)(a1 + 8) && PoolWithTag )
    {
      memset(v9, 0, *(unsigned int *)(a2 + 44));
      memset(*(void **)(a1 + 8), 0, *(unsigned int *)(a2 + 40));
      memset(*(void **)(a1 + 16), 0, *(unsigned int *)(a2 + 40));
      result = 1;
      *(_QWORD *)(a1 + 24) = a2;
      return result;
    }
    FsLibFreeTelemetryPerfData(a1);
  }
  return 0;
}
