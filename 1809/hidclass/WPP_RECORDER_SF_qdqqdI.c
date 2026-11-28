/*
 * XREFs of WPP_RECORDER_SF_qdqqdI @ 0x1C0006C10
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0006A40 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdI @ 0x1C0006C10
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006C10
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006C10: mov     [rsp+arg_0], rbx
 * 00000001C0006C15: push    rsi
 * 00000001C0006C16: sub     rsp, 90h
 * 00000001C0006C1D: mov     rbx, rcx
 * 00000001C0006C20: mov     esi, 0Bh
 * 00000001C0006C25: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0006C2C: mov     eax, [rcx+2Ch]
 * 00000001C0006C2F: test    al, 20h
 * 00000001C0006C31: jnz     loc_1C000F7E8
 * 00000001C0006C37: mov     [rsp+98h+var_10], 0
 * 00000001C0006C43: lea     rax, [rsp+98h+arg_50]
 * 00000001C0006C4B: mov     [rsp+98h+var_18], 8
 * 00000001C0006C57: lea     r9, WPP_9068a41614583375b70a8f75ab922b94_Traceguids
 * 00000001C0006C5E: mov     [rsp+98h+var_20], rax
 * 00000001C0006C63: mov     edx, 4
 * 00000001C0006C68: mov     [rsp+98h+var_28], 4
 * 00000001C0006C71: lea     rax, [rsp+98h+arg_48]
 * 00000001C0006C79: mov     [rsp+98h+var_30], rax
 * 00000001C0006C7E: mov     rcx, rbx
 * 00000001C0006C81: mov     [rsp+98h+var_38], 8
 * 00000001C0006C8A: lea     rax, [rsp+98h+arg_40]
 * 00000001C0006C92: mov     [rsp+98h+var_40], rax
 * 00000001C0006C97: lea     r8d, [rdx+2]
 * 00000001C0006C9B: mov     [rsp+98h+var_48], 8
 * 00000001C0006CA4: lea     rax, [rsp+98h+arg_38]
 * 00000001C0006CAC: mov     [rsp+98h+var_50], rax
 * 00000001C0006CB1: lea     rax, [rsp+98h+arg_30]
 * 00000001C0006CB9: mov     [rsp+98h+var_58], 4
 * 00000001C0006CC2: mov     [rsp+98h+var_60], rax
 * 00000001C0006CC7: lea     rax, [rsp+98h+arg_28]
 * 00000001C0006CCF: mov     [rsp+98h+var_68], 8
 * 00000001C0006CD8: mov     [rsp+98h+var_70], rax
 * 00000001C0006CDD: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0006CE2: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006CE9: nop     dword ptr [rax+rax+00h]
 * 00000001C0006CEE: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0006CF6: add     rsp, 90h
 * 00000001C0006CFD: pop     rsi
 * 00000001C0006CFE: retn
 * 00000001C000F7E8: cmp     byte ptr [rcx+29h], 4
 * 00000001C000F7EC: jb      loc_1C0006C37
 * 00000001C000F7F2: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000F7F9: lea     rdx, [rsp+98h+arg_50]
 * 00000001C000F801: mov     rcx, [rcx+18h]
 * 00000001C000F805: lea     r8, WPP_9068a41614583375b70a8f75ab922b94_Traceguids
 * 00000001C000F80C: mov     [rsp+98h+var_18], 0
 * 00000001C000F818: mov     [rsp+98h+var_20], 8
 * 00000001C000F821: mov     [rsp+98h+var_28], rdx
 * 00000001C000F826: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000F82E: mov     [rsp+98h+var_30], 4
 * 00000001C000F837: mov     [rsp+98h+var_38], rdx
 * 00000001C000F83C: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000F844: mov     [rsp+98h+var_40], 8
 * 00000001C000F84D: mov     [rsp+98h+var_48], rdx
 * 00000001C000F852: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000F85A: mov     [rsp+98h+var_50], 8
 * 00000001C000F863: mov     [rsp+98h+var_58], rdx
 * 00000001C000F868: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000F870: mov     [rsp+98h+var_60], 4
 * 00000001C000F879: mov     [rsp+98h+var_68], rdx
 * 00000001C000F87E: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000F886: mov     [rsp+98h+var_70], 8
 * 00000001C000F88F: mov     [rsp+98h+var_78], rdx
 * 00000001C000F894: mov     edx, 2Bh ; '+'
 * 00000001C000F899: movzx   r9d, si
 * 00000001C000F89D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F8A3: nop
 * 00000001C000F8A4: jmp     loc_1C0006C37
 */
