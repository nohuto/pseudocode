/*
 * XREFs of CloseHandle @ 0x18002AE50
 * Callers:
 *     _lambda_4855d78d1f8f4b8f058668d4ac3569fe_::operator() @ 0x1800055D0 (_lambda_4855d78d1f8f4b8f058668d4ac3569fe_--operator().c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800056FC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     CloseStateLock @ 0x1800057B0 (CloseStateLock.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18000585C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x1800097E4 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C (_lambda_908a8638ee57663e6e5e2bade2982202_--operator().c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18000F08C (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     BasepReleaseDataFileHandle @ 0x180014BC4 (BasepReleaseDataFileHandle.c)
 *     BaseNlsThreadCleanup @ 0x18001BFAC (BaseNlsThreadCleanup.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18001FCB4 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002AB18 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002AEC4 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x18002C0B0 (GetVolumeNameForRoot.c)
 *     OutputDebugStringA @ 0x180041720 (OutputDebugStringA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800432A8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x180044008 (--1AutoHandle@Common@@QEAA@XZ.c)
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 *     MoveFileWithProgressTransactedW @ 0x18005E160 (MoveFileWithProgressTransactedW.c)
 *     ReplaceFileExInternal @ 0x18005EE90 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800602D0 (BasepNotifyTrackingService.c)
 *     CopyFileExW @ 0x180060D80 (CopyFileExW.c)
 *     PrivCopyFileExW @ 0x180060EA0 (PrivCopyFileExW.c)
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180063420 (BasepProcessNameGrafting.c)
 *     FindFirstVolumeW @ 0x180069D50 (FindFirstVolumeW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18006A220 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180078FDC (BasepGetVolumeDosLetterNameFromNTName.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007C75C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x180083590 (FindCloseChangeNotification.c)
 *     CopyFile2 @ 0x180084EF0 (CopyFile2.c)
 *     GetProcessVersion @ 0x180085100 (GetProcessVersion.c)
 *     CallNamedPipeW @ 0x180087490 (CallNamedPipeW.c)
 *     GetFileVersionInfoByHandle @ 0x180088730 (GetFileVersionInfoByHandle.c)
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x1800907D8 (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180090C58 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     _ExtractVersionResource16W @ 0x1800B8930 (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800B94A8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800B9500 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800BAA18 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800BB270 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800BB564 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800BB8A8 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800BB9F8 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800BBF3C (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800BC134 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800BC6F4 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x1800BCA18 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800BCD24 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800BDDB0 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800C2BF0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D97B4 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ReleaseStateLock @ 0x1800DA4E0 (ReleaseStateLock.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800DC870 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _lambda_3afcffc299c33b5df6a6ff9b0003b491_::operator() @ 0x1800E8B60 (_lambda_3afcffc299c33b5df6a6ff9b0003b491_--operator().c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800EA644 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800F211C (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x1800F2334 (WerpLaunchAeDebug.c)
 *     CreatePseudoConsole @ 0x1800F4530 (CreatePseudoConsole.c)
 *     _ClosePseudoConsoleMembers @ 0x1800F4760 (_ClosePseudoConsoleMembers.c)
 *     _CreatePseudoConsole @ 0x1800F47C4 (_CreatePseudoConsole.c)
 *     CloseAllProcessHandles @ 0x1800FB1FC (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1800FB49C (RemoveHandles.c)
 *     ClearCommError @ 0x1800FB800 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800FBA60 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800FBBB0 (GetCommConfig.c)
 *     GetCommMask @ 0x1800FBE10 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800FBEF0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800FC260 (GetCommProperties.c)
 *     GetCommState @ 0x1800FC360 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800FC710 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800FC940 (PurgeComm.c)
 *     SetCommConfig @ 0x1800FCA30 (SetCommConfig.c)
 *     SetCommMask @ 0x1800FCB30 (SetCommMask.c)
 *     SetCommState @ 0x1800FCC30 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800FD070 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800FD190 (SetupComm.c)
 *     TransmitCommChar @ 0x1800FD2C0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800FD3A0 (WaitCommEvent.c)
 *     DeleteVolumeMountPointW @ 0x180100160 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x18010052C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180100760 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x180102A50 (SetStdHandleEx.c)
 */

BOOL __stdcall CloseHandle(HANDLE hObject)
{
  HANDLE v1; // rbx
  void (*v2)(void); // rax
  int v3; // eax
  HANDLE phPrevValue; // [rsp+30h] [rbp+8h] BYREF

  v1 = hObject;
  if ( (unsigned int)hObject >= 0xFFFFFFF4
    && (unsigned int)hObject <= 0xFFFFFFF6
    && SetStdHandleEx((DWORD)hObject, 0LL, &phPrevValue) )
  {
    v1 = phPrevValue;
  }
  v2 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 4LL);
  if ( v2 )
    v2();
  v3 = NtClose(v1);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
