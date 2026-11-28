/*
 * XREFs of CloseHandle @ 0x180036740
 * Callers:
 *     CallNamedPipeW @ 0x180004700 (CallNamedPipeW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x1800076F0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009248 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000A5B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     BaseNlsThreadCleanup @ 0x180016F70 (BaseNlsThreadCleanup.c)
 *     BasepReleaseDataFileHandle @ 0x18002ADC4 (BasepReleaseDataFileHandle.c)
 *     OutputDebugStringA @ 0x18002CF70 (OutputDebugStringA.c)
 *     GetVolumeNameForRoot @ 0x180034C8C (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x180035C24 (BasepGetVolumeNameFromReparsePoint.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003CB38 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004D0A8 (BasepGetVolumeGUIDFromNTName.c)
 *     FindFirstVolumeW @ 0x18004D410 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004EF00 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18004F130 (GetVolumePathNamesForVolumeNameW.c)
 *     MoveFileWithProgressTransactedW @ 0x180064A60 (MoveFileWithProgressTransactedW.c)
 *     ReplaceFileExInternal @ 0x1800652B0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x1800666F0 (BasepNotifyTrackingService.c)
 *     CopyFile2 @ 0x180067680 (CopyFile2.c)
 *     CopyFileExW @ 0x180067820 (CopyFileExW.c)
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x18006B104 (BasepProcessNameGrafting.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18006FC0C (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180082C0C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x1800885D0 (FindCloseChangeNotification.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18008DAB0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     CloseStateLock @ 0x18008DDE0 (CloseStateLock.c)
 *     ReleaseStateLock @ 0x18008EF40 (ReleaseStateLock.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x18008FBBC (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     PrivCopyFileExW @ 0x180091520 (PrivCopyFileExW.c)
 *     GetFileVersionInfoByHandle @ 0x180092380 (GetFileVersionInfoByHandle.c)
 *     _ExtractVersionResource16W @ 0x1800DFF0C (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800E0998 (FileInUse.c)
 *     GetDirOfFile @ 0x1800E09F4 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800E1FF0 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800E2530 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800E282C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800E2B6C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800E2CB8 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800E3280 (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800E3470 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800E408C (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800E41D4 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800E4460 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800E4944 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800E6290 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800EB380 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18010238C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18010259C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180104B08 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801054F0 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x180107DB0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x180113410 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1801153F0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x18011CCBC (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x18011CED0 (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x18011ED60 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsoleMembers @ 0x18011EFA0 (_ClosePseudoConsoleMembers.c)
 *     _CreatePseudoConsole @ 0x18011F038 (_CreatePseudoConsole.c)
 *     CloseAllProcessHandles @ 0x1801257F8 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x180125AB0 (RemoveHandles.c)
 *     ClearCommError @ 0x180125E10 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180126060 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1801261C0 (GetCommConfig.c)
 *     GetCommMask @ 0x180126420 (GetCommMask.c)
 *     GetCommModemStatus @ 0x180126500 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180126870 (GetCommProperties.c)
 *     GetCommState @ 0x180126980 (GetCommState.c)
 *     GetCommTimeouts @ 0x180126D30 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180126F60 (PurgeComm.c)
 *     SetCommConfig @ 0x180127050 (SetCommConfig.c)
 *     SetCommMask @ 0x180127150 (SetCommMask.c)
 *     SetCommState @ 0x180127260 (SetCommState.c)
 *     SetCommTimeouts @ 0x1801276A0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1801277C0 (SetupComm.c)
 *     TransmitCommChar @ 0x1801278E0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1801279C0 (WaitCommEvent.c)
 *     GetProcessVersion @ 0x18012A080 (GetProcessVersion.c)
 *     ValidateAppXAliasFallback @ 0x18012A5AC (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x18012ABC0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x18012AF8C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x18012B1C0 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x18012D400 (SetStdHandleEx.c)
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
