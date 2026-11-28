/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C0005B50
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C00416D0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C0005B50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005B50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005B50: mov     [rsp+arg_0], rbx
 * 00000001C0005B55: push    rdi
 * 00000001C0005B56: sub     rsp, 50h
 * 00000001C0005B5A: mov     rdi, rcx
 * 00000001C0005B5D: movzx   ebx, r9w
 * 00000001C0005B61: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005B68: mov     eax, [rcx+2Ch]
 * 00000001C0005B6B: test    al, 2
 * 00000001C0005B6D: jnz     loc_1C000FF2A
 * 00000001C0005B73: mov     [rsp+58h+var_10], 0
 * 00000001C0005B7C: lea     rax, [rsp+58h+arg_30]
 * 00000001C0005B84: mov     [rsp+58h+var_18], 8
 * 00000001C0005B8D: lea     r9, WPP_007e515d26fe33caa22deedf98a787bb_Traceguids; "]Q~"
 * 00000001C0005B94: mov     [rsp+58h+var_20], rax
 * 00000001C0005B99: mov     edx, 4
 * 00000001C0005B9E: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005BA6: mov     [rsp+58h+var_28], 8
 * 00000001C0005BAF: mov     [rsp+58h+var_30], rax
 * 00000001C0005BB4: mov     rcx, rdi
 * 00000001C0005BB7: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0005BBC: lea     r8d, [rdx-2]
 * 00000001C0005BC0: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005BC7: nop     dword ptr [rax+rax+00h]
 * 00000001C0005BCC: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005BD1: add     rsp, 50h
 * 00000001C0005BD5: pop     rdi
 * 00000001C0005BD6: retn
 * 00000001C000FF2A: cmp     byte ptr [rcx+29h], 4
 * 00000001C000FF2E: jb      loc_1C0005B73
 * 00000001C000FF34: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000FF3B: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000FF43: mov     rcx, [rcx+18h]
 * 00000001C000FF47: lea     r8, WPP_007e515d26fe33caa22deedf98a787bb_Traceguids; "]Q~"
 * 00000001C000FF4E: mov     [rsp+58h+var_18], 0
 * 00000001C000FF57: mov     [rsp+58h+var_20], 8
 * 00000001C000FF60: mov     [rsp+58h+var_28], rdx
 * 00000001C000FF65: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000FF6D: mov     [rsp+58h+var_30], 8
 * 00000001C000FF76: mov     [rsp+58h+var_38], rdx
 * 00000001C000FF7B: mov     edx, 2Bh ; '+'
 * 00000001C000FF80: movzx   r9d, bx
 * 00000001C000FF84: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FF8A: nop
 * 00000001C000FF8B: jmp     loc_1C0005B73
 */
