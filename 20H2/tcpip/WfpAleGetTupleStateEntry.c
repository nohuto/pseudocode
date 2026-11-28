/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x1C0086D10
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0022440 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0086B70 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpGetConnectionContext @ 0x1C0125450 (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0125AE8 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013E3E4 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(void *Buf1, __int64 a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  struct _LOCK_STATE_EX v8[8]; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  *(_WORD *)&v8[0].OldIrql = 0;
  v8[0].Flags = 0;
  if ( dword_1C0209944 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, v8);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpDeleteEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        _InterlockedDecrement(&dword_1C0209944);
        if ( (unsigned int)(LODWORD((*a4)[5].Linkage.Flink) - 2) <= 1 )
          _InterlockedDecrement(&dword_1C0209948);
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, v8);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, (int)"WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
