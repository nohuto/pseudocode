/*
 * XREFs of WPP_RECORDER_SF_DL @ 0x1C0003000
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002AB4 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C001A0F4 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DL @ 0x1C0003000
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003000
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003000: mov     [rsp+arg_0], rbx
 * 00000001C0003005: mov     [rsp+arg_8], rsi
 * 00000001C000300A: push    rdi
 * 00000001C000300B: sub     rsp, 50h
 * 00000001C000300F: mov     rdi, rcx
 * 00000001C0003012: movzx   ebx, r9w
 * 00000001C0003016: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000301D: mov     esi, 4
 * 00000001C0003022: mov     eax, [rcx+2Ch]
 * 00000001C0003025: test    al, 10h
 * 00000001C0003027: jnz     loc_1C00133EC
 * 00000001C000302D: and     [rsp+58h+var_10], 0
 * 00000001C0003033: lea     rax, [rsp+58h+arg_30]
 * 00000001C000303B: mov     [rsp+58h+var_18], rsi
 * 00000001C0003040: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0003047: mov     [rsp+58h+var_20], rax
 * 00000001C000304C: mov     r8d, 5
 * 00000001C0003052: lea     rax, [rsp+58h+arg_28]
 * 00000001C000305A: mov     [rsp+58h+var_28], rsi
 * 00000001C000305F: mov     [rsp+58h+var_30], rax
 * 00000001C0003064: mov     edx, esi
 * 00000001C0003066: mov     rcx, rdi
 * 00000001C0003069: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C000306E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003075: nop     dword ptr [rax+rax+00h]
 * 00000001C000307A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000307F: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0003084: add     rsp, 50h
 * 00000001C0003088: pop     rdi
 * 00000001C0003089: retn
 * 00000001C00133EC: cmp     [rcx+29h], sil
 * 00000001C00133F0: jb      loc_1C000302D
 * 00000001C00133F6: and     [rsp+58h+var_18], 0
 * 00000001C00133FC: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0013404: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001340B: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0013412: mov     rcx, [rcx+18h]
 * 00000001C0013416: mov     r9d, ebx
 * 00000001C0013419: mov     [rsp+58h+var_20], rsi
 * 00000001C001341E: mov     [rsp+58h+var_28], rdx
 * 00000001C0013423: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001342B: mov     [rsp+58h+var_30], rsi
 * 00000001C0013430: mov     [rsp+58h+var_38], rdx
 * 00000001C0013435: mov     edx, 2Bh ; '+'
 * 00000001C001343A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013440: nop
 * 00000001C0013441: jmp     loc_1C000302D
 */
