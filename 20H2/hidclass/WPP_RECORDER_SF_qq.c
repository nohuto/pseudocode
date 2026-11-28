/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0019814
 * Callers:
 *     CancelAllPingPongIrps @ 0x1C0004CC0 (CancelAllPingPongIrps.c)
 *     HidpSubmitInterruptRead @ 0x1C00091B0 (HidpSubmitInterruptRead.c)
 *     HidpStartAllPingPongs @ 0x1C0009870 (HidpStartAllPingPongs.c)
 *     HidpInterruptReadComplete @ 0x1C000A8C0 (HidpInterruptReadComplete.c)
 *     HidpPingpongBackoffTimerDpc @ 0x1C0019320 (HidpPingpongBackoffTimerDpc.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0020CF4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0020FE0 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021320 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C0019814
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019814
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019814: mov     [rsp+arg_0], rbx
 * 00000001C0019819: mov     [rsp+arg_8], rbp
 * 00000001C001981E: mov     [rsp+arg_10], rsi
 * 00000001C0019823: push    rdi
 * 00000001C0019824: push    r14
 * 00000001C0019826: push    r15
 * 00000001C0019828: sub     rsp, 50h
 * 00000001C001982C: mov     r14d, r8d
 * 00000001C001982F: mov     r15, rcx
 * 00000001C0019832: mov     edi, r8d
 * 00000001C0019835: shr     rdi, 10h
 * 00000001C0019839: movzx   esi, dl
 * 00000001C001983C: lea     ebx, [r14-1]
 * 00000001C0019840: movzx   ebp, r9w
 * 00000001C0019844: mov     r10d, ebx
 * 00000001C0019847: and     ebx, 1Fh
 * 00000001C001984A: shr     r10, 5
 * 00000001C001984E: lea     rax, [rdi+rdi*4]
 * 00000001C0019852: and     r10d, 7FFh
 * 00000001C0019859: mov     edx, ebx
 * 00000001C001985B: mov     ebx, 8
 * 00000001C0019860: lea     r11, [r10+rax*4]
 * 00000001C0019864: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001986B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0019870: bt      eax, edx
 * 00000001C0019873: jnb     short loc_1C00198CD
 * 00000001C0019875: lea     rcx, [rdi+rdi*4]
 * 00000001C0019879: add     rcx, rcx
 * 00000001C001987C: cmp     [r10+rcx*8+29h], sil
 * 00000001C0019881: jb      short loc_1C00198CD
 * 00000001C0019883: and     [rsp+68h+var_28], 0
 * 00000001C0019889: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0019891: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0019898: mov     r9d, ebp
 * 00000001C001989B: mov     r8, [rsp+68h+arg_20]
 * 00000001C00198A3: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00198A8: mov     [rsp+68h+var_30], rbx
 * 00000001C00198AD: mov     [rsp+68h+var_38], rdx
 * 00000001C00198B2: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00198BA: mov     [rsp+68h+var_40], rbx
 * 00000001C00198BF: mov     [rsp+68h+var_48], rdx
 * 00000001C00198C4: lea     edx, [rbx+23h]
 * 00000001C00198C7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00198CD: and     [rsp+68h+var_20], 0
 * 00000001C00198D3: lea     rax, [rsp+68h+arg_30]
 * 00000001C00198DB: mov     r9, [rsp+68h+arg_20]
 * 00000001C00198E3: mov     r8d, r14d
 * 00000001C00198E6: mov     [rsp+68h+var_28], rbx
 * 00000001C00198EB: mov     edx, esi
 * 00000001C00198ED: mov     [rsp+68h+var_30], rax
 * 00000001C00198F2: mov     rcx, r15
 * 00000001C00198F5: lea     rax, [rsp+68h+arg_28]
 * 00000001C00198FD: mov     [rsp+68h+var_38], rbx
 * 00000001C0019902: mov     [rsp+68h+var_40], rax
 * 00000001C0019907: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C001990C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019913: nop     dword ptr [rax+rax+00h]
 * 00000001C0019918: lea     r11, [rsp+68h+var_18]
 * 00000001C001991D: mov     rbx, [r11+20h]
 * 00000001C0019921: mov     rbp, [r11+28h]
 * 00000001C0019925: mov     rsi, [r11+30h]
 * 00000001C0019929: mov     rsp, r11
 * 00000001C001992C: pop     r15
 * 00000001C001992E: pop     r14
 * 00000001C0019930: pop     rdi
 * 00000001C0019931: retn
 */
