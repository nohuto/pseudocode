/*
 * XREFs of CloseHandle @ 0x18002DEA0
 * Callers:
 *     _ExtractVersionResource16W @ 0x180006F00 (_ExtractVersionResource16W.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800072C0 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180007380 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180007450 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180007724 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000823C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     BaseNlsThreadCleanup @ 0x180014664 (BaseNlsThreadCleanup.c)
 *     BasepReleaseDataFileHandle @ 0x180017224 (BasepReleaseDataFileHandle.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180024580 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180024E24 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002D09C (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002D308 (BasepGetVolumeGUIDFromNTName.c)
 *     GetVolumeNameForRoot @ 0x18002DF14 (GetVolumeNameForRoot.c)
 *     OutputDebugStringA @ 0x180043BA0 (OutputDebugStringA.c)
 *     BasepCopyFileExW @ 0x1800468F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 *     BasepNotifyTrackingService @ 0x180054630 (BasepNotifyTrackingService.c)
 *     ReplaceFileExInternal @ 0x180054950 (ReplaceFileExInternal.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005DEF4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005F028 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x1800611E0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     FindFirstVolumeW @ 0x18006A170 (FindFirstVolumeW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18006A6F0 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepProcessNameGrafting @ 0x180075758 (BasepProcessNameGrafting.c)
 *     MoveFileWithProgressTransactedW @ 0x180078DA0 (MoveFileWithProgressTransactedW.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007C0CC (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     CopyFileExW @ 0x18007CF10 (CopyFileExW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18007D938 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     CopyFile2 @ 0x180081F00 (CopyFile2.c)
 *     FindCloseChangeNotification @ 0x180083300 (FindCloseChangeNotification.c)
 *     GetProcessVersion @ 0x1800852E0 (GetProcessVersion.c)
 *     PrivCopyFileExW @ 0x180085420 (PrivCopyFileExW.c)
 *     CallNamedPipeW @ 0x180088770 (CallNamedPipeW.c)
 *     GetFileVersionInfoByHandle @ 0x180089A90 (GetFileVersionInfoByHandle.c)
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x18008EC64 (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x18008F0E4 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     FileInUse @ 0x1800B7688 (FileInUse.c)
 *     GetDirOfFile @ 0x1800B76E0 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800B8CA8 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800B91F0 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800B94E4 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800B9828 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800B9978 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800B9F2C (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800BA124 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800BA6E4 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800BA828 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800BAAB8 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800BADC4 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800BC450 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800C1504 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     wil::details::lambda_call__lambda_0c0772d7404248102fe597848284555b___::_lambda_call__lambda_0c0772d7404248102fe597848284555b___ @ 0x1800D9174 (wil--details--lambda_call__lambda_0c0772d7404248102fe597848284555b___--_lambda_call__lambda_0c07.c)
 *     ?Release@StateLock@@QEAAJXZ @ 0x1800D9274 (-Release@StateLock@@QEAAJXZ.c)
 *     _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E64F8 (_lambda_223aa9e089b972c4b6beca42c9dc9818_--operator().c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800E7BF4 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800EFB38 (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x1800EFD4C (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x1800F1F50 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsoleMembers @ 0x1800F2180 (_ClosePseudoConsoleMembers.c)
 *     _CreatePseudoConsole @ 0x1800F2218 (_CreatePseudoConsole.c)
 *     CloseAllProcessHandles @ 0x1800F88EC (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1800F8B8C (RemoveHandles.c)
 *     ClearCommError @ 0x1800F8EF0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800F9150 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800F92A0 (GetCommConfig.c)
 *     GetCommMask @ 0x1800F9500 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800F95E0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800F9950 (GetCommProperties.c)
 *     GetCommState @ 0x1800F9A50 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800F9E00 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800FA030 (PurgeComm.c)
 *     SetCommConfig @ 0x1800FA120 (SetCommConfig.c)
 *     SetCommMask @ 0x1800FA220 (SetCommMask.c)
 *     SetCommState @ 0x1800FA320 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800FA760 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800FA880 (SetupComm.c)
 *     TransmitCommChar @ 0x1800FA9A0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800FAA80 (WaitCommEvent.c)
 *     ValidateAppXAliasFallback @ 0x1800FD3F8 (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x1800FD940 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800FDD0C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800FDF40 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x1801001D0 (SetStdHandleEx.c)
 */

/*
 * Hex-Rays decompilation failed for CloseHandle @ 0x18002DEA0
 * Reason: Hex-Rays returned no pseudocode for 0x18002DEA0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018002DEA0: push    rbx
 * 000000018002DEA2: sub     rsp, 20h
 * 000000018002DEA6: mov     rbx, rcx
 * 000000018002DEA9: cmp     ecx, 0FFFFFFF4h
 * 000000018002DEAC: jnb     short loc_18002DF04
 * 000000018002DEAE: mov     r9d, 4
 * 000000018002DEB4: lea     r8, g_SbModuleTable_KernelBase; "kLsE"
 * 000000018002DEBB: mov     ecx, 0ABABABABh
 * 000000018002DEC0: lea     edx, [r9-3]
 * 000000018002DEC4: call    cs:__imp_SbSelectProcedure
 * 000000018002DECB: nop     dword ptr [rax+rax+00h]
 * 000000018002DED0: test    rax, rax
 * 000000018002DED3: jz      short loc_18002DEDB
 * 000000018002DED5: call    cs:__guard_dispatch_icall_fptr
 * 000000018002DEDB: mov     rcx, rbx; Handle
 * 000000018002DEDE: call    cs:__imp_NtClose
 * 000000018002DEE5: nop     dword ptr [rax+rax+00h]
 * 000000018002DEEA: test    eax, eax
 * 000000018002DEEC: js      short loc_18002DEF9
 * 000000018002DEEE: mov     eax, 1
 * 000000018002DEF3: add     rsp, 20h
 * 000000018002DEF7: pop     rbx
 * 000000018002DEF8: retn
 * 000000018002DEF9: mov     ecx, eax
 * 000000018002DEFB: call    BaseSetLastNTError
 * 000000018002DF00: xor     eax, eax
 * 000000018002DF02: jmp     short loc_18002DEF3
 * 000000018002DF04: cmp     ebx, 0FFFFFFF6h
 * 000000018002DF07: ja      short loc_18002DEAE
 * 000000018002DF09: jmp     loc_18009F344
 * 000000018009F344: lea     r8, [rsp+28h+phPrevValue]; phPrevValue
 * 000000018009F349: xor     edx, edx; hHandle
 * 000000018009F34B: call    SetStdHandleEx
 * 000000018009F350: test    eax, eax
 * 000000018009F352: cmovnz  rbx, [rsp+28h+phPrevValue]
 * 000000018009F358: jmp     loc_18002DEAE
 */
