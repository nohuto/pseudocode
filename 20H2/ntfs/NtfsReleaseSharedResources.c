/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C001520C
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C000A7D8 (NtfsReleaseAllResources.c)
 *     NtfsCommonWrite @ 0x1C0017D50 (NtfsCommonWrite.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D3430 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D49F8 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00D5E70 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C00FB7E0 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0114034 (NtfsFlushAndPurgeScb.c)
 *     NtfsUpdateFileDupInfo @ 0x1C011FFC0 (NtfsUpdateFileDupInfo.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     TxfActOnFile @ 0x1C016A2B0 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016D338 (TxfCreateAndAcquireFcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C017A504 (TxfAddTxfFileIdInternal.c)
 *     NtfsWriteRawEncrypted @ 0x1C022D4F0 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0016680 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C023A0FC (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  __int16 v1; // ax
  _QWORD *v3; // rdi
  int v4; // eax
  struct _ERESOURCE *v5; // rcx
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct _ERESOURCE *v9; // rcx
  void *v10; // rcx

  v1 = *(_WORD *)(a1 + 30);
  if ( v1 )
  {
    v3 = *(_QWORD **)(a1 + 32);
    if ( v1 == 1 )
    {
      if ( v3 )
        v4 = *(unsigned __int16 *)v3;
      else
        v4 = 0;
      if ( v4 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
      }
      else if ( v3 )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3[13] + 64LL))
          && ExIsResourceAcquiredSharedLite((PERESOURCE)(v3[13] + 64LL)) == 1 )
        {
          NtfsFreeSnapshotsForFcb(a1, v3);
        }
        if ( *(_WORD *)v3 == 1794 )
          v5 = (struct _ERESOURCE *)(v3[13] + 64LL);
        else
          v5 = (struct _ERESOURCE *)v3[1];
        ExReleaseResourceLite(v5);
      }
      goto LABEL_31;
    }
    v6 = *(unsigned __int16 *)(a1 + 30);
    do
    {
      v7 = *v3;
      if ( *v3 )
      {
        if ( *(_WORD *)v7 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *v3);
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 104) + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v3 + 104LL) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, *v3);
          }
          v8 = *v3;
          if ( *(_WORD *)*v3 == 1794 )
            v9 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v9 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v9);
        }
        *v3 = 0LL;
      }
      ++v3;
      --v6;
    }
    while ( v6 );
    v10 = *(void **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 28) != 18 )
    {
      ExFreePoolWithTag(v10, 0);
LABEL_31:
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 30) = 0;
      return;
    }
    memset(v10, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
  }
}
