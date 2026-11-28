/*
 * XREFs of NtfsEffectiveMode @ 0x1C00F8EA0
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C0014F00 (NtfsSetCcbAccessFlags.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD170 (NtfsRepairStorageReserve.c)
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00D0264 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCheckFileForDelete @ 0x1C00D1B18 (NtfsCheckFileForDelete.c)
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00E1230 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C00E12EC (NtfsChangeStorageReserveId.c)
 *     NtfsSetBasicInfo @ 0x1C00E18D8 (NtfsSetBasicInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C00E2354 (NtfsSetDispositionInfo.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsOpenAttribute @ 0x1C00F5970 (NtfsOpenAttribute.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00F8F4C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 *     NtfsAddEa @ 0x1C00FC4C0 (NtfsAddEa.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C010C298 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsDefineStorageReserve @ 0x1C0135108 (NtfsDefineStorageReserve.c)
 *     NtfsCommonVolumeOpen @ 0x1C013F9E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C01405A0 (NtfsCanAdministerVolume.c)
 *     NtfsAssignSecurity @ 0x1C0143B6C (NtfsAssignSecurity.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C0143EE8 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01F1F50 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C01F79E4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C0217644 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C0219658 (NtfsWriteCheck.c)
 *     NtfsDeleteStorageReserve @ 0x1C0228F1C (NtfsDeleteStorageReserve.c)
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
