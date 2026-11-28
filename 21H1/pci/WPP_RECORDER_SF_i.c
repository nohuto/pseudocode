/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0003AB4
 * Callers:
 *     PciBus_PoFxActive @ 0x1C00037C0 (PciBus_PoFxActive.c)
 *     PciBus_PoFxIdle @ 0x1C0003A20 (PciBus_PoFxIdle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0003AB4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003AB4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003AB4: mov     [rsp+arg_0], rbx
 * 00000001C0003AB9: push    rdi
 * 00000001C0003ABA: sub     rsp, 40h
 * 00000001C0003ABE: mov     rdi, rcx
 * 00000001C0003AC1: movzx   ebx, r9w
 * 00000001C0003AC5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003ACC: mov     eax, [rcx+2Ch]
 * 00000001C0003ACF: test    al, 10h
 * 00000001C0003AD1: jnz     loc_1C00122BE
 * 00000001C0003AD7: and     [rsp+48h+var_10], 0
 * 00000001C0003ADD: lea     rax, [rsp+48h+arg_28]
 * 00000001C0003AE2: mov     edx, 4
 * 00000001C0003AE7: mov     [rsp+48h+var_18], 8
 * 00000001C0003AF0: mov     [rsp+48h+var_20], rax
 * 00000001C0003AF5: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0003AFC: mov     rcx, rdi
 * 00000001C0003AFF: mov     word ptr [rsp+48h+var_28], bx
 * 00000001C0003B04: lea     r8d, [rdx+1]
 * 00000001C0003B08: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003B0F: nop     dword ptr [rax+rax+00h]
 * 00000001C0003B14: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0003B19: add     rsp, 40h
 * 00000001C0003B1D: pop     rdi
 * 00000001C0003B1E: retn
 * 00000001C00122BE: cmp     byte ptr [rcx+29h], 4
 * 00000001C00122C2: jb      loc_1C0003AD7
 * 00000001C00122C8: and     [rsp+48h+var_18], 0
 * 00000001C00122CE: lea     rdx, [rsp+48h+arg_28]
 * 00000001C00122D3: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00122DA: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C00122E1: mov     rcx, [rcx+18h]
 * 00000001C00122E5: mov     r9d, ebx
 * 00000001C00122E8: mov     [rsp+48h+var_20], 8
 * 00000001C00122F1: mov     [rsp+48h+var_28], rdx
 * 00000001C00122F6: mov     edx, 2Bh ; '+'
 * 00000001C00122FB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012301: nop
 * 00000001C0012302: jmp     loc_1C0003AD7
 */
