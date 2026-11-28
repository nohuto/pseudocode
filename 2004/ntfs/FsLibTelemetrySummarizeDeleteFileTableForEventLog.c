/*
 * XREFs of FsLibTelemetrySummarizeDeleteFileTableForEventLog @ 0x1C028D888
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0254C78 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 * Callees:
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 */

void __fastcall FsLibTelemetrySummarizeDeleteFileTableForEventLog(__int64 a1, _QWORD *a2, POOL_TYPE a3)
{
  _WORD *PoolWithTag; // rax
  _WORD *v6; // rsi
  unsigned __int16 v7; // r14
  unsigned __int16 i; // bp
  __int64 v9; // r15
  __int64 v10; // rdx
  char *v11; // rcx
  unsigned __int16 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx

  if ( a1 )
  {
    if ( *(_QWORD *)a1 )
    {
      PoolWithTag = ExAllocatePoolWithTag(a3, 0x640uLL, 0x6554744Eu);
      *a2 = PoolWithTag;
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x640uLL);
        ExAcquireFastMutex((PFAST_MUTEX)(a1 + 32));
        v7 = 0;
        for ( i = 0; i < *(_WORD *)(a1 + 24); ++i )
        {
          if ( v7 >= 0x19u )
            break;
          v9 = 56LL * i;
          if ( *(_DWORD *)(*(_QWORD *)a1 + v9) == 1 )
          {
            *(_DWORD *)(*(_QWORD *)a1 + 56LL * i) = 3;
            v10 = 2LL * v7;
            v6[4 * v10 + 1] = *(_WORD *)(*(_QWORD *)a1 + v9 + 10);
            v6[4 * v10] = *(_WORD *)(*(_QWORD *)a1 + v9 + 8);
            v11 = (char *)v6 + 15 * v7 + 400;
            *(_QWORD *)&v6[4 * v10 + 4] = v11;
            memmove(v11, *(const void **)(*(_QWORD *)a1 + v9 + 16), *(unsigned __int16 *)(*(_QWORD *)a1 + v9 + 8));
            *(_QWORD *)&v6[4 * v7++ + 388] = *(_QWORD *)(*(_QWORD *)a1 + v9 + 48);
          }
        }
        v6[488] = v7;
        *((_QWORD *)v6 + 123) = _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
        v12 = 0;
        for ( *((_BYTE *)v6 + 992) = v7 != 0; v12 < *(_WORD *)(a1 + 24); *(_DWORD *)(v14 + *(_QWORD *)a1) = 3 )
        {
          v13 = v12++;
          v14 = 56 * v13;
          *(_QWORD *)(v14 + *(_QWORD *)a1 + 48) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 32));
      }
    }
  }
}
