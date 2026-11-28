/*
 * XREFs of WPP_RECORDER_SF_DqL @ 0x1C0003D00
 * Callers:
 *     PciPowerDownDevice @ 0x1C0003DA8 (PciPowerDownDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DqL @ 0x1C0003D00
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003D00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003D00: mov     [rsp+arg_0], rbx
 * 00000001C0003D05: mov     [rsp+arg_8], rbp
 * 00000001C0003D0A: push    rdi
 * 00000001C0003D0B: sub     rsp, 60h
 * 00000001C0003D0F: mov     rbx, rcx
 * 00000001C0003D12: mov     edi, 4
 * 00000001C0003D17: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003D1E: lea     ebp, [rdi+12h]
 * 00000001C0003D21: mov     eax, [rcx+2Ch]
 * 00000001C0003D24: test    al, 20h
 * 00000001C0003D26: jnz     loc_1C0013700
 * 00000001C0003D2C: and     [rsp+68h+var_10], 0
 * 00000001C0003D32: lea     rax, [rsp+68h+arg_38]
 * 00000001C0003D3A: mov     [rsp+68h+var_18], rdi
 * 00000001C0003D3F: lea     r9, WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids
 * 00000001C0003D46: mov     [rsp+68h+var_20], rax
 * 00000001C0003D4B: mov     r8d, 6
 * 00000001C0003D51: mov     [rsp+68h+var_28], 8
 * 00000001C0003D5A: lea     rax, [rsp+68h+arg_30]
 * 00000001C0003D62: mov     [rsp+68h+var_30], rax
 * 00000001C0003D67: mov     edx, edi
 * 00000001C0003D69: lea     rax, [rsp+68h+arg_28]
 * 00000001C0003D71: mov     [rsp+68h+var_38], rdi
 * 00000001C0003D76: mov     [rsp+68h+var_40], rax
 * 00000001C0003D7B: mov     rcx, rbx
 * 00000001C0003D7E: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0003D83: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003D8A: nop     dword ptr [rax+rax+00h]
 * 00000001C0003D8F: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0003D94: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0003D99: add     rsp, 60h
 * 00000001C0003D9D: pop     rdi
 * 00000001C0003D9E: retn
 * 00000001C0013700: cmp     [rcx+29h], dil
 * 00000001C0013704: jb      loc_1C0003D2C
 * 00000001C001370A: and     [rsp+68h+var_18], 0
 * 00000001C0013710: lea     rdx, [rsp+68h+arg_38]
 * 00000001C0013718: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001371F: lea     r8, WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids
 * 00000001C0013726: mov     rcx, [rcx+18h]
 * 00000001C001372A: mov     [rsp+68h+var_20], rdi
 * 00000001C001372F: mov     [rsp+68h+var_28], rdx
 * 00000001C0013734: lea     rdx, [rsp+68h+arg_30]
 * 00000001C001373C: mov     [rsp+68h+var_30], 8
 * 00000001C0013745: mov     [rsp+68h+var_38], rdx
 * 00000001C001374A: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0013752: mov     [rsp+68h+var_40], rdi
 * 00000001C0013757: mov     [rsp+68h+var_48], rdx
 * 00000001C001375C: mov     edx, 2Bh ; '+'
 * 00000001C0013761: movzx   r9d, bp
 * 00000001C0013765: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001376B: nop
 * 00000001C001376C: jmp     loc_1C0003D2C
 */
