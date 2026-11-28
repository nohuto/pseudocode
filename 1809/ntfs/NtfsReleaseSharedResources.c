/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C000BCA0
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00D8A38 (NtfsUpdateFileDupInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C00F7700 (NtfsOpenSubdirectory.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01086F0 (NtfsFlushAndPurgeScb.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014C2A8 (TxfCreateAndAcquireFcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C014E678 (TxfAddTxfFileIdInternal.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C01FF76C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  unsigned __int16 v1; // ax
  _QWORD *v3; // rbx
  struct _ERESOURCE *v4; // rcx
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct _ERESOURCE *v8; // rcx
  void *v9; // rcx

  v1 = *(_WORD *)(a1 + 26);
  if ( v1 )
  {
    v3 = *(_QWORD **)(a1 + 32);
    if ( v1 == 1 )
    {
      if ( v3 )
      {
        if ( *(_WORD *)v3 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, v3);
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 26) = 0;
          return;
        }
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3[13] + 64LL))
          && ExIsResourceAcquiredSharedLite((PERESOURCE)(v3[13] + 64LL)) == 1 )
        {
          NtfsFreeSnapshotsForFcb(a1, v3);
        }
        if ( *(_WORD *)v3 == 1794 )
          v4 = (struct _ERESOURCE *)(v3[13] + 64LL);
        else
          v4 = (struct _ERESOURCE *)v3[1];
        ExReleaseResourceLite(v4);
      }
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 26) = 0;
    }
    else
    {
      v5 = v1;
      do
      {
        v6 = *v3;
        if ( *v3 )
        {
          if ( *(_WORD *)v6 == 1805 )
          {
            NtfsReleaseQuotaControl(a1, *v3);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v3 + 104LL) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(a1, *v3);
            }
            v7 = *v3;
            if ( *(_WORD *)*v3 == 1794 )
              v8 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
            else
              v8 = *(struct _ERESOURCE **)(v7 + 8);
            ExReleaseResourceLite(v8);
          }
          *v3 = 0LL;
        }
        ++v3;
        --v5;
      }
      while ( v5 );
      v9 = *(void **)(a1 + 32);
      if ( *(_BYTE *)(a1 + 24) == 18 )
      {
        memset(v9, 0, 8LL * *(unsigned __int16 *)(a1 + 26));
      }
      else
      {
        ExFreePoolWithTag(v9, 0);
        *(_QWORD *)(a1 + 32) = 0LL;
        *(_WORD *)(a1 + 26) = 0;
      }
    }
  }
}
