/*
 * XREFs of NtfsStopLogFile @ 0x1C01379CC
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C013670C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     LfsCloseLogFile @ 0x1C0137BA4 (LfsCloseLogFile.c)
 */

char __fastcall NtfsStopLogFile(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  int v4; // eax
  char v5; // di

  v2 = a2;
  v3 = *(_QWORD *)(a2 + 224);
  v4 = *(_DWORD *)(a2 + 4);
  if ( (v4 & 0x1000) != 0 )
  {
    if ( (v4 & 0x2000000) != 0 || (v4 & 0x8000000) != 0 )
    {
      v5 = 1;
    }
    else
    {
      v5 = 0;
      LfsFlushToLsn(v3, NtfsLargeMax);
    }
    if ( (*(_DWORD *)(v2 + 4) & 0x1000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v2 + 4), 0xFFFFEFFF);
    LOBYTE(a2) = v5;
    LOBYTE(v4) = LfsCloseLogFile(v3, a2);
    if ( (*(_DWORD *)(v2 + 24) & 0x40000) != 0 )
      LOBYTE(v4) = CcPurgeCacheSection(
                     (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v2 + 64) + 272LL) + 16LL),
                     0LL,
                     0,
                     0);
  }
  return v4;
}
