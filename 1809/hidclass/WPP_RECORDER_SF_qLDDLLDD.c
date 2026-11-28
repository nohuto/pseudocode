/*
 * XREFs of WPP_RECORDER_SF_qLDDLLDD @ 0x1C0004E20
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLLDD @ 0x1C0004E20
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004E20
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004E20: mov     [rsp+arg_0], rbx
 * 00000001C0004E25: push    rsi
 * 00000001C0004E26: sub     rsp, 0B0h
 * 00000001C0004E2D: mov     rbx, rcx
 * 00000001C0004E30: mov     esi, 36h ; '6'
 * 00000001C0004E35: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004E3C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0004E43: jnz     loc_1C000E0B8
 * 00000001C0004E49: mov     [rsp+0B8h+var_10], 0
 * 00000001C0004E55: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0004E5D: mov     [rsp+0B8h+var_18], 4
 * 00000001C0004E69: lea     r9, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C0004E70: mov     [rsp+0B8h+var_20], rax
 * 00000001C0004E78: mov     edx, 4
 * 00000001C0004E7D: mov     [rsp+0B8h+var_28], 4
 * 00000001C0004E89: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0004E91: mov     [rsp+0B8h+var_30], rax
 * 00000001C0004E99: mov     rcx, rbx
 * 00000001C0004E9C: mov     [rsp+0B8h+var_38], 4
 * 00000001C0004EA8: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0004EB0: mov     [rsp+0B8h+var_40], rax
 * 00000001C0004EB5: lea     r8d, [rdx+5]
 * 00000001C0004EB9: mov     [rsp+0B8h+var_48], 4
 * 00000001C0004EC2: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0004ECA: mov     [rsp+0B8h+var_50], rax
 * 00000001C0004ECF: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0004ED7: mov     [rsp+0B8h+var_58], 4
 * 00000001C0004EE0: mov     [rsp+0B8h+var_60], rax
 * 00000001C0004EE5: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0004EED: mov     [rsp+0B8h+var_68], 4
 * 00000001C0004EF6: mov     [rsp+0B8h+var_70], rax
 * 00000001C0004EFB: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0004F03: mov     [rsp+0B8h+var_78], 4
 * 00000001C0004F0C: mov     [rsp+0B8h+var_80], rax
 * 00000001C0004F11: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0004F19: mov     [rsp+0B8h+var_88], 8
 * 00000001C0004F22: mov     [rsp+0B8h+var_90], rax
 * 00000001C0004F27: mov     word ptr [rsp+0B8h+var_98], si
 * 00000001C0004F2C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004F33: nop     dword ptr [rax+rax+00h]
 * 00000001C0004F38: mov     rbx, [rsp+0B8h+arg_0]
 * 00000001C0004F40: add     rsp, 0B0h
 * 00000001C0004F47: pop     rsi
 * 00000001C0004F48: retn
 * 00000001C000E0B8: cmp     byte ptr [rcx+29h], 4
 * 00000001C000E0BC: jb      loc_1C0004E49
 * 00000001C000E0C2: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000E0C9: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C000E0D1: mov     rcx, [rcx+18h]
 * 00000001C000E0D5: lea     r8, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C000E0DC: mov     [rsp+0B8h+var_18], 0
 * 00000001C000E0E8: mov     [rsp+0B8h+var_20], 4
 * 00000001C000E0F4: mov     [rsp+0B8h+var_28], rdx
 * 00000001C000E0FC: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C000E104: mov     [rsp+0B8h+var_30], 4
 * 00000001C000E110: mov     [rsp+0B8h+var_38], rdx
 * 00000001C000E118: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C000E120: mov     [rsp+0B8h+var_40], 4
 * 00000001C000E129: mov     [rsp+0B8h+var_48], rdx
 * 00000001C000E12E: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C000E136: mov     [rsp+0B8h+var_50], 4
 * 00000001C000E13F: mov     [rsp+0B8h+var_58], rdx
 * 00000001C000E144: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C000E14C: mov     [rsp+0B8h+var_60], 4
 * 00000001C000E155: mov     [rsp+0B8h+var_68], rdx
 * 00000001C000E15A: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C000E162: mov     [rsp+0B8h+var_70], 4
 * 00000001C000E16B: mov     [rsp+0B8h+var_78], rdx
 * 00000001C000E170: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C000E178: mov     [rsp+0B8h+var_80], 4
 * 00000001C000E181: mov     [rsp+0B8h+var_88], rdx
 * 00000001C000E186: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C000E18E: mov     [rsp+0B8h+var_90], 8
 * 00000001C000E197: mov     [rsp+0B8h+var_98], rdx
 * 00000001C000E19C: mov     edx, 2Bh ; '+'
 * 00000001C000E1A1: movzx   r9d, si
 * 00000001C000E1A5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000E1AB: nop
 * 00000001C000E1AC: jmp     loc_1C0004E49
 */
