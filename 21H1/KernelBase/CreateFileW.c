/*
 * XREFs of CreateFileW @ 0x1800298B0
 * Callers:
 *     CallNamedPipeW @ 0x180004220 (CallNamedPipeW.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x180028220 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002954C (BasepGetVolumeNameFromReparsePoint.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003AE6C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180044388 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800445C0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180045050 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180046B7C (BasepGetVolumeGUIDFromNTName.c)
 *     ReplaceFileExInternal @ 0x18004E320 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180051BC0 (BasepCopyFileExW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18005DC34 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     GetTempFileNameW @ 0x180077A90 (GetTempFileNameW.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800863B0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     _ExtractVersionResource16W @ 0x1800BECEC (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800BF778 (FileInUse.c)
 *     GetDirOfFile @ 0x1800BF7D4 (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x1800C2060 (BasepOpenFileForWrite.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800DFA9C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800E5500 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800F2C50 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     OpenCommPort @ 0x1801048D0 (OpenCommPort.c)
 *     ValidateAppXAliasFallback @ 0x18010804C (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x180108660 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x180108A2C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180108C60 (NotifyMountMgr.c)
 * Callees:
 *     CreateFileInternal @ 0x180029930 (CreateFileInternal.c)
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
