/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14003C350
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140017244 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140017494 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14003C528 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CA.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x14003CAA4 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14003C350
 * Reason: Hex-Rays returned no pseudocode for 0x14003C350
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014003C350: mov     [rsp+arg_0], rbx
 * 000000014003C355: mov     [rsp+arg_8], rbp
 * 000000014003C35A: mov     [rsp+arg_10], rsi
 * 000000014003C35F: push    rdi
 * 000000014003C360: sub     rsp, 20h
 * 000000014003C364: mov     rax, [rdx+10h]
 * 000000014003C368: mov     esi, r9d
 * 000000014003C36B: mov     rbx, rdx
 * 000000014003C36E: mov     edi, [rax+148h]
 * 000000014003C374: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014003C37B: lea     rbp, WPP_GLOBAL_Control
 * 000000014003C382: cmp     rcx, rbp
 * 000000014003C385: jz      short loc_14003C3DE
 * 000000014003C387: test    dword ptr [rcx+1Ch], 1000h
 * 000000014003C38E: jz      short loc_14003C3B2
 * 000000014003C390: cmp     byte ptr [rcx+19h], 4
 * 000000014003C394: jb      short loc_14003C3B2
 * 000000014003C396: mov     rcx, [rcx+10h]
 * 000000014003C39A: lea     r8, WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids
 * 000000014003C3A1: mov     edx, 35h ; '5'
 * 000000014003C3A6: call    WPP_SF_d
 * 000000014003C3AB: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014003C3B2: cmp     rcx, rbp
 * 000000014003C3B5: jz      short loc_14003C3DE
 * 000000014003C3B7: test    dword ptr [rcx+1Ch], 1000h
 * 000000014003C3BE: jz      short loc_14003C3DE
 * 000000014003C3C0: cmp     byte ptr [rcx+19h], 4
 * 000000014003C3C4: jb      short loc_14003C3DE
 * 000000014003C3C6: mov     rcx, [rcx+10h]
 * 000000014003C3CA: lea     r8, WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids
 * 000000014003C3D1: mov     edx, 36h ; '6'
 * 000000014003C3D6: mov     r9d, edi
 * 000000014003C3D9: call    WPP_SF_d
 * 000000014003C3DE: mov     rcx, [rbx+10h]
 * 000000014003C3E2: add     rcx, 40h ; '@'; this
 * 000000014003C3E6: call    ?Stop@Timer@@QEAA_KXZ; Timer::Stop(void)
 * 000000014003C3EB: mov     rcx, [rbx+10h]
 * 000000014003C3EF: add     rcx, 40h ; '@'; this
 * 000000014003C3F3: call    ?ElapsedULONG@Timer@@QEAAKXZ; Timer::ElapsedULONG(void)
 * 000000014003C3F8: mov     r8d, eax
 * 000000014003C3FB: mov     edx, 1907h
 * 000000014003C400: xor     ecx, ecx
 * 000000014003C402: call    cs:__imp_WinSqmSetDWORD
 * 000000014003C408: mov     rcx, [rbx+10h]
 * 000000014003C40C: xor     r8d, r8d
 * 000000014003C40F: test    esi, esi
 * 000000014003C411: mov     r9d, esi
 * 000000014003C414: setnz   r8b
 * 000000014003C418: call    ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z; CSession::SetShellStartupCompleteOrTimedOut(int,ShellStartupWaitStopReason,long)
 * 000000014003C41D: test    edi, edi
 * 000000014003C41F: jnz     short loc_14003C426
 * 000000014003C421: lea     ecx, [rdi+1Dh]
 * 000000014003C424: jmp     short loc_14003C435
 * 000000014003C426: cmp     edi, 1
 * 000000014003C429: jnz     short loc_14003C430
 * 000000014003C42B: call    ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@wil@@CAX_NW4ReportingKind@2@_K@Z; wil::Feature<__WilFeatureTraits_Feature_AutomaticSignOnLockSetting>::ReportUsageToService(bool,wil::ReportingKind,unsigned __int64)
 * 000000014003C430: mov     ecx, 1Eh; unsigned int
 * 000000014003C435: xor     edx, edx; struct _StateMachineSignalData *
 * 000000014003C437: call    ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z; WlStateMachineSetSignal(ulong,_StateMachineSignalData *)
 * 000000014003C43C: test    eax, eax
 * 000000014003C43E: jz      short loc_14003C470
 * 000000014003C440: mov     rcx, cs:WPP_GLOBAL_Control
 * 000000014003C447: cmp     rcx, rbp
 * 000000014003C44A: jz      short loc_14003C470
 * 000000014003C44C: test    byte ptr [rcx+1Ch], 20h
 * 000000014003C450: jz      short loc_14003C470
 * 000000014003C452: cmp     byte ptr [rcx+19h], 2
 * 000000014003C456: jb      short loc_14003C470
 * 000000014003C458: mov     rcx, [rcx+10h]
 * 000000014003C45C: lea     r8, WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids
 * 000000014003C463: mov     edx, 37h ; '7'
 * 000000014003C468: mov     r9d, eax
 * 000000014003C46B: call    WPP_SF_d
 * 000000014003C470: mov     rcx, rbx; struct _WLSM_GLOBAL_CONTEXT *
 * 000000014003C473: mov     rbx, [rsp+28h+arg_0]
 * 000000014003C478: mov     rbp, [rsp+28h+arg_8]
 * 000000014003C47D: mov     rsi, [rsp+28h+arg_10]
 * 000000014003C482: add     rsp, 20h
 * 000000014003C486: pop     rdi
 * 000000014003C487: jmp     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z; PerformPostOOBEWorkIfNecessary(_WLSM_GLOBAL_CONTEXT *)
 */
