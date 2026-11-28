/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C002164C
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseAllResources @ 0x1C0016C1C (NtfsReleaseAllResources.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2358 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenFcbById @ 0x1C00D4448 (NtfsOpenFcbById.c)
 *     NtfsOpenSubdirectory @ 0x1C00D58C0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1C0114988 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012D244 (NtfsFlushAndPurgeScb.c)
 *     NtfsUpdateFileDupInfo @ 0x1C01392A0 (NtfsUpdateFileDupInfo.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0163EB8 (TxfAddTxfFileIdInternal.c)
 *     TxfActOnFile @ 0x1C016E2A0 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01712E8 (TxfCreateAndAcquireFcb.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0022B30 (NtfsFreeSnapshotsForFcb.c)
 *     Feature_Servicing_2106c_32511801__private_IsEnabled @ 0x1C0033128 (Feature_Servicing_2106c_32511801__private_IsEnabled.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C023903C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  __int16 v1; // ax
  int IsEnabled; // eax
  unsigned __int16 *v4; // rdi
  int v5; // eax
  __int64 v6; // rcx
  struct _ERESOURCE *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rdi
  int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx
  void *v14; // rcx

  v1 = *(_WORD *)(a1 + 30);
  if ( v1 )
  {
    if ( v1 == 1 )
    {
      IsEnabled = Feature_Servicing_2106c_32511801__private_IsEnabled();
      v4 = *(unsigned __int16 **)(a1 + 32);
      if ( IsEnabled )
      {
        if ( v4 )
          v5 = *v4;
        else
          v5 = 0;
        if ( v5 != 1805 )
        {
          if ( v4 )
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*((_QWORD *)v4 + 13) + 64LL)) )
            {
              if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v4 + 13) + 64LL)) == 1 )
                NtfsFreeSnapshotsForFcb(a1, v4);
            }
            if ( *v4 != 1794 )
            {
              v7 = (struct _ERESOURCE *)*((_QWORD *)v4 + 1);
              goto LABEL_24;
            }
            v6 = *((_QWORD *)v4 + 13);
LABEL_14:
            v7 = (struct _ERESOURCE *)(v6 + 64);
LABEL_24:
            ExReleaseResourceLite(v7);
          }
LABEL_40:
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_WORD *)(a1 + 30) = 0;
          return;
        }
      }
      else if ( *v4 != 1805 )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*((_QWORD *)v4 + 13) + 64LL))
          && ExIsResourceAcquiredSharedLite((PERESOURCE)(*((_QWORD *)v4 + 13) + 64LL)) == 1 )
        {
          NtfsFreeSnapshotsForFcb(a1, v4);
        }
        v8 = *(_QWORD *)(a1 + 32);
        if ( *(_WORD *)v8 != 1794 )
        {
          v7 = *(struct _ERESOURCE **)(v8 + 8);
          goto LABEL_24;
        }
        v6 = *(_QWORD *)(v8 + 104);
        goto LABEL_14;
      }
      NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
      goto LABEL_40;
    }
    v9 = *(_QWORD **)(a1 + 32);
    v10 = *(unsigned __int16 *)(a1 + 30);
    do
    {
      v11 = *v9;
      if ( *v9 )
      {
        if ( *(_WORD *)v11 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *v9);
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v9 + 104LL) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, *v9);
          }
          v12 = *v9;
          if ( *(_WORD *)*v9 == 1794 )
            v13 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
          else
            v13 = *(struct _ERESOURCE **)(v12 + 8);
          ExReleaseResourceLite(v13);
        }
        *v9 = 0LL;
      }
      ++v9;
      --v10;
    }
    while ( v10 );
    v14 = *(void **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 28) != 18 )
    {
      ExFreePoolWithTag(v14, 0);
      goto LABEL_40;
    }
    memset(v14, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
  }
}
