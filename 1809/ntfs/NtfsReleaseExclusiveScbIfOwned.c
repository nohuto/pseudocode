/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned @ 0x1C0025B74
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     TxfCreateBackupAttr @ 0x1C0222B00 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C022300C (TxfCreateBackupFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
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
