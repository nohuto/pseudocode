/*
 * XREFs of CloseHandle @ 0x18002DCC0
 * Callers:
 *     _ExtractVersionResource16W @ 0x180006F00 (_ExtractVersionResource16W.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800072CC (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18000738C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18000745C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180007734 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     _lambda_50ace4fcca8a9314d40862ee9d4e7174_::operator() @ 0x18000824C (_lambda_50ace4fcca8a9314d40862ee9d4e7174_--operator().c)
 *     BaseNlsThreadCleanup @ 0x180014674 (BaseNlsThreadCleanup.c)
 *     BasepReleaseDataFileHandle @ 0x180017234 (BasepReleaseDataFileHandle.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800245B0 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180024E54 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002CEBC (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002D128 (BasepGetVolumeGUIDFromNTName.c)
 *     GetVolumeNameForRoot @ 0x18002DD34 (GetVolumeNameForRoot.c)
 *     OutputDebugStringA @ 0x180043720 (OutputDebugStringA.c)
 *     BasepCopyFileExW @ 0x1800468B0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     BasepNotifyTrackingService @ 0x180053E70 (BasepNotifyTrackingService.c)
 *     ReplaceFileExInternal @ 0x180054190 (ReplaceFileExInternal.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005D734 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005E868 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x180060A20 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     FindFirstVolumeW @ 0x1800699B0 (FindFirstVolumeW.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180069F30 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepProcessNameGrafting @ 0x180074E18 (BasepProcessNameGrafting.c)
 *     MoveFileWithProgressTransactedW @ 0x180078460 (MoveFileWithProgressTransactedW.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007B76C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     CopyFileExW @ 0x18007C5B0 (CopyFileExW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18007CFD8 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     CopyFile2 @ 0x1800815A0 (CopyFile2.c)
 *     FindCloseChangeNotification @ 0x1800829C0 (FindCloseChangeNotification.c)
 *     GetProcessVersion @ 0x180084A00 (GetProcessVersion.c)
 *     PrivCopyFileExW @ 0x180084B40 (PrivCopyFileExW.c)
 *     CallNamedPipeW @ 0x180087E90 (CallNamedPipeW.c)
 *     GetFileVersionInfoByHandle @ 0x1800891B0 (GetFileVersionInfoByHandle.c)
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x18008E39C (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x18008E81C (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     FileInUse @ 0x1800B7BA8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800B7C00 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800B91C8 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800B9710 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800B9A04 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800B9D48 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800B9E98 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800BA44C (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800BA644 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800BAC04 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800BAD48 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800BAFD8 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800BB2E4 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800BC970 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800C1A24 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     wil::details::lambda_call__lambda_0c0772d7404248102fe597848284555b___::_lambda_call__lambda_0c0772d7404248102fe597848284555b___ @ 0x1800D9694 (wil--details--lambda_call__lambda_0c0772d7404248102fe597848284555b___--_lambda_call__lambda_0c07.c)
 *     ?Release@StateLock@@QEAAJXZ @ 0x1800D9794 (-Release@StateLock@@QEAAJXZ.c)
 *     _lambda_223aa9e089b972c4b6beca42c9dc9818_::operator() @ 0x1800E6B58 (_lambda_223aa9e089b972c4b6beca42c9dc9818_--operator().c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800E8254 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800F0158 (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x1800F036C (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x1800F2570 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsoleMembers @ 0x1800F27A0 (_ClosePseudoConsoleMembers.c)
 *     _CreatePseudoConsole @ 0x1800F2838 (_CreatePseudoConsole.c)
 *     CloseAllProcessHandles @ 0x1800F8F0C (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1800F91AC (RemoveHandles.c)
 *     ClearCommError @ 0x1800F9510 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800F9770 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800F98C0 (GetCommConfig.c)
 *     GetCommMask @ 0x1800F9B20 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800F9C00 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800F9F70 (GetCommProperties.c)
 *     GetCommState @ 0x1800FA070 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800FA420 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800FA650 (PurgeComm.c)
 *     SetCommConfig @ 0x1800FA740 (SetCommConfig.c)
 *     SetCommMask @ 0x1800FA840 (SetCommMask.c)
 *     SetCommState @ 0x1800FA940 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800FAD80 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800FAEA0 (SetupComm.c)
 *     TransmitCommChar @ 0x1800FAFC0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800FB0A0 (WaitCommEvent.c)
 *     ValidateAppXAliasFallback @ 0x1800FDA18 (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x1800FDF60 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800FE32C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800FE560 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x1801007B0 (SetStdHandleEx.c)
 */

/*
 * Hex-Rays decompilation failed for CloseHandle @ 0x18002DCC0
 * Reason: Hex-Rays returned no pseudocode for 0x18002DCC0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018002DCC0: push    rbx
 * 000000018002DCC2: sub     rsp, 20h
 * 000000018002DCC6: mov     rbx, rcx
 * 000000018002DCC9: cmp     ecx, 0FFFFFFF4h
 * 000000018002DCCC: jnb     short loc_18002DD24
 * 000000018002DCCE: mov     r9d, 4
 * 000000018002DCD4: lea     r8, g_SbModuleTable_KernelBase; "kLsE"
 * 000000018002DCDB: mov     ecx, 0ABABABABh
 * 000000018002DCE0: lea     edx, [r9-3]
 * 000000018002DCE4: call    cs:__imp_SbSelectProcedure
 * 000000018002DCEB: nop     dword ptr [rax+rax+00h]
 * 000000018002DCF0: test    rax, rax
 * 000000018002DCF3: jz      short loc_18002DCFB
 * 000000018002DCF5: call    cs:__guard_dispatch_icall_fptr
 * 000000018002DCFB: mov     rcx, rbx; Handle
 * 000000018002DCFE: call    cs:__imp_NtClose
 * 000000018002DD05: nop     dword ptr [rax+rax+00h]
 * 000000018002DD0A: test    eax, eax
 * 000000018002DD0C: js      short loc_18002DD19
 * 000000018002DD0E: mov     eax, 1
 * 000000018002DD13: add     rsp, 20h
 * 000000018002DD17: pop     rbx
 * 000000018002DD18: retn
 * 000000018002DD19: mov     ecx, eax
 * 000000018002DD1B: call    BaseSetLastNTError
 * 000000018002DD20: xor     eax, eax
 * 000000018002DD22: jmp     short loc_18002DD13
 * 000000018002DD24: cmp     ebx, 0FFFFFFF6h
 * 000000018002DD27: ja      short loc_18002DCCE
 * 000000018002DD29: jmp     loc_18009EABC
 * 000000018009EABC: lea     r8, [rsp+28h+phPrevValue]; phPrevValue
 * 000000018009EAC1: xor     edx, edx; hHandle
 * 000000018009EAC3: call    SetStdHandleEx
 * 000000018009EAC8: test    eax, eax
 * 000000018009EACA: cmovnz  rbx, [rsp+28h+phPrevValue]
 * 000000018009EAD0: jmp     loc_18002DCCE
 */
