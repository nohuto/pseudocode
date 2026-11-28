/*
 * XREFs of NtfsAsyncCachedReadCompletionCallBack @ 0x1C001C280
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C001C6B0 (NtfsTelemetryCollectReadWritePerfData.c)
 */

char __fastcall NtfsAsyncCachedReadCompletionCallBack(_QWORD *Entry)
{
  __int64 v1; // rdi
  ERESOURCE_THREAD v3; // r14
  char v4; // bp
  struct _ERESOURCE *v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rcx
  _DWORD *v8; // r8
  __int64 v10; // rcx

  v1 = Entry[1];
  v3 = Entry[3];
  v4 = Entry[8] & 1;
  v5 = (struct _ERESOURCE *)Entry[2];
  v6 = *(_QWORD *)(v1 + 72);
  if ( *(int *)(v6 + 48) >= 0 )
  {
    v7 = *(_QWORD *)(v1 + 64);
    if ( *(_QWORD *)(v7 + 8088) )
    {
      if ( (*(_DWORD *)(v1 + 8) & 0x80000010) != 0 )
        NtfsTelemetryCollectReadWritePerfData(v7, *(_QWORD *)(v1 + 72));
    }
  }
  ExReleaseResourceForThreadLite(v5, v3);
  NtfsCleanupIrpContext(v1, 0, v8);
  ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, Entry);
  if ( *(int *)(v6 + 48) < 0 )
  {
    v10 = *(_QWORD *)(v6 + 8);
    if ( v10 )
    {
      if ( (*(_BYTE *)(v10 + 10) & 2) == 0 && v4 )
      {
        IoFreeMdl((PMDL)v10);
        *(_QWORD *)(v6 + 8) = 0LL;
      }
    }
  }
  IofCompleteRequest((PIRP)v6, 1);
  return 1;
}
