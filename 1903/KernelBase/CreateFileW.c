/*
 * XREFs of CreateFileW @ 0x18002D560
 * Callers:
 *     _ExtractVersionResource16W @ 0x180006F00 (_ExtractVersionResource16W.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800072E4 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18000745C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180024228 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18002AAF0 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002CEBC (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002D128 (BasepGetVolumeGUIDFromNTName.c)
 *     GetVolumeNameForRoot @ 0x18002DD34 (GetVolumeNameForRoot.c)
 *     BasepCopyFileExW @ 0x1800468B0 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x180054190 (ReplaceFileExInternal.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180060A20 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     FindFirstVolumeW @ 0x1800699B0 (FindFirstVolumeW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180069F30 (GetVolumePathNamesForVolumeNameW.c)
 *     GetTempFileNameW @ 0x180079970 (GetTempFileNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18007CFD8 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     CallNamedPipeW @ 0x180087E90 (CallNamedPipeW.c)
 *     FileInUse @ 0x1800B7BA8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800B7C00 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800BA44C (BasepOpenFileForWrite.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800DC550 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800E8254 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     OpenCommPort @ 0x1800FA550 (OpenCommPort.c)
 *     ValidateAppXAliasFallback @ 0x1800FDA18 (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x1800FDF60 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800FE32C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800FE560 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x18002D5E0 (CreateFileInternal.c)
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
