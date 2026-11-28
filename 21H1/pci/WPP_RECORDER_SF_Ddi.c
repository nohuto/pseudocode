/*
 * XREFs of WPP_RECORDER_SF_Ddi @ 0x1C0003BAC
 * Callers:
 *     PciBus_PoFxIdleState @ 0x1C0003B30 (PciBus_PoFxIdleState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Ddi @ 0x1C0003BAC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003BAC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003BAC: mov     [rsp+arg_0], rbx
 * 00000001C0003BB1: mov     [rsp+arg_8], rbp
 * 00000001C0003BB6: push    rdi
 * 00000001C0003BB7: sub     rsp, 60h
 * 00000001C0003BBB: mov     rbx, rcx
 * 00000001C0003BBE: mov     edi, 4
 * 00000001C0003BC3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003BCA: lea     ebp, [rdi+9]
 * 00000001C0003BCD: mov     eax, [rcx+2Ch]
 * 00000001C0003BD0: test    al, 10h
 * 00000001C0003BD2: jnz     loc_1C0012308
 * 00000001C0003BD8: and     [rsp+68h+var_10], 0
 * 00000001C0003BDE: lea     rax, [rsp+68h+arg_38]
 * 00000001C0003BE6: mov     [rsp+68h+var_18], 8
 * 00000001C0003BEF: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0003BF6: mov     [rsp+68h+var_20], rax
 * 00000001C0003BFB: mov     r8d, 5
 * 00000001C0003C01: mov     [rsp+68h+var_28], rdi
 * 00000001C0003C06: lea     rax, [rsp+68h+arg_30]
 * 00000001C0003C0E: mov     [rsp+68h+var_30], rax
 * 00000001C0003C13: mov     edx, edi
 * 00000001C0003C15: lea     rax, [rsp+68h+arg_28]
 * 00000001C0003C1D: mov     [rsp+68h+var_38], rdi
 * 00000001C0003C22: mov     [rsp+68h+var_40], rax
 * 00000001C0003C27: mov     rcx, rbx
 * 00000001C0003C2A: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0003C2F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003C36: nop     dword ptr [rax+rax+00h]
 * 00000001C0003C3B: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0003C40: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0003C45: add     rsp, 60h
 * 00000001C0003C49: pop     rdi
 * 00000001C0003C4A: retn
 * 00000001C0012308: cmp     [rcx+29h], dil
 * 00000001C001230C: jb      loc_1C0003BD8
 * 00000001C0012312: and     [rsp+68h+var_18], 0
 * 00000001C0012318: lea     rdx, [rsp+68h+arg_38]
 * 00000001C0012320: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012327: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001232E: mov     rcx, [rcx+18h]
 * 00000001C0012332: mov     [rsp+68h+var_20], 8
 * 00000001C001233B: mov     [rsp+68h+var_28], rdx
 * 00000001C0012340: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0012348: mov     [rsp+68h+var_30], rdi
 * 00000001C001234D: mov     [rsp+68h+var_38], rdx
 * 00000001C0012352: lea     rdx, [rsp+68h+arg_28]
 * 00000001C001235A: mov     [rsp+68h+var_40], rdi
 * 00000001C001235F: mov     [rsp+68h+var_48], rdx
 * 00000001C0012364: mov     edx, 2Bh ; '+'
 * 00000001C0012369: movzx   r9d, bp
 * 00000001C001236D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012373: nop
 * 00000001C0012374: jmp     loc_1C0003BD8
 */
