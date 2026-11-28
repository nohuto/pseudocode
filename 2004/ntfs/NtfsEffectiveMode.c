/*
 * XREFs of NtfsEffectiveMode @ 0x1C014DE30
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C0021CC0 (NtfsSetCcbAccessFlags.c)
 *     NtfsOpenFcbById @ 0x1C00D4448 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D6BD0 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C00E9B60 (NtfsCommonCreate.c)
 *     NtfsAddEa @ 0x1C00F86F4 (NtfsAddEa.c)
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00FE164 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsSetDispositionInfo @ 0x1C0101AF8 (NtfsSetDispositionInfo.c)
 *     NtfsSetBasicInfo @ 0x1C01053E4 (NtfsSetBasicInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1C0107F74 (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C0108BA8 (NtfsCanAdministerVolume.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C0110E44 (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsCheckFileForDelete @ 0x1C01158BC (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C011AA80 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsAssignSecurity @ 0x1C0148FC8 (NtfsAssignSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C014D8E4 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C014DED8 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0154EA0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0216E7C (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021C48C (NtfsQueryDirectAccessExtents.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C023F780 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C02419A0 (NtfsWriteCheck.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE __fastcall NtfsEffectiveMode(__int64 a1)
{
  char *v1; // rdx
  char v2; // al
  KPROCESSOR_MODE result; // al
  int v4; // r8d
  unsigned __int64 v5; // rax
  __int64 v6; // r9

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
  v5 = (unsigned int)(v4 - 10);
  if ( (unsigned int)v5 <= 0x3E )
  {
    v6 = 0x4080000000000003LL;
    if ( _bittest64(&v6, v5) )
      return (v1[2] & 1) == 0;
  }
  if ( v4 != 71 )
    return *(_BYTE *)(a1 + 64);
  result = 1;
  if ( (v1[2] & 1) == 0 )
    return *(_BYTE *)(a1 + 64);
  return result;
}
