/*
 * XREFs of NtfsEffectiveMode @ 0x1C00CBEC0
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C0006F60 (NtfsSetCcbAccessFlags.c)
 *     NtfsCheckFileForDelete @ 0x1C00B2D00 (NtfsCheckFileForDelete.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttribute @ 0x1C00C9230 (NtfsOpenAttribute.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00EE42C (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsAddEa @ 0x1C00F3CD0 (NtfsAddEa.c)
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C0117078 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0117C00 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAssignSecurity @ 0x1C011A510 (NtfsAssignSecurity.c)
 *     NtfsGetReparsePointValue @ 0x1C011F270 (NtfsGetReparsePointValue.c)
 *     NtfsSetDispositionInfo @ 0x1C0121EB4 (NtfsSetDispositionInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C0125174 (NtfsCanAdministerVolume.c)
 *     NtfsSetBasicInfo @ 0x1C0125444 (NtfsSetBasicInfo.c)
 *     NtfsNotifyChangeDirectory @ 0x1C01290FC (NtfsNotifyChangeDirectory.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C012AD5C (NtfsChangeStorageReserveId.c)
 *     NtfsOpenFcbById @ 0x1C0130804 (NtfsOpenFcbById.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C01D52B0 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01DECD4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C020AFF0 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C020CA78 (NtfsWriteCheck.c)
 *     NtfsDefineStorageReserve @ 0x1C021C9A0 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C021D314 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C021DF70 (NtfsRepairStorageReserve.c)
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE __fastcall NtfsEffectiveMode(__int64 a1)
{
  char *v1; // rdx
  char v2; // al
  KPROCESSOR_MODE result; // al
  int v4; // r8d
  __int64 v5; // r9

  if ( !a1 )
    return ExGetPreviousMode();
  v1 = *(char **)(a1 + 184);
  v2 = *v1;
  if ( !*v1 )
  {
    if ( (v1[2] & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
  switch ( v2 )
  {
    case 13:
      return *(_BYTE *)(a1 + 64) || v1[1] != 4;
    case 6:
      v4 = *((_DWORD *)v1 + 4);
      if ( (unsigned int)(v4 - 10) <= 0x3E )
      {
        v5 = 0x4080000000000003LL;
        if ( _bittest64(&v5, v4 - 10) )
          return (v1[2] & 1) == 0;
      }
      if ( v4 != 71 )
        return *(_BYTE *)(a1 + 64);
      result = 1;
      if ( (v1[2] & 1) == 0 )
        return *(_BYTE *)(a1 + 64);
      break;
    case 5:
      if ( *((_DWORD *)v1 + 4) != 71 )
        return *(_BYTE *)(a1 + 64);
      result = 1;
      if ( (v1[2] & 1) == 0 )
        return *(_BYTE *)(a1 + 64);
      break;
    default:
      return *(_BYTE *)(a1 + 64);
  }
  return result;
}
