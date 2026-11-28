/*
 * XREFs of CloseHandle @ 0x18002A350
 * Callers:
 *     CallNamedPipeW @ 0x180004220 (CallNamedPipeW.c)
 *     BaseNlsThreadCleanup @ 0x180010ECC (BaseNlsThreadCleanup.c)
 *     BasepReleaseDataFileHandle @ 0x180015E04 (BasepReleaseDataFileHandle.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002995C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x18002A3C8 (GetVolumeNameForRoot.c)
 *     OutputDebugStringA @ 0x180033E90 (OutputDebugStringA.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18003A39C (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003ADA4 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004493C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180044B70 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180045600 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004712C (BasepGetVolumeGUIDFromNTName.c)
 *     MoveFileWithProgressTransactedW @ 0x18004DD10 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x18004E520 (CopyFile2.c)
 *     ReplaceFileExInternal @ 0x18004E8E0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x18004FD20 (BasepNotifyTrackingService.c)
 *     CopyFileExW @ 0x180050A60 (CopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x1800520B0 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180052180 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180054738 (BaseCopyStream.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005B2C0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005BB80 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18005E1F4 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007B63C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x180080EE0 (FindCloseChangeNotification.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800869A0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     CloseStateLock @ 0x180086E00 (CloseStateLock.c)
 *     ReleaseStateLock @ 0x180087F70 (ReleaseStateLock.c)
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x180088BC8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     PrivCopyFileExW @ 0x18008A530 (PrivCopyFileExW.c)
 *     GetFileVersionInfoByHandle @ 0x18008B360 (GetFileVersionInfoByHandle.c)
 *     _ExtractVersionResource16W @ 0x1800BED0C (_ExtractVersionResource16W.c)
 *     FileInUse @ 0x1800BF798 (FileInUse.c)
 *     GetDirOfFile @ 0x1800BF7F4 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800C0DF0 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800C1330 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800C162C (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800C196C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800C1AB8 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800C2080 (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800C2270 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800C28A0 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800C29E8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800C2C74 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800C2F74 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800C4030 (CreateDirectoryExW.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800C9038 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800DFABC (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800DFCCC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x1800E2268 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800E2C50 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800E5520 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x1800F0C90 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800F2C70 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800FA78C (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x1800FA9A0 (WerpLaunchAeDebug.c)
 *     CreatePseudoConsoleAsUser @ 0x1800FC830 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsoleMembers @ 0x1800FCA70 (_ClosePseudoConsoleMembers.c)
 *     _CreatePseudoConsole @ 0x1800FCB08 (_CreatePseudoConsole.c)
 *     CloseAllProcessHandles @ 0x1801032C8 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x180103580 (RemoveHandles.c)
 *     ClearCommError @ 0x1801038E0 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180103B30 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x180103C90 (GetCommConfig.c)
 *     GetCommMask @ 0x180103EF0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x180103FD0 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180104340 (GetCommProperties.c)
 *     GetCommState @ 0x180104450 (GetCommState.c)
 *     GetCommTimeouts @ 0x180104800 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180104A30 (PurgeComm.c)
 *     SetCommConfig @ 0x180104B20 (SetCommConfig.c)
 *     SetCommMask @ 0x180104C20 (SetCommMask.c)
 *     SetCommState @ 0x180104D30 (SetCommState.c)
 *     SetCommTimeouts @ 0x180105170 (SetCommTimeouts.c)
 *     SetupComm @ 0x180105290 (SetupComm.c)
 *     TransmitCommChar @ 0x1801053B0 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x180105490 (WaitCommEvent.c)
 *     GetProcessVersion @ 0x180107B50 (GetProcessVersion.c)
 *     ValidateAppXAliasFallback @ 0x18010807C (ValidateAppXAliasFallback.c)
 *     DeleteVolumeMountPointW @ 0x180108690 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x180108A5C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x180108C90 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x18010AEA0 (SetStdHandleEx.c)
 */

/*
 * Hex-Rays decompilation failed for CloseHandle @ 0x18002A350
 * Reason: Hex-Rays returned no pseudocode for 0x18002A350
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018002A350: push    rbx
 * 000000018002A352: sub     rsp, 20h
 * 000000018002A356: mov     rbx, rcx
 * 000000018002A359: cmp     ecx, 0FFFFFFF4h
 * 000000018002A35C: jnb     short loc_18002A3B5
 * 000000018002A35E: mov     r9d, 4
 * 000000018002A364: lea     r8, g_SbModuleTable_KernelBase; "kLsE"
 * 000000018002A36B: mov     ecx, 0ABABABABh
 * 000000018002A370: lea     edx, [r9-3]
 * 000000018002A374: call    cs:__imp_SbSelectProcedure
 * 000000018002A37B: nop     dword ptr [rax+rax+00h]
 * 000000018002A380: test    rax, rax
 * 000000018002A383: jz      short loc_18002A38B
 * 000000018002A385: call    cs:__guard_dispatch_icall_fptr
 * 000000018002A38B: mov     rcx, rbx; Handle
 * 000000018002A38E: call    cs:__imp_NtClose
 * 000000018002A395: nop     dword ptr [rax+rax+00h]
 * 000000018002A39A: test    eax, eax
 * 000000018002A39C: js      short loc_18002A3AA
 * 000000018002A39E: mov     eax, 1
 * 000000018002A3A3: add     rsp, 20h
 * 000000018002A3A7: pop     rbx
 * 000000018002A3A8: retn
 * 000000018002A3AA: mov     ecx, eax
 * 000000018002A3AC: call    BaseSetLastNTError
 * 000000018002A3B1: xor     eax, eax
 * 000000018002A3B3: jmp     short loc_18002A3A3
 * 000000018002A3B5: cmp     ebx, 0FFFFFFF6h
 * 000000018002A3B8: ja      short loc_18002A35E
 * 000000018002A3BA: jmp     loc_1800A0A44
 * 00000001800A0A44: lea     r8, [rsp+28h+phPrevValue]; phPrevValue
 * 00000001800A0A49: xor     edx, edx; hHandle
 * 00000001800A0A4B: call    SetStdHandleEx
 * 00000001800A0A50: test    eax, eax
 * 00000001800A0A52: cmovnz  rbx, [rsp+28h+phPrevValue]
 * 00000001800A0A58: jmp     loc_18002A35E
 */
