/*
 * XREFs of WPP_RECORDER_SF_DL @ 0x1C0001FD4
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0001DC8 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C00151F0 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DL @ 0x1C0001FD4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0001FD4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0001FD4: mov     [rsp+arg_0], rbx
 * 00000001C0001FD9: mov     [rsp+arg_8], rsi
 * 00000001C0001FDE: push    rdi
 * 00000001C0001FDF: sub     rsp, 50h
 * 00000001C0001FE3: mov     rdi, rcx
 * 00000001C0001FE6: movzx   ebx, r9w
 * 00000001C0001FEA: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0001FF1: mov     esi, 4
 * 00000001C0001FF6: mov     eax, [rcx+2Ch]
 * 00000001C0001FF9: test    al, 10h
 * 00000001C0001FFB: jnz     loc_1C000CBFE
 * 00000001C0002001: and     [rsp+58h+var_10], 0
 * 00000001C0002007: lea     rax, [rsp+58h+arg_30]
 * 00000001C000200F: mov     [rsp+58h+var_18], rsi
 * 00000001C0002014: lea     r9, WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids
 * 00000001C000201B: mov     [rsp+58h+var_20], rax
 * 00000001C0002020: mov     r8d, 5
 * 00000001C0002026: lea     rax, [rsp+58h+arg_28]
 * 00000001C000202E: mov     [rsp+58h+var_28], rsi
 * 00000001C0002033: mov     [rsp+58h+var_30], rax
 * 00000001C0002038: mov     edx, esi
 * 00000001C000203A: mov     rcx, rdi
 * 00000001C000203D: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0002042: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002049: nop     dword ptr [rax+rax+00h]
 * 00000001C000204E: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002053: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0002058: add     rsp, 50h
 * 00000001C000205C: pop     rdi
 * 00000001C000205D: retn
 * 00000001C000CBFE: cmp     [rcx+29h], sil
 * 00000001C000CC02: jb      loc_1C0002001
 * 00000001C000CC08: and     [rsp+58h+var_18], 0
 * 00000001C000CC0E: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000CC16: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000CC1D: lea     r8, WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids
 * 00000001C000CC24: mov     rcx, [rcx+18h]
 * 00000001C000CC28: mov     [rsp+58h+var_20], rsi
 * 00000001C000CC2D: mov     [rsp+58h+var_28], rdx
 * 00000001C000CC32: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000CC3A: mov     [rsp+58h+var_30], rsi
 * 00000001C000CC3F: mov     [rsp+58h+var_38], rdx
 * 00000001C000CC44: mov     edx, 2Bh ; '+'
 * 00000001C000CC49: movzx   r9d, bx
 * 00000001C000CC4D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000CC53: nop
 * 00000001C000CC54: jmp     loc_1C0002001
 */
