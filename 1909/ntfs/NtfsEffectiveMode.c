/*
 * XREFs of NtfsEffectiveMode @ 0x1C00D3D60
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C000CD70 (NtfsSetCcbAccessFlags.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD670 (NtfsRepairStorageReserve.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00B3274 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C00B3330 (NtfsChangeStorageReserveId.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsOpenAttribute @ 0x1C00D09A0 (NtfsOpenAttribute.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00D3E0C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 *     NtfsAddEa @ 0x1C00D7488 (NtfsAddEa.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00E7148 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C00F29E8 (NtfsSetDispositionInfo.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0106B30 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCheckFileForDelete @ 0x1C01089B0 (NtfsCheckFileForDelete.c)
 *     NtfsOpenFcbById @ 0x1C0120A6C (NtfsOpenFcbById.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124090 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 *     NtfsSetBasicInfo @ 0x1C0143668 (NtfsSetBasicInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1C0143ED4 (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C0144A90 (NtfsCanAdministerVolume.c)
 *     NtfsAssignSecurity @ 0x1C0145714 (NtfsAssignSecurity.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C014601C (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C01485CC (NtfsDefineStorageReserve.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1790 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C01F7224 (NtfsQueryDirectAccessExtents.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C0216ED4 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C0218EE8 (NtfsWriteCheck.c)
 *     NtfsDeleteStorageReserve @ 0x1C02287B0 (NtfsDeleteStorageReserve.c)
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
  if ( v2 == 13 )
    return *(_BYTE *)(a1 + 64) || v1[1] != 4;
  if ( v2 != 6 )
  {
    if ( v2 != 5 || *((_DWORD *)v1 + 4) != 71 || (v1[2] & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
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
  return result;
}
