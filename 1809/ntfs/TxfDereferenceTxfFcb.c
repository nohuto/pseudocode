/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C013AB68
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C0058878 (TxfReleaseTempTxLock.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D4770 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C013A50C (TxfCleanupIsoSnapshots.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C013A5BC (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteTxfScb @ 0x1C013BC74 (TxfDeleteTxfScb.c)
 *     TxfPostDeletedLinks @ 0x1C013C818 (TxfPostDeletedLinks.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C014B740 (TxfUndoChangesToTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0159F38 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteLinks @ 0x1C016DD64 (TxfDeleteLinks.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0174F6C (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0226744 (TxfRestoreIsoSnapshots.c)
 *     TxfRedoCreateBackupFile @ 0x1C023A020 (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C0240F00 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C013A410 (TxfDeleteTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C013C818 (TxfPostDeletedLinks.c)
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
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[384].0);
  v3 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v3 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&Entry[5]->OwnerTable[384].0);
    ExReleaseResourceLite(Entry[17]);
  }
  else
  {
    TxfDeleteTxfFcb((char *)Entry);
  }
}
