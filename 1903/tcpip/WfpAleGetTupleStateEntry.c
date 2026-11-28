/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x1C016A96C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C0154FCC (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0155710 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpAleFindTupleStateEntry @ 0x1C016A7AC (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(
        unsigned __int8 *Buf1,
        int a2,
        _LIST_ENTRY **a3,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  struct _LOCK_STATE_EX v10[8]; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  *(_WORD *)&v10[0].OldIrql = 0;
  v10[0].Flags = 0;
  if ( dword_1C020B6C4 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, v10);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1, a2, a3, a4);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpDeleteEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        _InterlockedDecrement(&dword_1C020B6C4);
        if ( (unsigned int)(LODWORD((*a4)[5].Linkage.Flink) - 2) <= 1 )
          _InterlockedDecrement(&dword_1C020B6C8);
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, v10);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, (int)"WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
