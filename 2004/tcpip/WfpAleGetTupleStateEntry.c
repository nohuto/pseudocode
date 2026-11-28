/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x1C007E8A8
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C00177A0 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C007E708 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpGetConnectionContext @ 0x1C0124940 (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0124FD8 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013D714 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(void *Buf1, __int64 a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  struct _LOCK_STATE_EX v8[8]; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  *(_WORD *)&v8[0].OldIrql = 0;
  v8[0].Flags = 0;
  if ( dword_1C02078C4 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, v8);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpDeleteEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        _InterlockedDecrement(&dword_1C02078C4);
        if ( (unsigned int)(LODWORD((*a4)[5].Linkage.Flink) - 2) <= 1 )
          _InterlockedDecrement(&dword_1C02078C8);
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, v8);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, "WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
