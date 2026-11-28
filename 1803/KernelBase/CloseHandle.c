/*
 * XREFs of CloseHandle @ 0x180034F30
 * Callers:
 *     CloseStateLock @ 0x180003ED0 (CloseStateLock.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180003F30 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ReleaseStateLock @ 0x180004710 (ReleaseStateLock.c)
 *     _ExtractVersionResource16W @ 0x180005968 (_ExtractVersionResource16W.c)
 *     BaseNlsThreadCleanup @ 0x1800086AC (BaseNlsThreadCleanup.c)
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180022014 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180022ED0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180026B68 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x1800275B0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     GetVolumeNameForRoot @ 0x180033B0C (GetVolumeNameForRoot.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18003419C (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800344A4 (BasepGetVolumeNameFromReparsePoint.c)
 *     OutputDebugStringA @ 0x180038C50 (OutputDebugStringA.c)
 *     CopyFile2 @ 0x180047D60 (CopyFile2.c)
 *     CopyFileExW @ 0x180048250 (CopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x18004906C (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180062A40 (GetVolumePathNamesForVolumeNameW.c)
 *     MoveFileWithProgressTransactedW @ 0x1800671B0 (MoveFileWithProgressTransactedW.c)
 *     FindFirstVolumeW @ 0x180067910 (FindFirstVolumeW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18006A5CC (BasepGetVolumeDosLetterNameFromNTName.c)
 *     ReplaceFileExInternal @ 0x18006BFF0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x18006D2F0 (BasepNotifyTrackingService.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800705D8 (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x180072DE0 (FindCloseChangeNotification.c)
 *     GetProcessVersion @ 0x1800765C0 (GetProcessVersion.c)
 *     PrivCopyFileExW @ 0x1800774C0 (PrivCopyFileExW.c)
 *     CallNamedPipeW @ 0x18007A1B0 (CallNamedPipeW.c)
 *     GetFileVersionInfoByHandle @ 0x1800A1450 (GetFileVersionInfoByHandle.c)
 *     FileInUse @ 0x1800A24CC (FileInUse.c)
 *     GetDirOfFile @ 0x1800A2520 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800A3948 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800A4210 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800A4488 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800A47A8 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800A48E4 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800A4E00 (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800A4FDC (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800A5568 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x1800A5854 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800A5B2C (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800A6DC0 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AC21C (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800C45B0 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800C46F4 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800C7C40 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800CFB78 (_anonymous_namespace_--CleanupContextForChildProcess_0.c)
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     _lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator() @ 0x1800D65AC (_lambda_f9bf5f6e6d67481dba0a34289b8d9168_--operator().c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D841C (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800DED8C (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x1800DEF7C (WerpLaunchAeDebug.c)
 *     CloseAllProcessHandles @ 0x1800E4638 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1800E488C (RemoveHandles.c)
 *     ClearCommError @ 0x1800E4BB0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800E4DE0 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800E4F20 (GetCommConfig.c)
 *     GetCommMask @ 0x1800E5170 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800E5240 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800E5570 (GetCommProperties.c)
 *     GetCommState @ 0x1800E5660 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800E59D0 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800E5BE0 (PurgeComm.c)
 *     SetCommConfig @ 0x1800E5CC0 (SetCommConfig.c)
 *     SetCommMask @ 0x1800E5DB0 (SetCommMask.c)
 *     SetCommState @ 0x1800E5EA0 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800E62B0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800E63C0 (SetupComm.c)
 *     TransmitCommChar @ 0x1800E64D0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800E65A0 (WaitCommEvent.c)
 *     DeleteVolumeMountPointW @ 0x1800E8D40 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800E90DC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800E92D0 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x1800EB070 (SetStdHandleEx.c)
 */

BOOL __stdcall CloseHandle(HANDLE hObject)
{
  HANDLE v1; // rbx
  void (*v2)(void); // rax
  struct _PEB *v3; // rax
  int v4; // eax
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF
  HANDLE phPrevValue; // [rsp+40h] [rbp+18h] BYREF

  v1 = hObject;
  if ( (unsigned int)hObject >= 0xFFFFFFF4
    && (unsigned int)hObject <= 0xFFFFFFF6
    && SetStdHandleEx((DWORD)hObject, 0LL, &phPrevValue) )
  {
    v1 = phPrevValue;
  }
  v2 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 4LL);
  if ( v2 )
  {
    if ( (char *)v2 == (char *)SwitchedCloseHandleNoRaiseUMException_WinBLUE )
    {
      v3 = NtCurrentPeb();
      if ( dword_18023D0EC )
      {
        if ( v3->BeingDebugged != 1 )
        {
          ProcessInformation = 0;
          if ( !NtSetInformationProcess(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  ProcessRaiseUMExceptionOnInvalidHandleClose,
                  &ProcessInformation,
                  4u) )
            dword_18023D0EC = 0;
        }
      }
    }
    else if ( (char *)v2 == (char *)SwitchedCloseHandleRaiseUMException_Current )
    {
      if ( dword_18023D0EC != 1 )
      {
        v7 = 1;
        if ( !NtSetInformationProcess(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                ProcessRaiseUMExceptionOnInvalidHandleClose,
                &v7,
                4u) )
          dword_18023D0EC = 1;
      }
    }
    else
    {
      v2();
    }
  }
  v4 = NtClose(v1);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
