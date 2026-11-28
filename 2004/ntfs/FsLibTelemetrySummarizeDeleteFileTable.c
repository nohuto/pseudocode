/*
 * XREFs of FsLibTelemetrySummarizeDeleteFileTable @ 0x1C010C6E0
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C01099F4 (NtfsTelemetryPeriodicVolume.c)
 * Callees:
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     FsLibTelemetryPackDeleteFileData @ 0x1C010C88C (FsLibTelemetryPackDeleteFileData.c)
 *     FsLibTelemetryResetDeleteFileTable @ 0x1C010C91C (FsLibTelemetryResetDeleteFileTable.c)
 */

void __fastcall FsLibTelemetrySummarizeDeleteFileTable(__int64 a1, _QWORD *a2, POOL_TYPE a3)
{
  _WORD *PoolWithTag; // rax
  _WORD *v6; // rbp
  unsigned __int16 v7; // r15
  unsigned __int16 i; // r14
  __int64 v9; // r12
  __int64 v10; // rdi
  char *v11; // rcx
  __int64 v12; // rdx
  __int128 v13[3]; // [rsp+20h] [rbp-38h] BYREF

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
          if ( ((*(_DWORD *)(*(_QWORD *)a1 + v9) - 1) & 0xFFFFFFFD) == 0 )
          {
            v10 = 2LL * v7;
            v6[4 * v10 + 1] = *(_WORD *)(*(_QWORD *)a1 + v9 + 10);
            v6[4 * v10] = *(_WORD *)(*(_QWORD *)a1 + v9 + 8);
            v11 = (char *)v6 + 15 * v7 + 400;
            *(_QWORD *)&v6[4 * v10 + 4] = v11;
            memmove(v11, *(const void **)(*(_QWORD *)a1 + v9 + 16), *(unsigned __int16 *)(*(_QWORD *)a1 + v9 + 8));
            v12 = *(_QWORD *)(*(_QWORD *)a1 + v9 + 40);
            *(_QWORD *)&v6[4 * v7 + 388] = v12;
            v13[0] = *(_OWORD *)&v6[8 * v7];
            ((void (__fastcall *)(__int128 *, __int64, char *, _WORD *))FsLibTelemetryPackDeleteFileData)(
              v13,
              v12,
              (char *)v6 + 993,
              v6 + 797);
            ++v7;
          }
        }
        v6[488] = v7;
        *((_QWORD *)v6 + 123) = _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
        *((_BYTE *)v6 + 992) = 0;
        FsLibTelemetryResetDeleteFileTable(a1);
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 32));
      }
    }
  }
}
