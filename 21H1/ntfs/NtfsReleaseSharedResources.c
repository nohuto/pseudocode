/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C00091C8
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C00090C4 (NtfsReleaseAllResources.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D4E68 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00D62E0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D75F0 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FD2F4 (NtfsFlushAndPurgeScb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01636A8 (TxfAddTxfFileIdInternal.c)
 *     TxfActOnFile @ 0x1C016DB20 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0170B68 (TxfCreateAndAcquireFcb.c)
 *     NtfsWriteRawEncrypted @ 0x1C022DD48 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00157C0 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C023A94C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  __int16 v1; // ax
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  struct _ERESOURCE *v5; // rcx
  int v6; // r14d
  __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx

  v1 = *(_WORD *)(a1 + 26);
  if ( v1 )
  {
    v3 = *(_QWORD **)(a1 + 32);
    if ( v1 == 1 )
    {
      if ( *(_WORD *)v3 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
      }
      else
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3[13] + 64LL))
          && ExIsResourceAcquiredSharedLite((PERESOURCE)(v3[13] + 64LL)) == 1 )
        {
          NtfsFreeSnapshotsForFcb(a1, v3);
        }
        v4 = *(_QWORD *)(a1 + 32);
        if ( *(_WORD *)v4 == 1794 )
          v5 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 104) + 64LL);
        else
          v5 = *(struct _ERESOURCE **)(v4 + 8);
        ExReleaseResourceLite(v5);
      }
      goto LABEL_10;
    }
    v6 = *(unsigned __int16 *)(a1 + 26);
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
          v9 = *v3;
          if ( *(_WORD *)*v3 == 1794 )
            v10 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
          else
            v10 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v10);
        }
        *v3 = 0LL;
      }
      ++v3;
      --v6;
    }
    while ( v6 );
    v8 = *(void **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 24) != 18 )
    {
      ExFreePoolWithTag(v8, 0);
LABEL_10:
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 26) = 0;
      return;
    }
    memset(v8, 0, 8LL * *(unsigned __int16 *)(a1 + 26));
  }
}
