/*
 * XREFs of WPP_RECORDER_SF_DLL @ 0x1C0002F5C
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002AB4 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C001A0F4 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DLL @ 0x1C0002F5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002F5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002F5C: mov     [rsp+arg_0], rbx
 * 00000001C0002F61: mov     [rsp+arg_8], rsi
 * 00000001C0002F66: push    rdi
 * 00000001C0002F67: sub     rsp, 60h
 * 00000001C0002F6B: mov     rdi, rcx
 * 00000001C0002F6E: movzx   ebx, r9w
 * 00000001C0002F72: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002F79: mov     esi, 4
 * 00000001C0002F7E: mov     eax, [rcx+2Ch]
 * 00000001C0002F81: test    al, 10h
 * 00000001C0002F83: jnz     loc_1C0013380
 * 00000001C0002F89: and     [rsp+68h+var_10], 0
 * 00000001C0002F8F: lea     rax, [rsp+68h+arg_38]
 * 00000001C0002F97: mov     [rsp+68h+var_18], rsi
 * 00000001C0002F9C: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0002FA3: mov     [rsp+68h+var_20], rax
 * 00000001C0002FA8: mov     r8d, 5
 * 00000001C0002FAE: mov     [rsp+68h+var_28], rsi
 * 00000001C0002FB3: lea     rax, [rsp+68h+arg_30]
 * 00000001C0002FBB: mov     [rsp+68h+var_30], rax
 * 00000001C0002FC0: mov     edx, esi
 * 00000001C0002FC2: lea     rax, [rsp+68h+arg_28]
 * 00000001C0002FCA: mov     [rsp+68h+var_38], rsi
 * 00000001C0002FCF: mov     [rsp+68h+var_40], rax
 * 00000001C0002FD4: mov     rcx, rdi
 * 00000001C0002FD7: mov     word ptr [rsp+68h+var_48], bx
 * 00000001C0002FDC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002FE3: nop     dword ptr [rax+rax+00h]
 * 00000001C0002FE8: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0002FED: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0002FF2: add     rsp, 60h
 * 00000001C0002FF6: pop     rdi
 * 00000001C0002FF7: retn
 * 00000001C0013380: cmp     [rcx+29h], sil
 * 00000001C0013384: jb      loc_1C0002F89
 * 00000001C001338A: and     [rsp+68h+var_18], 0
 * 00000001C0013390: lea     rdx, [rsp+68h+arg_38]
 * 00000001C0013398: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001339F: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C00133A6: mov     rcx, [rcx+18h]
 * 00000001C00133AA: mov     r9d, ebx
 * 00000001C00133AD: mov     [rsp+68h+var_20], rsi
 * 00000001C00133B2: mov     [rsp+68h+var_28], rdx
 * 00000001C00133B7: lea     rdx, [rsp+68h+arg_30]
 * 00000001C00133BF: mov     [rsp+68h+var_30], rsi
 * 00000001C00133C4: mov     [rsp+68h+var_38], rdx
 * 00000001C00133C9: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00133D1: mov     [rsp+68h+var_40], rsi
 * 00000001C00133D6: mov     [rsp+68h+var_48], rdx
 * 00000001C00133DB: mov     edx, 2Bh ; '+'
 * 00000001C00133E0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00133E6: nop
 * 00000001C00133E7: jmp     loc_1C0002F89
 */
