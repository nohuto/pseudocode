/*
 * XREFs of CreateFileW @ 0x18002B230
 * Callers:
 *     _lambda_4855d78d1f8f4b8f058668d4ac3569fe_::operator() @ 0x1800055D0 (_lambda_4855d78d1f8f4b8f058668d4ac3569fe_--operator().c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18000585C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x1800097E4 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001A38C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002AB18 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002AEC4 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x18002C0B0 (GetVolumeNameForRoot.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18002CCC0 (BasepLoadLibraryAsDataFileInternal.c)
 *     ReplaceFileExInternal @ 0x18005EE90 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 *     FindFirstVolumeW @ 0x180069D50 (FindFirstVolumeW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18006A220 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180078FDC (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetTempFileNameW @ 0x1800794E0 (GetTempFileNameW.c)
 *     CallNamedPipeW @ 0x180087490 (CallNamedPipeW.c)
 *     _ExtractVersionResource16W @ 0x1800B8930 (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800B94A8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800B9500 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800BBF3C (BasepOpenFileForWrite.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800DC870 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800EA644 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     OpenCommPort @ 0x1800FC840 (OpenCommPort.c)
 *     DeleteVolumeMountPointW @ 0x180100160 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x18010052C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180100760 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x18002B2B0 (CreateFileInternal.c)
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
