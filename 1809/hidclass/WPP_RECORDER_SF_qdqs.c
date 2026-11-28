/*
 * XREFs of WPP_RECORDER_SF_qdqs @ 0x1C0017E1C
 * Callers:
 *     HidpWaitForSignal @ 0x1C000A510 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqs @ 0x1C0017E1C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017E1C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017E1C: mov     [rsp+arg_0], rbx
 * 00000001C0017E21: mov     [rsp+arg_8], rsi
 * 00000001C0017E26: mov     [rsp+arg_10], rdi
 * 00000001C0017E2B: push    r12
 * 00000001C0017E2D: sub     rsp, 70h
 * 00000001C0017E31: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0017E38: lea     r8, aNull_0; "NULL"
 * 00000001C0017E3F: mov     rdi, [rsp+78h+arg_40]
 * 00000001C0017E47: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0017E4B: mov     rsi, rcx
 * 00000001C0017E4E: mov     eax, [rdx+2Ch]
 * 00000001C0017E51: lea     r9d, [rbx+43h]
 * 00000001C0017E55: lea     r12d, [rbx+9]
 * 00000001C0017E59: test    al, 2
 * 00000001C0017E5B: jz      loc_1C0017F0B
 * 00000001C0017E61: cmp     byte ptr [rdx+29h], 2
 * 00000001C0017E65: jb      loc_1C0017F0B
 * 00000001C0017E6B: test    rdi, rdi
 * 00000001C0017E6E: jz      short loc_1C0017E81
 * 00000001C0017E70: mov     rcx, rbx
 * 00000001C0017E73: inc     rcx
 * 00000001C0017E76: cmp     byte ptr [rdi+rcx], 0
 * 00000001C0017E7A: jnz     short loc_1C0017E73
 * 00000001C0017E7C: inc     rcx
 * 00000001C0017E7F: jmp     short loc_1C0017E86
 * 00000001C0017E81: mov     ecx, 5
 * 00000001C0017E86: test    rdi, rdi
 * 00000001C0017E89: mov     rax, rdi
 * 00000001C0017E8C: mov     edx, 2Bh ; '+'
 * 00000001C0017E91: cmovz   rax, r8
 * 00000001C0017E95: and     [rsp+78h+var_18], 0
 * 00000001C0017E9B: mov     [rsp+78h+var_20], rcx
 * 00000001C0017EA0: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0017EA7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0017EAE: mov     [rsp+78h+var_28], rax
 * 00000001C0017EB3: lea     rax, [rsp+78h+arg_38]
 * 00000001C0017EBB: mov     [rsp+78h+var_30], r12
 * 00000001C0017EC0: mov     [rsp+78h+var_38], rax
 * 00000001C0017EC5: lea     rax, [rsp+78h+arg_30]
 * 00000001C0017ECD: mov     rcx, [rcx+18h]
 * 00000001C0017ED1: mov     [rsp+78h+var_40], 4
 * 00000001C0017EDA: mov     [rsp+78h+var_48], rax
 * 00000001C0017EDF: lea     rax, [rsp+78h+arg_28]
 * 00000001C0017EE7: mov     [rsp+78h+var_50], r12
 * 00000001C0017EEC: mov     [rsp+78h+var_58], rax
 * 00000001C0017EF1: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0017EF8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017EFE: lea     r8, aNull_0; "NULL"
 * 00000001C0017F05: mov     r9d, 42h ; 'B'
 * 00000001C0017F0B: test    rdi, rdi
 * 00000001C0017F0E: jz      short loc_1C0017F1E
 * 00000001C0017F10: inc     rbx
 * 00000001C0017F13: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0017F17: jnz     short loc_1C0017F10
 * 00000001C0017F19: inc     rbx
 * 00000001C0017F1C: jmp     short loc_1C0017F23
 * 00000001C0017F1E: mov     ebx, 5
 * 00000001C0017F23: test    rdi, rdi
 * 00000001C0017F26: lea     rax, [rsp+78h+arg_38]
 * 00000001C0017F2E: mov     edx, 2
 * 00000001C0017F33: mov     rcx, rsi
 * 00000001C0017F36: cmovz   rdi, r8
 * 00000001C0017F3A: and     [rsp+78h+var_10], 0
 * 00000001C0017F40: mov     [rsp+78h+var_18], rbx
 * 00000001C0017F45: mov     r8d, edx
 * 00000001C0017F48: mov     [rsp+78h+var_20], rdi
 * 00000001C0017F4D: mov     [rsp+78h+var_28], r12
 * 00000001C0017F52: mov     [rsp+78h+var_30], rax
 * 00000001C0017F57: lea     rax, [rsp+78h+arg_30]
 * 00000001C0017F5F: mov     [rsp+78h+var_38], 4
 * 00000001C0017F68: mov     [rsp+78h+var_40], rax
 * 00000001C0017F6D: lea     rax, [rsp+78h+arg_28]
 * 00000001C0017F75: mov     [rsp+78h+var_48], r12
 * 00000001C0017F7A: mov     [rsp+78h+var_50], rax
 * 00000001C0017F7F: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C0017F85: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0017F8C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017F93: nop     dword ptr [rax+rax+00h]
 * 00000001C0017F98: lea     r11, [rsp+78h+var_8]
 * 00000001C0017F9D: mov     rbx, [r11+10h]
 * 00000001C0017FA1: mov     rsi, [r11+18h]
 * 00000001C0017FA5: mov     rdi, [r11+20h]
 * 00000001C0017FA9: mov     rsp, r11
 * 00000001C0017FAC: pop     r12
 * 00000001C0017FAE: retn
 */
