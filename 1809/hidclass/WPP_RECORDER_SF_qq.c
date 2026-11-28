/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0015314
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidpStartAllPingPongs @ 0x1C0004080 (HidpStartAllPingPongs.c)
 *     HidpSubmitInterruptRead @ 0x1C0006860 (HidpSubmitInterruptRead.c)
 *     CancelAllPingPongIrps @ 0x1C0008480 (CancelAllPingPongIrps.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0014E80 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001C774 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C0015314
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015314
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015314: mov     [rsp+arg_0], rbx
 * 00000001C0015319: mov     [rsp+arg_8], rbp
 * 00000001C001531E: mov     [rsp+arg_10], rsi
 * 00000001C0015323: push    rdi
 * 00000001C0015324: push    r14
 * 00000001C0015326: push    r15
 * 00000001C0015328: sub     rsp, 50h
 * 00000001C001532C: mov     r14d, r8d
 * 00000001C001532F: mov     sil, dl
 * 00000001C0015332: mov     edi, r8d
 * 00000001C0015335: movzx   ebp, r9w
 * 00000001C0015339: shr     rdi, 10h
 * 00000001C001533D: mov     r15, rcx
 * 00000001C0015340: lea     ebx, [r14-1]
 * 00000001C0015344: mov     r10d, ebx
 * 00000001C0015347: and     ebx, 1Fh
 * 00000001C001534A: shr     r10, 5
 * 00000001C001534E: lea     rax, [rdi+rdi*4]
 * 00000001C0015352: and     r10d, 7FFh
 * 00000001C0015359: mov     edx, ebx
 * 00000001C001535B: mov     ebx, 8
 * 00000001C0015360: lea     r11, [r10+rax*4]
 * 00000001C0015364: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001536B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0015370: bt      eax, edx
 * 00000001C0015373: jnb     short loc_1C00153CE
 * 00000001C0015375: lea     rcx, [rdi+rdi*4]
 * 00000001C0015379: add     rcx, rcx
 * 00000001C001537C: cmp     [r10+rcx*8+29h], sil
 * 00000001C0015381: jb      short loc_1C00153CE
 * 00000001C0015383: and     [rsp+68h+var_28], 0
 * 00000001C0015389: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0015391: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0015398: mov     r8, [rsp+68h+arg_20]
 * 00000001C00153A0: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00153A5: mov     [rsp+68h+var_30], rbx
 * 00000001C00153AA: mov     [rsp+68h+var_38], rdx
 * 00000001C00153AF: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00153B7: mov     [rsp+68h+var_40], rbx
 * 00000001C00153BC: mov     [rsp+68h+var_48], rdx
 * 00000001C00153C1: lea     edx, [rbx+23h]
 * 00000001C00153C4: movzx   r9d, r9w
 * 00000001C00153C8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00153CE: and     [rsp+68h+var_20], 0
 * 00000001C00153D4: lea     rax, [rsp+68h+arg_30]
 * 00000001C00153DC: mov     r9, [rsp+68h+arg_20]
 * 00000001C00153E4: mov     r8d, r14d
 * 00000001C00153E7: mov     [rsp+68h+var_28], rbx
 * 00000001C00153EC: mov     rcx, r15
 * 00000001C00153EF: mov     [rsp+68h+var_30], rax
 * 00000001C00153F4: lea     rax, [rsp+68h+arg_28]
 * 00000001C00153FC: mov     [rsp+68h+var_38], rbx
 * 00000001C0015401: mov     [rsp+68h+var_40], rax
 * 00000001C0015406: movzx   edx, sil
 * 00000001C001540A: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C001540F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0015416: nop     dword ptr [rax+rax+00h]
 * 00000001C001541B: lea     r11, [rsp+68h+var_18]
 * 00000001C0015420: mov     rbx, [r11+20h]
 * 00000001C0015424: mov     rbp, [r11+28h]
 * 00000001C0015428: mov     rsi, [r11+30h]
 * 00000001C001542C: mov     rsp, r11
 * 00000001C001542F: pop     r15
 * 00000001C0015431: pop     r14
 * 00000001C0015433: pop     rdi
 * 00000001C0015434: retn
 */
