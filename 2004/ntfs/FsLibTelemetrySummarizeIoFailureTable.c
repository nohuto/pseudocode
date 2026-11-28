/*
 * XREFs of FsLibTelemetrySummarizeIoFailureTable @ 0x1C010C964
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C01099F4 (NtfsTelemetryPeriodicVolume.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 *     FsLibTelemetryResetIoFailureTable @ 0x1C010CA5C (FsLibTelemetryResetIoFailureTable.c)
 */

void __fastcall FsLibTelemetrySummarizeIoFailureTable(__int64 a1, _QWORD *a2, POOL_TYPE a3)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v6; // rsi
  unsigned int v7; // r9d
  unsigned int i; // r8d
  __int64 v9; // r10
  __int64 v10; // rdx

  if ( a1 )
  {
    if ( *(_QWORD *)a1 )
    {
      PoolWithTag = ExAllocatePoolWithTag(a3, 0xA18uLL, 0x6554744Eu);
      *a2 = PoolWithTag;
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0xA18uLL);
        ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
        if ( *(_QWORD *)a1 )
        {
          v7 = 0;
          for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
          {
            if ( v7 >= 0x40 )
              break;
            v9 = 88LL * i;
            if ( ((*(_DWORD *)(*(_QWORD *)a1 + v9) - 1) & 0xFFFFFFFD) == 0 )
            {
              v10 = v7++;
              *(_QWORD *)&v6[2 * v10] = *(_QWORD *)(*(_QWORD *)a1 + v9 + 8);
              *(_QWORD *)&v6[2 * v10 + 128] = *(_QWORD *)(*(_QWORD *)a1 + v9 + 16);
              v6[v10 + 256] = *(_DWORD *)(*(_QWORD *)a1 + v9 + 4);
              v6[v10 + 384] = *(_DWORD *)(*(_QWORD *)a1 + v9 + 56);
              v6[v10 + 512] = *(_DWORD *)(*(_QWORD *)a1 + v9 + 64);
              v6[v10 + 448] = *(_DWORD *)(*(_QWORD *)a1 + v9 + 60);
              v6[v10 + 576] = *(_DWORD *)(*(_QWORD *)a1 + v9 + 68);
              v6[v10 + 320] = i;
            }
          }
          v6[640] = v7;
        }
        v6[642] = _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
        v6[644] = _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
        v6[643] = _InterlockedExchange((volatile __int32 *)(a1 + 12), 0);
        v6[645] = _InterlockedExchange((volatile __int32 *)(a1 + 20), 0);
        FsLibTelemetryResetIoFailureTable(a1);
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
      }
    }
  }
}
