/*
 * XREFs of TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0139804
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrAbort @ 0x1C0243534 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C012D204 (NtfsFreeFcbUsnRecord.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014C2A8 (TxfCreateAndAcquireFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfUsnProcessingForFilesOnModifiedListAtEOT(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // edi
  char v6; // r14
  __int64 *i; // rdi
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+20h] BYREF

  v5 = -1073741608;
  v6 = 0;
  while ( v5 == -1073741608 )
  {
    *(_QWORD *)(a1 + 360) = a2;
    for ( i = *(__int64 **)(a2 + 192); i != (__int64 *)(a2 + 192); i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 19) )
      {
        if ( !v6 )
        {
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 0);
          v6 = 1;
        }
        v9 = TxfCreateAndAcquireFcb(a1, 0, (__int64)&v13);
        v10 = v9;
        v11[0] = v9;
        if ( a3 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v9, *((_DWORD *)i + 19) | 0x80000000, 1, 0LL, 0LL, 0LL);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, v11);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        }
        NtfsReleaseFcbEx(a1, v10, 0);
        LOBYTE(v13) = 0;
        NtfsPurgeFileRecordCache(a1);
      }
    }
    v5 = 0;
  }
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
  *(_QWORD *)(a1 + 360) = 0LL;
  return v5;
}
