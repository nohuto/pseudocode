/*
 * XREFs of NtfsAsyncCachedReadCompletionCallBack @ 0x1C001E9A0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C001E750 (NtfsTelemetryCollectReadWritePerfData.c)
 */

char __fastcall NtfsAsyncCachedReadCompletionCallBack(_QWORD *Entry)
{
  __int64 v1; // rdi
  ERESOURCE_THREAD v3; // r14
  char v4; // bp
  struct _ERESOURCE *v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v9; // rcx

  v1 = Entry[1];
  v3 = Entry[3];
  v4 = Entry[8] & 1;
  v5 = (struct _ERESOURCE *)Entry[2];
  v6 = *(_QWORD *)(v1 + 104);
  if ( *(int *)(v6 + 48) >= 0 )
  {
    v7 = *(_QWORD *)(v1 + 96);
    if ( *(_QWORD *)(v7 + 8376) )
    {
      if ( (*(_DWORD *)(v1 + 8) & 0x80000010) != 0 )
        NtfsTelemetryCollectReadWritePerfData(v7, *(_IRP **)(v1 + 104), *(_QWORD *)(v1 + 200));
    }
  }
  ExReleaseResourceForThreadLite(v5, v3);
  NtfsCleanupIrpContext(v1, 0);
  ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, Entry);
  if ( *(int *)(v6 + 48) < 0 )
  {
    v9 = *(_QWORD *)(v6 + 8);
    if ( v9 )
    {
      if ( (*(_BYTE *)(v9 + 10) & 2) == 0 && v4 )
      {
        IoFreeMdl((PMDL)v9);
        *(_QWORD *)(v6 + 8) = 0LL;
      }
    }
  }
  IofCompleteRequest((PIRP)v6, 1);
  return 1;
}
