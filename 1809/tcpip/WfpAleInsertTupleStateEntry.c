/*
 * XREFs of WfpAleInsertTupleStateEntry @ 0x1C0168DD8
 * Callers:
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01994D0 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAleComputeTupleHash @ 0x1C0168998 (WfpAleComputeTupleHash.c)
 *     WfpAleDestroyTupleEntry @ 0x1C0168AF4 (WfpAleDestroyTupleEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0168B20 (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleInsertTupleStateEntry(unsigned __int8 *Buf1, void *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rdi
  __int64 v5; // rcx
  int v6; // r8d
  __int64 TupleStateEntry; // rbx
  struct _LOCK_STATE_EX v9; // [rsp+50h] [rbp+18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  v10 = 0LL;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v9);
  if ( dword_1C0207904 >= 5000 )
  {
    v6 = -1073740757;
LABEL_3:
    TupleStateEntry = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInsertTupleStateEntry", v6);
    goto LABEL_12;
  }
  TupleStateEntry = WfpAleFindTupleStateEntry(Buf1, *(_DWORD *)a2, (_LIST_ENTRY **)a2 + 18, &v10);
  if ( !TupleStateEntry )
  {
    if ( v10 )
    {
      v6 = 0x40000000;
      goto LABEL_3;
    }
    TupleStateEntry = WfpPoolAllocNonPaged(0x118uLL, 0x35506C41u, &v10);
    if ( !TupleStateEntry )
    {
      v4 = v10;
      *(_OWORD *)&v10[3].Signature = *(_OWORD *)Buf1;
      *(_OWORD *)&v4[4].Linkage.Blink = *((_OWORD *)Buf1 + 1);
      v4[5].Linkage.Flink = (_LIST_ENTRY *)*((_QWORD *)Buf1 + 4);
      *(_OWORD *)&v4[5].Linkage.Blink = *(_OWORD *)a2;
      v4[6].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 1);
      *(_OWORD *)&v4[6].Signature = *((_OWORD *)a2 + 2);
      *(_OWORD *)&v4[7].Linkage.Blink = *((_OWORD *)a2 + 3);
      v4[8].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 4);
      *(_OWORD *)&v4[8].Signature = *((_OWORD *)a2 + 5);
      *(_OWORD *)&v4[9].Linkage.Blink = *((_OWORD *)a2 + 6);
      v4[10].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 7);
      *(_OWORD *)&v4[10].Signature = *((_OWORD *)a2 + 8);
      v4[11].Linkage.Blink = (_LIST_ENTRY *)*((_QWORD *)a2 + 18);
      memset(a2, 0, 0x98uLL);
      v4->Signature = WfpAleComputeTupleHash(Buf1);
      TupleStateEntry = WfpHashtableInsert(&gAleMasterHashTable, v4);
      if ( TupleStateEntry )
        goto LABEL_12;
      WfpInsertEntryLru(&gTupleState, 10LL, &v4[1]);
      _InterlockedIncrement(&dword_1C0207904);
      if ( (unsigned int)(LODWORD(v4[5].Linkage.Blink) - 2) <= 1 )
        _InterlockedIncrement(&dword_1C0207908);
    }
  }
  v4 = v10;
LABEL_12:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
  if ( TupleStateEntry )
  {
    WfpAleDestroyTupleEntry((__int64)v4);
    WfpReportError(TupleStateEntry, (int)"WfpAleInsertTupleStateEntry");
  }
  return TupleStateEntry;
}
