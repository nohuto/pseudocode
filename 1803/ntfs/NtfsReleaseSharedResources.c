/*
 * XREFs of NtfsReleaseSharedResources @ 0x1C00FE220
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsUpdateFileDupInfo @ 0x1C00076B0 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00B4178 (NtfsFlushAndPurgeScb.c)
 *     NtfsOpenSubdirectory @ 0x1C00F0C00 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     TxfAddTxfFileIdInternal @ 0x1C0122F84 (TxfAddTxfFileIdInternal.c)
 *     TxfActOnFile @ 0x1C012ADC0 (TxfActOnFile.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013B944 (TxfCreateAndAcquireFcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsReleaseQuotaControl @ 0x1C01DDC0C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsReleaseSharedResources(__int64 a1)
{
  unsigned __int16 v1; // ax
  __int64 *v3; // rbx
  int v4; // edi
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  struct _ERESOURCE *v8; // rcx
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx

  v1 = *(_WORD *)(a1 + 30);
  v3 = *(__int64 **)(a1 + 32);
  if ( v1 == 1 )
  {
    if ( *(_WORD *)v3 == 1805 )
    {
      NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
    }
    else
    {
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v3[12] + 64))
        && ExIsResourceAcquiredSharedLite((PERESOURCE)(v3[12] + 64)) == 1 )
      {
        NtfsFreeSnapshotsForFcb(a1, (__int64)v3);
      }
      v7 = *(_QWORD *)(a1 + 32);
      if ( *(_WORD *)v7 == 1794 )
        v8 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 96) + 64LL);
      else
        v8 = *(struct _ERESOURCE **)(v7 + 8);
      ExReleaseResourceLite(v8);
    }
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_WORD *)(a1 + 30) = 0;
  }
  else
  {
    v4 = v1;
    do
    {
      v5 = *v3;
      if ( *v3 )
      {
        if ( *(_WORD *)v5 == 1805 )
        {
          NtfsReleaseQuotaControl(a1, *v3);
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 96) + 64LL))
            && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v3 + 96) + 64LL)) == 1 )
          {
            NtfsFreeSnapshotsForFcb(a1, *v3);
          }
          v9 = *v3;
          if ( *(_WORD *)*v3 == 1794 )
            v10 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
          else
            v10 = *(struct _ERESOURCE **)(v9 + 8);
          ExReleaseResourceLite(v10);
        }
        *v3 = 0LL;
      }
      ++v3;
      --v4;
    }
    while ( v4 );
    v6 = *(void **)(a1 + 32);
    if ( *(_BYTE *)(a1 + 28) == 18 )
    {
      memset(v6, 0, 8LL * *(unsigned __int16 *)(a1 + 30));
    }
    else
    {
      ExFreePoolWithTag(v6, 0);
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_WORD *)(a1 + 30) = 0;
    }
  }
}
