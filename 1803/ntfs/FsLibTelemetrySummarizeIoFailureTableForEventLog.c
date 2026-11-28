/*
 * XREFs of FsLibTelemetrySummarizeIoFailureTableForEventLog @ 0x1C013A3D8
 * Callers:
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C013A360 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 */

void __fastcall FsLibTelemetrySummarizeIoFailureTableForEventLog(__int64 a1, char **a2)
{
  char *PoolWithTag; // rax
  char *v5; // rsi
  __int64 v6; // r10
  unsigned int i; // r8d
  __int32 v8; // eax
  unsigned int j; // r8d
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx

  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0xA18uLL, 0x6554744Eu);
  *a2 = PoolWithTag;
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xA18uLL);
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
    v6 = 0LL;
    for ( i = 0; i < *(_DWORD *)(a1 + 40); ++i )
    {
      if ( (unsigned int)v6 >= 0x40 )
        break;
      v10 = 88LL * i;
      if ( *(_DWORD *)(v10 + *(_QWORD *)a1) == 1 )
      {
        *(_DWORD *)(v10 + *(_QWORD *)a1) = 3;
        *(_DWORD *)&v5[4 * v6 + 1024] = *(_DWORD *)(v10 + *(_QWORD *)a1 + 4);
        *(_DWORD *)&v5[4 * v6 + 1536] = *(_DWORD *)(v10 + *(_QWORD *)a1 + 72);
        *(_DWORD *)&v5[4 * v6 + 2048] = *(_DWORD *)(v10 + *(_QWORD *)a1 + 80);
        *(_DWORD *)&v5[4 * v6 + 1792] = *(_DWORD *)(v10 + *(_QWORD *)a1 + 76);
        *(_DWORD *)&v5[4 * v6 + 2304] = *(_DWORD *)(v10 + *(_QWORD *)a1 + 84);
        *(_DWORD *)&v5[4 * v6 + 1280] = i;
        v6 = (unsigned int)(v6 + 1);
      }
    }
    *((_DWORD *)v5 + 640) = v6;
    *((_DWORD *)v5 + 642) = _InterlockedExchange((volatile __int32 *)(a1 + 24), 0);
    *((_DWORD *)v5 + 644) = _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
    *((_DWORD *)v5 + 643) = _InterlockedExchange((volatile __int32 *)(a1 + 28), 0);
    v8 = _InterlockedExchange((volatile __int32 *)(a1 + 36), 0);
    *((_DWORD *)v5 + 645) = v8;
    if ( (_DWORD)v6 || *((_DWORD *)v5 + 642) || *(_QWORD *)(v5 + 2572) || v8 )
      v5[2564] = 1;
    for ( j = 0; j < *(_DWORD *)(a1 + 40); *(_DWORD *)(v12 + *(_QWORD *)a1) = 3 )
    {
      v11 = j++;
      v12 = 88 * v11;
      *(_DWORD *)(v12 + *(_QWORD *)a1 + 72) = 0;
      *(_DWORD *)(v12 + *(_QWORD *)a1 + 80) = 0;
      *(_DWORD *)(v12 + *(_QWORD *)a1 + 76) = 0;
      *(_DWORD *)(v12 + *(_QWORD *)a1 + 84) = 0;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
  }
}
