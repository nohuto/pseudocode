/*
 * XREFs of NtfsRollBackPageFileSize @ 0x1C01EBA78
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsRollBackPageFileSize(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rcx

  LOBYTE(v5) = NtfsAcquireSharedFcb(a1, a2[21], (__int64)a2, 0);
  v6 = (_QWORD *)a2[73];
  if ( v6 )
  {
    v5 = *v6 - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
    if ( *v6 == *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1 )
      v5 = v6[1] - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
    if ( !v5 )
    {
      v5 = a2[22];
      *(_QWORD *)(v5 + 9488) += a3;
    }
  }
  return v5;
}
