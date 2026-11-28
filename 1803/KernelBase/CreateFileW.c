/*
 * XREFs of CreateFileW @ 0x1800347F0
 * Callers:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180003F30 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     _ExtractVersionResource16W @ 0x180005968 (_ExtractVersionResource16W.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180022014 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180025FE8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     GetVolumeNameForRoot @ 0x180033B0C (GetVolumeNameForRoot.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18003419C (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800344A4 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x180035660 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180062A40 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180067910 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18006A5CC (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetTempFileNameW @ 0x18006B910 (GetTempFileNameW.c)
 *     ReplaceFileExInternal @ 0x18006BFF0 (ReplaceFileExInternal.c)
 *     CallNamedPipeW @ 0x18007A1B0 (CallNamedPipeW.c)
 *     FileInUse @ 0x1800A24CC (FileInUse.c)
 *     GetDirOfFile @ 0x1800A2520 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800A4E00 (BasepOpenFileForWrite.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800C45B0 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800C7C40 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D841C (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     OpenCommPort @ 0x1800E5AF0 (OpenCommPort.c)
 *     DeleteVolumeMountPointW @ 0x1800E8D40 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800E90DC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800E92D0 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x180034870 (CreateFileInternal.c)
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
