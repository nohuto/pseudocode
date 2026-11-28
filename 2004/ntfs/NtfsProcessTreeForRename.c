/*
 * XREFs of NtfsProcessTreeForRename @ 0x1C020E31C
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CF3F8 (NtfsSetShortNameInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C020D2E8 (NtfsCheckScbForLinkRemoval.c)
 */

__int64 __fastcall NtfsProcessTreeForRename(PVOID Context, _IRP *Irp, __int64 a3, __int64 a4, CLFS_LSN *a5)
{
  unsigned int v7; // ebx
  unsigned __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  v11[0] = 0LL;
  v12 = 0;
  v7 = NtfsCheckScbForLinkRemoval((__int64)Context, a3, 0, v11, &v12, a5);
  if ( v7 == 259 )
  {
    v8 = *((_QWORD *)Irp + 7);
    if ( v8 && v12 >= v8 )
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1002939LL);
    }
    else
    {
      v10 = v11[0];
      *((_QWORD *)Irp + 7) = v12;
      v7 = FsRtlCheckOplock(
             (POPLOCK)(v10 + 88),
             Irp,
             Context,
             NtfsOplockComplete,
             (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( !v7 )
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1002964LL);
    }
  }
  return v7;
}
