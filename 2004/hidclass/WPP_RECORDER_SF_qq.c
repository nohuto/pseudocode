/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0017404
 * Callers:
 *     CancelAllPingPongIrps @ 0x1C0004CD0 (CancelAllPingPongIrps.c)
 *     HidpSubmitInterruptRead @ 0x1C0008D60 (HidpSubmitInterruptRead.c)
 *     HidpStartAllPingPongs @ 0x1C0009420 (HidpStartAllPingPongs.c)
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0016F50 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001EA10 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C0017404
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017404
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017404: mov     [rsp+arg_0], rbx
 * 00000001C0017409: mov     [rsp+arg_8], rbp
 * 00000001C001740E: mov     [rsp+arg_10], rsi
 * 00000001C0017413: push    rdi
 * 00000001C0017414: push    r14
 * 00000001C0017416: push    r15
 * 00000001C0017418: sub     rsp, 50h
 * 00000001C001741C: mov     r14d, r8d
 * 00000001C001741F: mov     r15, rcx
 * 00000001C0017422: mov     edi, r8d
 * 00000001C0017425: shr     rdi, 10h
 * 00000001C0017429: movzx   esi, dl
 * 00000001C001742C: lea     ebx, [r14-1]
 * 00000001C0017430: movzx   ebp, r9w
 * 00000001C0017434: mov     r10d, ebx
 * 00000001C0017437: and     ebx, 1Fh
 * 00000001C001743A: shr     r10, 5
 * 00000001C001743E: lea     rax, [rdi+rdi*4]
 * 00000001C0017442: and     r10d, 7FFh
 * 00000001C0017449: mov     edx, ebx
 * 00000001C001744B: mov     ebx, 8
 * 00000001C0017450: lea     r11, [r10+rax*4]
 * 00000001C0017454: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001745B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0017460: bt      eax, edx
 * 00000001C0017463: jnb     short loc_1C00174BD
 * 00000001C0017465: lea     rcx, [rdi+rdi*4]
 * 00000001C0017469: add     rcx, rcx
 * 00000001C001746C: cmp     [r10+rcx*8+29h], sil
 * 00000001C0017471: jb      short loc_1C00174BD
 * 00000001C0017473: and     [rsp+68h+var_28], 0
 * 00000001C0017479: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0017481: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0017488: mov     r9d, ebp
 * 00000001C001748B: mov     r8, [rsp+68h+arg_20]
 * 00000001C0017493: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0017498: mov     [rsp+68h+var_30], rbx
 * 00000001C001749D: mov     [rsp+68h+var_38], rdx
 * 00000001C00174A2: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00174AA: mov     [rsp+68h+var_40], rbx
 * 00000001C00174AF: mov     [rsp+68h+var_48], rdx
 * 00000001C00174B4: lea     edx, [rbx+23h]
 * 00000001C00174B7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00174BD: and     [rsp+68h+var_20], 0
 * 00000001C00174C3: lea     rax, [rsp+68h+arg_30]
 * 00000001C00174CB: mov     r9, [rsp+68h+arg_20]
 * 00000001C00174D3: mov     r8d, r14d
 * 00000001C00174D6: mov     [rsp+68h+var_28], rbx
 * 00000001C00174DB: mov     edx, esi
 * 00000001C00174DD: mov     [rsp+68h+var_30], rax
 * 00000001C00174E2: mov     rcx, r15
 * 00000001C00174E5: lea     rax, [rsp+68h+arg_28]
 * 00000001C00174ED: mov     [rsp+68h+var_38], rbx
 * 00000001C00174F2: mov     [rsp+68h+var_40], rax
 * 00000001C00174F7: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C00174FC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017503: nop     dword ptr [rax+rax+00h]
 * 00000001C0017508: lea     r11, [rsp+68h+var_18]
 * 00000001C001750D: mov     rbx, [r11+20h]
 * 00000001C0017511: mov     rbp, [r11+28h]
 * 00000001C0017515: mov     rsi, [r11+30h]
 * 00000001C0017519: mov     rsp, r11
 * 00000001C001751C: pop     r15
 * 00000001C001751E: pop     r14
 * 00000001C0017520: pop     rdi
 * 00000001C0017521: retn
 */
