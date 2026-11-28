/*
 * XREFs of TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C00DB298
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C00DA4A4 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrAbort @ 0x1C024EEC8 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00DDA2C (NtfsFreeFcbUsnRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013D00C (TxfCreateAndAcquireFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfUsnProcessingForFilesOnModifiedListAtEOT(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // edi
  char v6; // r14
  __int64 *i; // rdi
  __int64 v9; // rax
  int v10; // r9d
  __int64 v11; // r13
  __int64 v12[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h] BYREF

  v5 = -1073741608;
  v6 = 0;
  while ( v5 == -1073741608 )
  {
    *(_QWORD *)(a1 + 392) = a2;
    for ( i = *(__int64 **)(a2 + 192); i != (__int64 *)(a2 + 192); i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 19) )
      {
        if ( !v6 )
        {
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0LL);
          v6 = 1;
        }
        v9 = TxfCreateAndAcquireFcb(a1, 0, (__int64)&v14);
        v11 = v9;
        v12[0] = v9;
        if ( a3 )
        {
          LOBYTE(v10) = 1;
          NtfsPostUsnChangeWithOverrideOption(a1, v9, *((_DWORD *)i + 19) | 0x80000000, v10, 0LL, 0LL, 0LL);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, v12);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
        }
        NtfsReleaseFcbEx(a1, v11, 0);
        LOBYTE(v14) = 0;
        NtfsPurgeFileRecordCache(a1);
      }
    }
    v5 = 0;
  }
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
  *(_QWORD *)(a1 + 392) = 0LL;
  return v5;
}
