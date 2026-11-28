/*
 * XREFs of WPP_RECORDER_SF_I @ 0x1C000B2F4
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback @ 0x1C0013F10 (PciBus_PoFxDripsWatchdogCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_I @ 0x1C000B2F4
 * Reason: Hex-Rays returned no pseudocode for 0x1C000B2F4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000B2F4: mov     r11, rsp
 * 00000001C000B2F7: mov     [r11+8], rbx
 * 00000001C000B2FB: push    rsi
 * 00000001C000B2FC: sub     rsp, 40h
 * 00000001C000B300: mov     rbx, rcx
 * 00000001C000B303: mov     esi, 2Ah ; '*'
 * 00000001C000B308: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000B30F: mov     eax, [rcx+2Ch]
 * 00000001C000B312: test    al, 2
 * 00000001C000B314: jz      short loc_1C000B350
 * 00000001C000B316: cmp     byte ptr [rcx+29h], 4
 * 00000001C000B31A: jb      short loc_1C000B350
 * 00000001C000B31C: and     qword ptr [r11-18h], 0
 * 00000001C000B321: lea     rdx, [r11+30h]
 * 00000001C000B325: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000B32C: lea     r8, WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids
 * 00000001C000B333: mov     rcx, [rcx+18h]
 * 00000001C000B337: mov     qword ptr [r11-20h], 8
 * 00000001C000B33F: mov     [r11-28h], rdx
 * 00000001C000B343: lea     edx, [rsi+1]
 * 00000001C000B346: movzx   r9d, si
 * 00000001C000B34A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000B350: and     [rsp+48h+var_10], 0
 * 00000001C000B356: lea     rax, [rsp+48h+arg_28]
 * 00000001C000B35B: mov     edx, 4
 * 00000001C000B360: mov     [rsp+48h+var_18], 8
 * 00000001C000B369: mov     [rsp+48h+var_20], rax
 * 00000001C000B36E: lea     r9, WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids
 * 00000001C000B375: mov     rcx, rbx
 * 00000001C000B378: mov     [rsp+48h+var_28], si
 * 00000001C000B37D: lea     r8d, [rdx-2]
 * 00000001C000B381: call    cs:__imp_WppAutoLogTrace
 * 00000001C000B387: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000B38C: add     rsp, 40h
 * 00000001C000B390: pop     rsi
 * 00000001C000B391: retn
 */
