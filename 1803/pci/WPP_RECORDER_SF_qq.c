/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x1C00062D0
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x1C00062D0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00062D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00062D0: mov     [rsp+arg_0], rbx
 * 00000001C00062D5: push    rdi
 * 00000001C00062D6: sub     rsp, 50h
 * 00000001C00062DA: mov     rdi, rcx
 * 00000001C00062DD: movzx   ebx, r9w
 * 00000001C00062E1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00062E8: mov     eax, [rcx+2Ch]
 * 00000001C00062EB: test    al, 2
 * 00000001C00062ED: jnz     loc_1C000F908
 * 00000001C00062F3: mov     [rsp+58h+var_10], 0
 * 00000001C00062FC: lea     rax, [rsp+58h+arg_30]
 * 00000001C0006304: mov     [rsp+58h+var_18], 8
 * 00000001C000630D: lea     r9, WPP_d56c0cd7b3a832f2ca2dcaa0bf978aab_Traceguids
 * 00000001C0006314: mov     [rsp+58h+var_20], rax
 * 00000001C0006319: mov     edx, 4
 * 00000001C000631E: lea     rax, [rsp+58h+arg_28]
 * 00000001C0006326: mov     [rsp+58h+var_28], 8
 * 00000001C000632F: mov     [rsp+58h+var_30], rax
 * 00000001C0006334: mov     rcx, rdi
 * 00000001C0006337: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C000633C: lea     r8d, [rdx-2]
 * 00000001C0006340: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006346: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000634B: add     rsp, 50h
 * 00000001C000634F: pop     rdi
 * 00000001C0006350: retn
 * 00000001C000F908: cmp     byte ptr [rcx+29h], 4
 * 00000001C000F90C: jb      loc_1C00062F3
 * 00000001C000F912: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000F919: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000F921: mov     rcx, [rcx+18h]
 * 00000001C000F925: lea     r8, WPP_d56c0cd7b3a832f2ca2dcaa0bf978aab_Traceguids
 * 00000001C000F92C: mov     [rsp+58h+var_18], 0
 * 00000001C000F935: mov     [rsp+58h+var_20], 8
 * 00000001C000F93E: mov     [rsp+58h+var_28], rdx
 * 00000001C000F943: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000F94B: mov     [rsp+58h+var_30], 8
 * 00000001C000F954: mov     [rsp+58h+var_38], rdx
 * 00000001C000F959: mov     edx, 2Bh ; '+'
 * 00000001C000F95E: movzx   r9d, bx
 * 00000001C000F962: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F968: nop
 * 00000001C000F969: jmp     loc_1C00062F3
 */
