/*
 * XREFs of CloseHandle @ 0x180029F40
 * Callers:
 *     CallNamedPipeW @ 0x180004220 (CallNamedPipeW.c)
 *     BaseNlsThreadCleanup @ 0x180010E0C (BaseNlsThreadCleanup.c)
 *     BasepReleaseDataFileHandle @ 0x180015D14 (BasepReleaseDataFileHandle.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002954C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x180029FB8 (GetVolumeNameForRoot.c)
 *     OutputDebugStringA @ 0x180033A80 (OutputDebugStringA.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180039F8C (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003A994 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180044388 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800445C0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180045050 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180046B7C (BasepGetVolumeGUIDFromNTName.c)
 *     MoveFileWithProgressTransactedW @ 0x18004D750 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x18004DF60 (CopyFile2.c)
 *     ReplaceFileExInternal @ 0x18004E320 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x18004F760 (BasepNotifyTrackingService.c)
 *     CopyFileExW @ 0x1800504A0 (CopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180051AF0 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180051BC0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005AD00 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005B5C0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18005DC34 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007B03C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x1800808F0 (FindCloseChangeNotification.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800863B0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     CloseStateLock @ 0x180086810 (CloseStateLock.c)
 *     ReleaseStateLock @ 0x180087980 (ReleaseStateLock.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800885D8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     PrivCopyFileExW @ 0x180089F40 (PrivCopyFileExW.c)
 *     GetFileVersionInfoByHandle @ 0x18008AD70 (GetFileVersionInfoByHandle.c)
 *     _ExtractVersionResource16W @ 0x1800BECEC (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800BF778 (FileInUse.c)
 *     GetDirOfFile @ 0x1800BF7D4 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800C0DD0 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800C1310 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800C160C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800C194C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800C1A98 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800C2060 (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800C2250 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800C2880 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800C29C8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800C2C54 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800C2F54 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800C4010 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800C9018 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800DFA9C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800DFCAC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x1800E2248 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800E2C30 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800E5500 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x1800F0C70 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800F2C50 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800FA728 (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x1800FA93C (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x1800FC7D0 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsoleMembers @ 0x1800FCA10 (_ClosePseudoConsoleMembers.c)
 *     _CreatePseudoConsole @ 0x1800FCAA8 (_CreatePseudoConsole.c)
 *     CloseAllProcessHandles @ 0x180103268 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x180103520 (RemoveHandles.c)
 *     ClearCommError @ 0x180103880 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180103AD0 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x180103C30 (GetCommConfig.c)
 *     GetCommMask @ 0x180103E90 (GetCommMask.c)
 *     GetCommModemStatus @ 0x180103F70 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1801042E0 (GetCommProperties.c)
 *     GetCommState @ 0x1801043F0 (GetCommState.c)
 *     GetCommTimeouts @ 0x1801047A0 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1801049D0 (PurgeComm.c)
 *     SetCommConfig @ 0x180104AC0 (SetCommConfig.c)
 *     SetCommMask @ 0x180104BC0 (SetCommMask.c)
 *     SetCommState @ 0x180104CD0 (SetCommState.c)
 *     SetCommTimeouts @ 0x180105110 (SetCommTimeouts.c)
 *     SetupComm @ 0x180105230 (SetupComm.c)
 *     TransmitCommChar @ 0x180105350 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x180105430 (WaitCommEvent.c)
 *     GetProcessVersion @ 0x180107B20 (GetProcessVersion.c)
 *     ValidateAppXAliasFallback @ 0x18010804C (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x180108660 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x180108A2C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180108C60 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x18010AE70 (SetStdHandleEx.c)
 */

/*
 * Hex-Rays decompilation failed for CloseHandle @ 0x180029F40
 * Reason: Hex-Rays returned no pseudocode for 0x180029F40
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180029F40: push    rbx
 * 0000000180029F42: sub     rsp, 20h
 * 0000000180029F46: mov     rbx, rcx
 * 0000000180029F49: cmp     ecx, 0FFFFFFF4h
 * 0000000180029F4C: jnb     short loc_180029FA5
 * 0000000180029F4E: mov     r9d, 4
 * 0000000180029F54: lea     r8, g_SbModuleTable_KernelBase; "kLsE"
 * 0000000180029F5B: mov     ecx, 0ABABABABh
 * 0000000180029F60: lea     edx, [r9-3]
 * 0000000180029F64: call    cs:__imp_SbSelectProcedure
 * 0000000180029F6B: nop     dword ptr [rax+rax+00h]
 * 0000000180029F70: test    rax, rax
 * 0000000180029F73: jz      short loc_180029F7B
 * 0000000180029F75: call    cs:__guard_dispatch_icall_fptr
 * 0000000180029F7B: mov     rcx, rbx; Handle
 * 0000000180029F7E: call    cs:__imp_NtClose
 * 0000000180029F85: nop     dword ptr [rax+rax+00h]
 * 0000000180029F8A: test    eax, eax
 * 0000000180029F8C: js      short loc_180029F9A
 * 0000000180029F8E: mov     eax, 1
 * 0000000180029F93: add     rsp, 20h
 * 0000000180029F97: pop     rbx
 * 0000000180029F98: retn
 * 0000000180029F9A: mov     ecx, eax
 * 0000000180029F9C: call    BaseSetLastNTError
 * 0000000180029FA1: xor     eax, eax
 * 0000000180029FA3: jmp     short loc_180029F93
 * 0000000180029FA5: cmp     ebx, 0FFFFFFF6h
 * 0000000180029FA8: ja      short loc_180029F4E
 * 0000000180029FAA: jmp     loc_1800A0704
 * 00000001800A0704: lea     r8, [rsp+28h+phPrevValue]; phPrevValue
 * 00000001800A0709: xor     edx, edx; hHandle
 * 00000001800A070B: call    SetStdHandleEx
 * 00000001800A0710: test    eax, eax
 * 00000001800A0712: cmovnz  rbx, [rsp+28h+phPrevValue]
 * 00000001800A0718: jmp     loc_180029F4E
 */
