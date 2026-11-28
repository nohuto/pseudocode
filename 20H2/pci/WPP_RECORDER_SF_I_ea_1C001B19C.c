/*
 * XREFs of WPP_RECORDER_SF_I @ 0x1C001B19C
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback @ 0x1C0019930 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_I @ 0x1C001B19C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B19C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B19C: mov     r11, rsp
 * 00000001C001B19F: mov     [r11+8], rbx
 * 00000001C001B1A3: push    rsi
 * 00000001C001B1A4: sub     rsp, 40h
 * 00000001C001B1A8: mov     rbx, rcx
 * 00000001C001B1AB: mov     esi, 2Ah ; '*'
 * 00000001C001B1B0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B1B7: mov     eax, [rcx+2Ch]
 * 00000001C001B1BA: test    al, 2
 * 00000001C001B1BC: jz      short loc_1C001B1F8
 * 00000001C001B1BE: cmp     byte ptr [rcx+29h], 4
 * 00000001C001B1C2: jb      short loc_1C001B1F8
 * 00000001C001B1C4: and     qword ptr [r11-18h], 0
 * 00000001C001B1C9: lea     rdx, [r11+30h]
 * 00000001C001B1CD: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001B1D4: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001B1DB: mov     rcx, [rcx+18h]
 * 00000001C001B1DF: mov     qword ptr [r11-20h], 8
 * 00000001C001B1E7: mov     [r11-28h], rdx
 * 00000001C001B1EB: lea     edx, [rsi+1]
 * 00000001C001B1EE: movzx   r9d, si
 * 00000001C001B1F2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B1F8: and     [rsp+48h+var_10], 0
 * 00000001C001B1FE: lea     rax, [rsp+48h+arg_28]
 * 00000001C001B203: mov     edx, 4
 * 00000001C001B208: mov     [rsp+48h+var_18], 8
 * 00000001C001B211: mov     [rsp+48h+var_20], rax
 * 00000001C001B216: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001B21D: mov     rcx, rbx
 * 00000001C001B220: mov     [rsp+48h+var_28], si
 * 00000001C001B225: lea     r8d, [rdx-2]
 * 00000001C001B229: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B230: nop     dword ptr [rax+rax+00h]
 * 00000001C001B235: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001B23A: add     rsp, 40h
 * 00000001C001B23E: pop     rsi
 * 00000001C001B23F: retn
 */
