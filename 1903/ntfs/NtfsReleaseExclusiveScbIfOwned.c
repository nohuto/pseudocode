/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned @ 0x1C00271A4
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00F90DC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     TxfCreateBackupAttr @ 0x1C022DBD0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsReleaseExclusiveScbIfOwned(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v4 + 80) )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 104) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  }
}
