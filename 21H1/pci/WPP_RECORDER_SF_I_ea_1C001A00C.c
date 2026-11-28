/*
 * XREFs of WPP_RECORDER_SF_I @ 0x1C001A00C
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback @ 0x1C00187A0 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_I @ 0x1C001A00C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A00C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A00C: mov     r11, rsp
 * 00000001C001A00F: mov     [r11+8], rbx
 * 00000001C001A013: push    rsi
 * 00000001C001A014: sub     rsp, 40h
 * 00000001C001A018: mov     rbx, rcx
 * 00000001C001A01B: mov     esi, 2Ah ; '*'
 * 00000001C001A020: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A027: mov     eax, [rcx+2Ch]
 * 00000001C001A02A: test    al, 2
 * 00000001C001A02C: jz      short loc_1C001A068
 * 00000001C001A02E: cmp     byte ptr [rcx+29h], 4
 * 00000001C001A032: jb      short loc_1C001A068
 * 00000001C001A034: and     qword ptr [r11-18h], 0
 * 00000001C001A039: lea     rdx, [r11+30h]
 * 00000001C001A03D: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A044: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001A04B: mov     rcx, [rcx+18h]
 * 00000001C001A04F: mov     qword ptr [r11-20h], 8
 * 00000001C001A057: mov     [r11-28h], rdx
 * 00000001C001A05B: lea     edx, [rsi+1]
 * 00000001C001A05E: movzx   r9d, si
 * 00000001C001A062: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A068: and     [rsp+48h+var_10], 0
 * 00000001C001A06E: lea     rax, [rsp+48h+arg_28]
 * 00000001C001A073: mov     edx, 4
 * 00000001C001A078: mov     [rsp+48h+var_18], 8
 * 00000001C001A081: mov     [rsp+48h+var_20], rax
 * 00000001C001A086: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001A08D: mov     rcx, rbx
 * 00000001C001A090: mov     [rsp+48h+var_28], si
 * 00000001C001A095: lea     r8d, [rdx-2]
 * 00000001C001A099: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A0A0: nop     dword ptr [rax+rax+00h]
 * 00000001C001A0A5: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001A0AA: add     rsp, 40h
 * 00000001C001A0AE: pop     rsi
 * 00000001C001A0AF: retn
 */
