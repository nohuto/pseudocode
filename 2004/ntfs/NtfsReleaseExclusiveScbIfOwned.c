/*
 * XREFs of NtfsReleaseExclusiveScbIfOwned @ 0x1C0012B00
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C014DA80 (NtfsCacheSharedSecurityByDescriptor.c)
 *     TxfDeleteFile @ 0x1C0176E88 (TxfDeleteFile.c)
 *     TxfCreateBackupAttr @ 0x1C0257CC0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C02581C8 (TxfCreateBackupFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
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
