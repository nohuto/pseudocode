/*
 * XREFs of CreateFileW @ 0x180029CC0
 * Callers:
 *     CallNamedPipeW @ 0x180004220 (CallNamedPipeW.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x180028630 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002995C (BasepGetVolumeNameFromReparsePoint.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003B27C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004493C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180044B70 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180045600 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004712C (BasepGetVolumeGUIDFromNTName.c)
 *     ReplaceFileExInternal @ 0x18004E8E0 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180052180 (BasepCopyFileExW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18005E1F4 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     GetTempFileNameW @ 0x180078090 (GetTempFileNameW.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800869A0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     _ExtractVersionResource16W @ 0x1800BED0C (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800BF798 (FileInUse.c)
 *     GetDirOfFile @ 0x1800BF7F4 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800C2080 (BasepOpenFileForWrite.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800DFABC (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800E5520 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800F2C70 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     OpenCommPort @ 0x180104930 (OpenCommPort.c)
 *     ValidateAppXAliasFallback @ 0x18010807C (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x180108690 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x180108A5C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180108C90 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x180029D40 (CreateFileInternal.c)
 */

HANDLE __stdcall CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  _DWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v9; // [rsp+3Ch] [rbp-1Ch]
  LPSECURITY_ATTRIBUTES v10; // [rsp+40h] [rbp-18h]
  HANDLE v11; // [rsp+48h] [rbp-10h]

  v8[0] = 32;
  v8[1] = dwFlagsAndAttributes & 0x7FB7;
  v8[2] = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v9 = dwFlagsAndAttributes & 0x1F0000;
  else
    v9 = 0;
  v11 = hTemplateFile;
  v10 = lpSecurityAttributes;
  return (HANDLE)CreateFileInternal(lpFileName, (__int64)v8, 0);
}
