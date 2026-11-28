/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C000A7D8
 * Callers:
 *     CancelAllPingPongIrps @ 0x1C00091D4 (CancelAllPingPongIrps.c)
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0009BF0 (HidpPingpongBackoffTimerDpc.c)
 *     HidpStartAllPingPongs @ 0x1C0009E24 (HidpStartAllPingPongs.c)
 *     HidpSubmitInterruptRead @ 0x1C0009FDC (HidpSubmitInterruptRead.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001883C (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C000A7D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A7D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A7D8: mov     [rsp+arg_0], rbx
 * 00000001C000A7DD: mov     [rsp+arg_8], rbp
 * 00000001C000A7E2: mov     [rsp+arg_10], rsi
 * 00000001C000A7E7: push    rdi
 * 00000001C000A7E8: push    r14
 * 00000001C000A7EA: push    r15
 * 00000001C000A7EC: sub     rsp, 50h
 * 00000001C000A7F0: mov     r14d, r8d
 * 00000001C000A7F3: mov     sil, dl
 * 00000001C000A7F6: mov     edi, r8d
 * 00000001C000A7F9: movzx   ebp, r9w
 * 00000001C000A7FD: shr     rdi, 10h
 * 00000001C000A801: mov     r15, rcx
 * 00000001C000A804: lea     ebx, [r14-1]
 * 00000001C000A808: mov     r10d, ebx
 * 00000001C000A80B: and     ebx, 1Fh
 * 00000001C000A80E: shr     r10, 5
 * 00000001C000A812: lea     rax, [rdi+rdi*4]
 * 00000001C000A816: and     r10d, 7FFh
 * 00000001C000A81D: mov     edx, ebx
 * 00000001C000A81F: mov     ebx, 8
 * 00000001C000A824: lea     r11, [r10+rax*4]
 * 00000001C000A828: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000A82F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000A834: bt      eax, edx
 * 00000001C000A837: jnb     short loc_1C000A892
 * 00000001C000A839: lea     rcx, [rdi+rdi*4]
 * 00000001C000A83D: add     rcx, rcx
 * 00000001C000A840: cmp     [r10+rcx*8+29h], sil
 * 00000001C000A845: jb      short loc_1C000A892
 * 00000001C000A847: and     [rsp+68h+var_28], 0
 * 00000001C000A84D: lea     rdx, [rsp+68h+arg_30]
 * 00000001C000A855: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000A85C: mov     r8, [rsp+68h+arg_20]
 * 00000001C000A864: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000A869: mov     [rsp+68h+var_30], rbx
 * 00000001C000A86E: mov     [rsp+68h+var_38], rdx
 * 00000001C000A873: lea     rdx, [rsp+68h+arg_28]
 * 00000001C000A87B: mov     [rsp+68h+var_40], rbx
 * 00000001C000A880: mov     [rsp+68h+var_48], rdx
 * 00000001C000A885: lea     edx, [rbx+23h]
 * 00000001C000A888: movzx   r9d, r9w
 * 00000001C000A88C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000A892: and     [rsp+68h+var_20], 0
 * 00000001C000A898: lea     rax, [rsp+68h+arg_30]
 * 00000001C000A8A0: mov     r9, [rsp+68h+arg_20]
 * 00000001C000A8A8: mov     r8d, r14d
 * 00000001C000A8AB: mov     [rsp+68h+var_28], rbx
 * 00000001C000A8B0: mov     rcx, r15
 * 00000001C000A8B3: mov     [rsp+68h+var_30], rax
 * 00000001C000A8B8: lea     rax, [rsp+68h+arg_28]
 * 00000001C000A8C0: mov     [rsp+68h+var_38], rbx
 * 00000001C000A8C5: mov     [rsp+68h+var_40], rax
 * 00000001C000A8CA: movzx   edx, sil
 * 00000001C000A8CE: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C000A8D3: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A8D9: lea     r11, [rsp+68h+var_18]
 * 00000001C000A8DE: mov     rbx, [r11+20h]
 * 00000001C000A8E2: mov     rbp, [r11+28h]
 * 00000001C000A8E6: mov     rsi, [r11+30h]
 * 00000001C000A8EA: mov     rsp, r11
 * 00000001C000A8ED: pop     r15
 * 00000001C000A8EF: pop     r14
 * 00000001C000A8F1: pop     rdi
 * 00000001C000A8F2: retn
 */
