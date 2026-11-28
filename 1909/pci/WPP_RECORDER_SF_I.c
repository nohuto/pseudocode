/*
 * XREFs of WPP_RECORDER_SF_I @ 0x1C00165B0
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback @ 0x1C0014F10 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_I @ 0x1C00165B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00165B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00165B0: mov     r11, rsp
 * 00000001C00165B3: mov     [r11+8], rbx
 * 00000001C00165B7: push    rsi
 * 00000001C00165B8: sub     rsp, 40h
 * 00000001C00165BC: mov     rbx, rcx
 * 00000001C00165BF: mov     esi, 2Ah ; '*'
 * 00000001C00165C4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00165CB: mov     eax, [rcx+2Ch]
 * 00000001C00165CE: test    al, 2
 * 00000001C00165D0: jz      short loc_1C001660C
 * 00000001C00165D2: cmp     byte ptr [rcx+29h], 4
 * 00000001C00165D6: jb      short loc_1C001660C
 * 00000001C00165D8: and     qword ptr [r11-18h], 0
 * 00000001C00165DD: lea     rdx, [r11+30h]
 * 00000001C00165E1: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00165E8: lea     r8, WPP_3b523c5053103ebbaf8cda826ab65a17_Traceguids
 * 00000001C00165EF: mov     rcx, [rcx+18h]
 * 00000001C00165F3: mov     qword ptr [r11-20h], 8
 * 00000001C00165FB: mov     [r11-28h], rdx
 * 00000001C00165FF: lea     edx, [rsi+1]
 * 00000001C0016602: movzx   r9d, si
 * 00000001C0016606: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001660C: and     [rsp+48h+var_10], 0
 * 00000001C0016612: lea     rax, [rsp+48h+arg_28]
 * 00000001C0016617: mov     edx, 4
 * 00000001C001661C: mov     [rsp+48h+var_18], 8
 * 00000001C0016625: mov     [rsp+48h+var_20], rax
 * 00000001C001662A: lea     r9, WPP_3b523c5053103ebbaf8cda826ab65a17_Traceguids
 * 00000001C0016631: mov     rcx, rbx
 * 00000001C0016634: mov     [rsp+48h+var_28], si
 * 00000001C0016639: lea     r8d, [rdx-2]
 * 00000001C001663D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016644: nop     dword ptr [rax+rax+00h]
 * 00000001C0016649: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001664E: add     rsp, 40h
 * 00000001C0016652: pop     rsi
 * 00000001C0016653: retn
 */
