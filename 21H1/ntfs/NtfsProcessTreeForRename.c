/*
 * XREFs of NtfsProcessTreeForRename @ 0x1C020FCDC
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C020ECA8 (NtfsCheckScbForLinkRemoval.c)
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
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1003059LL);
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
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1003084LL);
    }
  }
  return v7;
}
