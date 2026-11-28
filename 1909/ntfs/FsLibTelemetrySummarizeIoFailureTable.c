/*
 * XREFs of FsLibTelemetrySummarizeIoFailureTable @ 0x1C00B3A54
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C00B3BF4 (NtfsTelemetryPeriodicVolume.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     FsLibTelemetryResetIoFailureTable @ 0x1C00B3B2C (FsLibTelemetryResetIoFailureTable.c)
 */

void __fastcall FsLibTelemetrySummarizeIoFailureTable(__int64 a1, _QWORD *a2)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v5; // rsi
  __int64 v6; // rdx
  unsigned int v7; // r10d
  __int64 i; // r8
  __int64 v9; // r9

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0xA18uLL, 0x6554744Eu);
  *a2 = PoolWithTag;
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xA18uLL);
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
    v7 = 0;
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 40); i = (unsigned int)(i + 1) )
    {
      if ( v7 >= 0x40 )
        break;
      v9 = 88LL * (unsigned int)i;
      if ( ((*(_DWORD *)(v9 + *(_QWORD *)a1) - 1) & 0xFFFFFFFD) == 0 )
      {
        v6 = v7++;
        *(_QWORD *)&v5[2 * v6] = *(_QWORD *)(v9 + *(_QWORD *)a1 + 8);
        *(_QWORD *)&v5[2 * v6 + 128] = *(_QWORD *)(v9 + *(_QWORD *)a1 + 16);
        v5[v6 + 256] = *(_DWORD *)(v9 + *(_QWORD *)a1 + 4);
        v5[v6 + 384] = *(_DWORD *)(v9 + *(_QWORD *)a1 + 56);
        v5[v6 + 512] = *(_DWORD *)(v9 + *(_QWORD *)a1 + 64);
        v5[v6 + 448] = *(_DWORD *)(v9 + *(_QWORD *)a1 + 60);
        v5[v6 + 576] = *(_DWORD *)(v9 + *(_QWORD *)a1 + 68);
        v5[v6 + 320] = i;
      }
    }
    v5[640] = v7;
    v5[642] = _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
    v5[644] = _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
    v5[643] = _InterlockedExchange((volatile __int32 *)(a1 + 12), 0);
    v5[645] = _InterlockedExchange((volatile __int32 *)(a1 + 20), 0);
    FsLibTelemetryResetIoFailureTable(a1, v6, i);
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
  }
}
