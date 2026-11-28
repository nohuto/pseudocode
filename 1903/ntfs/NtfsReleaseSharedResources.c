/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C001E17C
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsReleaseAllResources @ 0x1C001DCE0 (NtfsReleaseAllResources.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     TxfAddTxfFileIdInternal @ 0x1C00D4468 (TxfAddTxfFileIdInternal.c)
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     TxfActOnFile @ 0x1C00DE108 (TxfActOnFile.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C010EBB8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012A1B4 (NtfsFlushAndPurgeScb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013D00C (TxfCreateAndAcquireFcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014824 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C02122CC (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  unsigned __int16 v1; // ax
  __int64 *v3; // rdi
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
    v3 = *(__int64 **)(a1 + 32);
    if ( v1 == 1 )
    {
      if ( *(_WORD *)v3 == 1805 )
      {
        NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
      }
      else
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3[13] + 64))
          && ExIsResourceAcquiredSharedLite((PERESOURCE)(v3[13] + 64)) == 1 )
        {
          NtfsFreeSnapshotsForFcb(a1, (__int64)v3);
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
    v6 = v1;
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
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v3 + 104) + 64LL)) == 1 )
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
