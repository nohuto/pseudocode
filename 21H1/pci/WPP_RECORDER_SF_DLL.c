/*
 * XREFs of WPP_RECORDER_SF_DLL @ 0x1C00033FC
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002F54 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C0018F64 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DLL @ 0x1C00033FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00033FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00033FC: mov     [rsp+arg_0], rbx
 * 00000001C0003401: mov     [rsp+arg_8], rsi
 * 00000001C0003406: push    rdi
 * 00000001C0003407: sub     rsp, 60h
 * 00000001C000340B: mov     rdi, rcx
 * 00000001C000340E: movzx   ebx, r9w
 * 00000001C0003412: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003419: mov     esi, 4
 * 00000001C000341E: mov     eax, [rcx+2Ch]
 * 00000001C0003421: test    al, 10h
 * 00000001C0003423: jnz     loc_1C00120E2
 * 00000001C0003429: and     [rsp+68h+var_10], 0
 * 00000001C000342F: lea     rax, [rsp+68h+arg_38]
 * 00000001C0003437: mov     [rsp+68h+var_18], rsi
 * 00000001C000343C: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0003443: mov     [rsp+68h+var_20], rax
 * 00000001C0003448: mov     r8d, 5
 * 00000001C000344E: mov     [rsp+68h+var_28], rsi
 * 00000001C0003453: lea     rax, [rsp+68h+arg_30]
 * 00000001C000345B: mov     [rsp+68h+var_30], rax
 * 00000001C0003460: mov     edx, esi
 * 00000001C0003462: lea     rax, [rsp+68h+arg_28]
 * 00000001C000346A: mov     [rsp+68h+var_38], rsi
 * 00000001C000346F: mov     [rsp+68h+var_40], rax
 * 00000001C0003474: mov     rcx, rdi
 * 00000001C0003477: mov     word ptr [rsp+68h+var_48], bx
 * 00000001C000347C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003483: nop     dword ptr [rax+rax+00h]
 * 00000001C0003488: mov     rbx, [rsp+68h+arg_0]
 * 00000001C000348D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0003492: add     rsp, 60h
 * 00000001C0003496: pop     rdi
 * 00000001C0003497: retn
 * 00000001C00120E2: cmp     [rcx+29h], sil
 * 00000001C00120E6: jb      loc_1C0003429
 * 00000001C00120EC: and     [rsp+68h+var_18], 0
 * 00000001C00120F2: lea     rdx, [rsp+68h+arg_38]
 * 00000001C00120FA: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012101: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0012108: mov     rcx, [rcx+18h]
 * 00000001C001210C: mov     r9d, ebx
 * 00000001C001210F: mov     [rsp+68h+var_20], rsi
 * 00000001C0012114: mov     [rsp+68h+var_28], rdx
 * 00000001C0012119: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0012121: mov     [rsp+68h+var_30], rsi
 * 00000001C0012126: mov     [rsp+68h+var_38], rdx
 * 00000001C001212B: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0012133: mov     [rsp+68h+var_40], rsi
 * 00000001C0012138: mov     [rsp+68h+var_48], rdx
 * 00000001C001213D: mov     edx, 2Bh ; '+'
 * 00000001C0012142: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012148: nop
 * 00000001C0012149: jmp     loc_1C0003429
 */
