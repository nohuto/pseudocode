/*
 * XREFs of NtfsCleanupAlignedMdlContext @ 0x1C003DEF8
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001449C (NtfsInitializeIoContext.c)
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001C340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsCleanupAlignedMdlContext(__int64 *a1)
{
  __int64 v1; // rbx
  PMDL v3; // rcx
  void *v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = *(PMDL *)v1;
    if ( *(_QWORD *)v1 )
    {
      if ( (v3->MdlFlags & 1) != 0 )
      {
        MmUnmapLockedPages(v3->MappedSystemVa, *(PMDL *)v1);
        v3 = *(PMDL *)v1;
      }
      IoFreeMdl(v3);
      *(_QWORD *)v1 = 0LL;
    }
    v4 = *(void **)(v1 + 8);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
      *(_QWORD *)(v1 + 8) = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsAlignedMdlContextLookasideList, (PVOID)v1);
    *a1 = 0LL;
  }
}
