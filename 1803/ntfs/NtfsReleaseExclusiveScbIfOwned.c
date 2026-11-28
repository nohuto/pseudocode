/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned @ 0x1C0023438
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DD270 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C01FADB4 (TxfCreateBackupFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsReleaseExclusiveScbIfOwned(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v4 + 72) )
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0LL);
  }
}
