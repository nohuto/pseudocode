/*
 * XREFs of NtfsEffectiveMode @ 0x1C0134C10
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C0015810 (NtfsSetCcbAccessFlags.c)
 *     NtfsOpenFcbById @ 0x1C00D49F8 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D7180 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00F67A8 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F6864 (NtfsChangeStorageReserveId.c)
 *     NtfsAddEa @ 0x1C00F77C4 (NtfsAddEa.c)
 *     NtfsCheckFileForDelete @ 0x1C00FC6B4 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0101878 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsAssignSecurity @ 0x1C012FDA8 (NtfsAssignSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C01346C4 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0134CB8 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C013BC60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 *     NtfsGetReparsePointValue @ 0x1C014B7A8 (NtfsGetReparsePointValue.c)
 *     NtfsSetDispositionInfo @ 0x1C014CF48 (NtfsSetDispositionInfo.c)
 *     NtfsSetBasicInfo @ 0x1C0150834 (NtfsSetBasicInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1C01533C4 (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C0153FF8 (NtfsCanAdministerVolume.c)
 *     NtfsQueryCaseSensitiveInfo @ 0x1C015C2AC (NtfsQueryCaseSensitiveInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C01773AC (NtfsDefineStorageReserve.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0217F3C (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021D54C (NtfsQueryDirectAccessExtents.c)
 *     NtfsSetReparsePointInternal @ 0x1C023DAA8 (NtfsSetReparsePointInternal.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C02409F4 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C0242C20 (NtfsWriteCheck.c)
 *     NtfsDeleteStorageReserve @ 0x1C0252AEC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0253788 (NtfsRepairStorageReserve.c)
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
