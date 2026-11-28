/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C016A108
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C005D3B8 (TxfReleaseTempTxLock.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EE050 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteFcb @ 0x1C0136FA0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C0169AAC (TxfCleanupIsoSnapshots.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0169B5C (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1C016B4A4 (TxfDeleteTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C016C05C (TxfPostDeletedLinks.c)
 *     TxfDeleteFile @ 0x1C0172ED8 (TxfDeleteFile.c)
 *     TxfDeleteTxfRmcb @ 0x1C0178EFC (TxfDeleteTxfRmcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0197614 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteLinks @ 0x1C019E16C (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C01A1E94 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateBackupFile @ 0x1C0259448 (TxfCreateBackupFile.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025CDEC (TxfRestoreIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C025E854 (TxfUndoChangesToTxfFcb.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C0277B4C (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C027A2E4 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C01699AC (TxfDeleteTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C016C05C (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDereferenceTxfFcb(PERESOURCE *Entry, char a2)
{
  bool v3; // zf
  PERESOURCE v4; // rax
  _QWORD *SharedWaiters; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    ExAcquireResourceExclusiveLite(Entry[17], 1u);
  if ( *((_WORD *)Entry + 8) == 2 )
  {
    v4 = Entry[6];
    if ( v4 )
    {
      SharedWaiters = v4->SharedWaiters;
      if ( SharedWaiters )
      {
        *SharedWaiters = v6;
        SharedWaiters[1] = v6;
        v6[0] = SharedWaiters;
        v6[1] = SharedWaiters;
        Entry[6]->SharedWaiters = 0LL;
        TxfPostDeletedLinks(Entry[5], v6);
      }
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[389]);
  v3 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v3 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[389]);
    ExReleaseResourceLite(Entry[17]);
  }
  else
  {
    TxfDeleteTxfFcb((char *)Entry);
  }
}
