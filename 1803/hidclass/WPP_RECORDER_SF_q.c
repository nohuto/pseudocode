/*
 * XREFs of WPP_RECORDER_SF_q @ 0x1C00074D0
 * Callers:
 *     HidpSetMaxReportSize @ 0x1C0007424 (HidpSetMaxReportSize.c)
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     HidpGetDeviceFlags @ 0x1C000C0C0 (HidpGetDeviceFlags.c)
 *     HidpFdoPower @ 0x1C0012BC8 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0012F90 (HidpFdoPowerCompletion.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C00139F8 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpInputSuppressWnfCallbackRoutine @ 0x1C0013F80 (HidpInputSuppressWnfCallbackRoutine.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0015054 (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C0015510 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0015810 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C00158B0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0015AA4 (HidpFdoSendIdleIrp.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C0015C84 (HidpFdoUnRegisterWithPoFx.c)
 *     HIDSM_AckingPowerNotRequired @ 0x1C00178D0 (HIDSM_AckingPowerNotRequired.c)
 *     HIDSM_SendingD0OnS0 @ 0x1C0017AE0 (HIDSM_SendingD0OnS0.c)
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0017B50 (HIDSM_SendingD0ResumingFromS0Idle.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001883C (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpAllocatePingPongIrps @ 0x1C0027604 (HidpAllocatePingPongIrps.c)
 *     HidpQueryDeviceRelations @ 0x1C002838C (HidpQueryDeviceRelations.c)
 *     AllocCollectionResources @ 0x1C00294BC (AllocCollectionResources.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x1C00074D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00074D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00074D0: mov     [rsp+arg_0], rbx
 * 00000001C00074D5: mov     [rsp+arg_8], rbp
 * 00000001C00074DA: mov     [rsp+arg_10], rsi
 * 00000001C00074DF: push    rdi
 * 00000001C00074E0: push    r14
 * 00000001C00074E2: push    r15
 * 00000001C00074E4: sub     rsp, 40h
 * 00000001C00074E8: mov     r14d, r8d
 * 00000001C00074EB: mov     sil, dl
 * 00000001C00074EE: mov     edi, r8d
 * 00000001C00074F1: movzx   ebp, r9w
 * 00000001C00074F5: shr     rdi, 10h
 * 00000001C00074F9: mov     r15, rcx
 * 00000001C00074FC: lea     ebx, [r14-1]
 * 00000001C0007500: mov     r10d, ebx
 * 00000001C0007503: and     ebx, 1Fh
 * 00000001C0007506: shr     r10, 5
 * 00000001C000750A: lea     rax, [rdi+rdi*4]
 * 00000001C000750E: and     r10d, 7FFh
 * 00000001C0007515: mov     edx, ebx
 * 00000001C0007517: mov     ebx, 8
 * 00000001C000751C: lea     r11, [r10+rax*4]
 * 00000001C0007520: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0007527: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000752C: bt      eax, edx
 * 00000001C000752F: jnb     short loc_1C0007578
 * 00000001C0007531: lea     rcx, [rdi+rdi*4]
 * 00000001C0007535: add     rcx, rcx
 * 00000001C0007538: cmp     [r10+rcx*8+29h], sil
 * 00000001C000753D: jb      short loc_1C0007578
 * 00000001C000753F: and     [rsp+58h+var_28], 0
 * 00000001C0007545: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000754D: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0007554: mov     r8, [rsp+58h+arg_20]
 * 00000001C000755C: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0007561: mov     [rsp+58h+var_30], rbx
 * 00000001C0007566: mov     [rsp+58h+var_38], rdx
 * 00000001C000756B: lea     edx, [rbx+23h]
 * 00000001C000756E: movzx   r9d, r9w
 * 00000001C0007572: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0007578: and     [rsp+58h+var_20], 0
 * 00000001C000757E: lea     rax, [rsp+58h+arg_28]
 * 00000001C0007586: mov     r9, [rsp+58h+arg_20]
 * 00000001C000758E: mov     r8d, r14d
 * 00000001C0007591: mov     [rsp+58h+var_28], rbx
 * 00000001C0007596: mov     rcx, r15
 * 00000001C0007599: mov     [rsp+58h+var_30], rax
 * 00000001C000759E: movzx   edx, sil
 * 00000001C00075A2: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C00075A7: call    cs:__imp_WppAutoLogTrace
 * 00000001C00075AD: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00075B2: mov     rbp, [rsp+58h+arg_8]
 * 00000001C00075B7: mov     rsi, [rsp+58h+arg_10]
 * 00000001C00075BC: add     rsp, 40h
 * 00000001C00075C0: pop     r15
 * 00000001C00075C2: pop     r14
 * 00000001C00075C4: pop     rdi
 * 00000001C00075C5: retn
 */
