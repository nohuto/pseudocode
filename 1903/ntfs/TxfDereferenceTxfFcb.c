/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1C00E0DEC
 * Callers:
 *     TxfReleaseTempTxLock @ 0x1C0058A08 (TxfReleaseTempTxLock.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     TxfDeleteTxfScb @ 0x1C00DF110 (TxfDeleteTxfScb.c)
 *     TxfDeleteLinks @ 0x1C00DF894 (TxfDeleteLinks.c)
 *     TxfCleanupIsoSnapshots @ 0x1C00E0770 (TxfCleanupIsoSnapshots.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C00E0820 (TxfTransCleanupOnTransEnd.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C00E1164 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     TxfPostDeletedLinks @ 0x1C014CC90 (TxfPostDeletedLinks.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C017B244 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0231BBC (TxfRestoreIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C02334F4 (TxfUndoChangesToTxfFcb.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x1C024C844 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C024D33C (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C024EEC8 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C00E0470 (TxfDeleteTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C014CC90 (TxfPostDeletedLinks.c)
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
