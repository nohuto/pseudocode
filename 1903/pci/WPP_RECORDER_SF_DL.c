/*
 * XREFs of WPP_RECORDER_SF_DL @ 0x1C000A910
 * Callers:
 *     PciBus_WakeStateM @ 0x1C000A3C4 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C00156C4 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DL @ 0x1C000A910
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A910
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A910: mov     [rsp+arg_0], rbx
 * 00000001C000A915: mov     [rsp+arg_8], rsi
 * 00000001C000A91A: push    rdi
 * 00000001C000A91B: sub     rsp, 50h
 * 00000001C000A91F: mov     rdi, rcx
 * 00000001C000A922: movzx   ebx, r9w
 * 00000001C000A926: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A92D: mov     esi, 4
 * 00000001C000A932: mov     eax, [rcx+2Ch]
 * 00000001C000A935: test    al, 10h
 * 00000001C000A937: jnz     loc_1C0011868
 * 00000001C000A93D: and     [rsp+58h+var_10], 0
 * 00000001C000A943: lea     rax, [rsp+58h+arg_30]
 * 00000001C000A94B: mov     [rsp+58h+var_18], rsi
 * 00000001C000A950: lea     r9, WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids
 * 00000001C000A957: mov     [rsp+58h+var_20], rax
 * 00000001C000A95C: mov     r8d, 5
 * 00000001C000A962: lea     rax, [rsp+58h+arg_28]
 * 00000001C000A96A: mov     [rsp+58h+var_28], rsi
 * 00000001C000A96F: mov     [rsp+58h+var_30], rax
 * 00000001C000A974: mov     edx, esi
 * 00000001C000A976: mov     rcx, rdi
 * 00000001C000A979: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C000A97E: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A985: nop     dword ptr [rax+rax+00h]
 * 00000001C000A98A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000A98F: mov     rsi, [rsp+58h+arg_8]
 * 00000001C000A994: add     rsp, 50h
 * 00000001C000A998: pop     rdi
 * 00000001C000A999: retn
 * 00000001C0011868: cmp     [rcx+29h], sil
 * 00000001C001186C: jb      loc_1C000A93D
 * 00000001C0011872: and     [rsp+58h+var_18], 0
 * 00000001C0011878: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0011880: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0011887: lea     r8, WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids
 * 00000001C001188E: mov     rcx, [rcx+18h]
 * 00000001C0011892: mov     [rsp+58h+var_20], rsi
 * 00000001C0011897: mov     [rsp+58h+var_28], rdx
 * 00000001C001189C: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00118A4: mov     [rsp+58h+var_30], rsi
 * 00000001C00118A9: mov     [rsp+58h+var_38], rdx
 * 00000001C00118AE: mov     edx, 2Bh ; '+'
 * 00000001C00118B3: movzx   r9d, bx
 * 00000001C00118B7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00118BD: nop
 * 00000001C00118BE: jmp     loc_1C000A93D
 */
