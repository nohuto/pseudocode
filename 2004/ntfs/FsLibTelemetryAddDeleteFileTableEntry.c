/*
 * XREFs of FsLibTelemetryAddDeleteFileTableEntry @ 0x1C0102A30
 * Callers:
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsSetDispositionInfo @ 0x1C0101AF8 (NtfsSetDispositionInfo.c)
 * Callees:
 *     FsLibTelemetryDeleteFileIncrementGlobalCounters @ 0x1C000A540 (FsLibTelemetryDeleteFileIncrementGlobalCounters.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 */

__int64 __fastcall FsLibTelemetryAddDeleteFileTableEntry(__int64 a1, const CHAR *a2)
{
  const CHAR *v4; // rdx
  unsigned __int16 v5; // ax
  unsigned int v6; // esi
  unsigned __int16 v7; // bp
  __int64 v8; // rbx
  _STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  DestinationString = 0LL;
  if ( a1 && *(_QWORD *)a1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 32));
    v4 = "Unknown";
    if ( a2 )
      v4 = a2;
    RtlInitAnsiString(&DestinationString, v4);
    v5 = *(_WORD *)(a1 + 24);
    v6 = -1;
    v7 = 0;
    if ( v5 )
    {
      while ( 1 )
      {
        v8 = *(_QWORD *)a1 + 56LL * v7;
        if ( RtlEqualString(&DestinationString, (const STRING *)(v8 + 8), 0) )
          break;
        v5 = *(_WORD *)(a1 + 24);
        if ( ++v7 >= v5 )
          goto LABEL_11;
      }
      *(_DWORD *)v8 = 1;
    }
    else
    {
LABEL_11:
      if ( v5 >= 0x19u )
        goto LABEL_9;
      v8 = *(_QWORD *)a1 + 56LL * v5;
      *(_DWORD *)v8 = 1;
      *(_QWORD *)(v8 + 16) = v8 + 24;
      *(_WORD *)(v8 + 10) = 15;
      *(_QWORD *)(v8 + 40) = 0LL;
      *(_QWORD *)(v8 + 48) = 0LL;
      *(_WORD *)(v8 + 8) = DestinationString.Length;
      memmove((void *)(v8 + 24), DestinationString.Buffer, DestinationString.Length);
      v6 = *(unsigned __int16 *)(a1 + 24);
      *(_WORD *)(a1 + 24) = v6 + 1;
    }
    ++*(_QWORD *)(v8 + 40);
    ++*(_QWORD *)(v8 + 48);
LABEL_9:
    FsLibTelemetryDeleteFileIncrementGlobalCounters(a1);
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 32));
    return v6;
  }
  return 0xFFFFFFFFLL;
}
