/*
 * XREFs of WPP_RECORDER_SF_I @ 0x1C0016178
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback @ 0x1C0014870 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_I @ 0x1C0016178
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016178
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016178: mov     r11, rsp
 * 00000001C001617B: mov     [r11+8], rbx
 * 00000001C001617F: push    rsi
 * 00000001C0016180: sub     rsp, 40h
 * 00000001C0016184: mov     rbx, rcx
 * 00000001C0016187: mov     esi, 2Ah ; '*'
 * 00000001C001618C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016193: mov     eax, [rcx+2Ch]
 * 00000001C0016196: test    al, 2
 * 00000001C0016198: jz      short loc_1C00161D4
 * 00000001C001619A: cmp     byte ptr [rcx+29h], 4
 * 00000001C001619E: jb      short loc_1C00161D4
 * 00000001C00161A0: and     qword ptr [r11-18h], 0
 * 00000001C00161A5: lea     rdx, [r11+30h]
 * 00000001C00161A9: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00161B0: lea     r8, WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids
 * 00000001C00161B7: mov     rcx, [rcx+18h]
 * 00000001C00161BB: mov     qword ptr [r11-20h], 8
 * 00000001C00161C3: mov     [r11-28h], rdx
 * 00000001C00161C7: lea     edx, [rsi+1]
 * 00000001C00161CA: movzx   r9d, si
 * 00000001C00161CE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00161D4: and     [rsp+48h+var_10], 0
 * 00000001C00161DA: lea     rax, [rsp+48h+arg_28]
 * 00000001C00161DF: mov     edx, 4
 * 00000001C00161E4: mov     [rsp+48h+var_18], 8
 * 00000001C00161ED: mov     [rsp+48h+var_20], rax
 * 00000001C00161F2: lea     r9, WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids
 * 00000001C00161F9: mov     rcx, rbx
 * 00000001C00161FC: mov     [rsp+48h+var_28], si
 * 00000001C0016201: lea     r8d, [rdx-2]
 * 00000001C0016205: call    cs:__imp_WppAutoLogTrace
 * 00000001C001620C: nop     dword ptr [rax+rax+00h]
 * 00000001C0016211: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0016216: add     rsp, 40h
 * 00000001C001621A: pop     rsi
 * 00000001C001621B: retn
 */
