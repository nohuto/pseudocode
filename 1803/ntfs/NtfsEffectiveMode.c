/*
 * XREFs of NtfsEffectiveMode @ 0x1C00DFD00
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C000DA90 (NtfsSetCcbAccessFlags.c)
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1C00A3398 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsWriteCheck @ 0x1C00A5B50 (NtfsWriteCheck.c)
 *     NtfsCheckFileForDelete @ 0x1C00A5D88 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00A9AC0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00DD104 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00DD584 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAssignSecurity @ 0x1C00DFD68 (NtfsAssignSecurity.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 *     NtfsAddEa @ 0x1C00E867C (NtfsAddEa.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C010F790 (NtfsCanAdministerVolume.c)
 *     NtfsOpenFcbById @ 0x1C0110444 (NtfsOpenFcbById.c)
 *     NtfsSetBasicInfo @ 0x1C0113C98 (NtfsSetBasicInfo.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C0564 (NtfsFindFilesOwnedBySid.c)
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE __fastcall NtfsEffectiveMode(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // r8d

  if ( !a1 )
    return ExGetPreviousMode();
  v1 = *(_QWORD *)(a1 + 184);
  if ( !*(_BYTE *)v1 )
  {
    if ( (*(_BYTE *)(v1 + 2) & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
  if ( *(_BYTE *)v1 != 6 )
    return *(_BYTE *)(a1 + 64);
  v3 = *(_DWORD *)(v1 + 16);
  if ( (unsigned int)(v3 - 10) > 1 && v3 != 65 )
    return *(_BYTE *)(a1 + 64);
  return (*(_BYTE *)(v1 + 2) & 1) == 0;
}
