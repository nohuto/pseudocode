/*
 * XREFs of CreateFileW @ 0x18002D740
 * Callers:
 *     _ExtractVersionResource16W @ 0x180006F00 (_ExtractVersionResource16W.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800072D8 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180007450 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800241F8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18002ACD0 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002D09C (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002D308 (BasepGetVolumeGUIDFromNTName.c)
 *     GetVolumeNameForRoot @ 0x18002DF14 (GetVolumeNameForRoot.c)
 *     BasepCopyFileExW @ 0x1800468F0 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x180054950 (ReplaceFileExInternal.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x1800611E0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     FindFirstVolumeW @ 0x18006A170 (FindFirstVolumeW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18006A6F0 (GetVolumePathNamesForVolumeNameW.c)
 *     GetTempFileNameW @ 0x18007A2B0 (GetTempFileNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18007D938 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     CallNamedPipeW @ 0x180088770 (CallNamedPipeW.c)
 *     FileInUse @ 0x1800B7688 (FileInUse.c)
 *     GetDirOfFile @ 0x1800B76E0 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800B9F2C (BasepOpenFileForWrite.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800DBD30 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800E7BF4 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     OpenCommPort @ 0x1800F9F30 (OpenCommPort.c)
 *     ValidateAppXAliasFallback @ 0x1800FD3F8 (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x1800FD940 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800FDD0C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800FDF40 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x18002D7C0 (CreateFileInternal.c)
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
