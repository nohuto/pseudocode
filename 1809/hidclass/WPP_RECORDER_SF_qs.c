/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x1C0009E5C
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qs @ 0x1C0009E5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009E5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009E5C: mov     rax, rsp
 * 00000001C0009E5F: mov     [rax+8], rbx
 * 00000001C0009E63: mov     [rax+10h], rsi
 * 00000001C0009E67: mov     [rax+18h], rdi
 * 00000001C0009E6B: mov     [rax+20h], r12
 * 00000001C0009E6F: push    r13
 * 00000001C0009E71: sub     rsp, 50h
 * 00000001C0009E75: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0009E7C: lea     r12, aNull_0; "NULL"
 * 00000001C0009E83: mov     rdi, [rsp+58h+arg_30]
 * 00000001C0009E8B: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0009E8F: mov     rsi, rcx
 * 00000001C0009E92: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0009E99: lea     r13d, [rbx+14h]
 * 00000001C0009E9D: jnz     loc_1C0010064
 * 00000001C0009EA3: test    rdi, rdi
 * 00000001C0009EA6: jz      loc_1C00100E7
 * 00000001C0009EAC: inc     rbx
 * 00000001C0009EAF: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0009EB3: jnz     short loc_1C0009EAC
 * 00000001C0009EB5: inc     rbx
 * 00000001C0009EB8: test    rdi, rdi
 * 00000001C0009EBB: lea     rax, [rsp+58h+arg_28]
 * 00000001C0009EC3: mov     edx, 4
 * 00000001C0009EC8: lea     r9, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C0009ECF: cmovz   rdi, r12
 * 00000001C0009ED3: mov     rcx, rsi
 * 00000001C0009ED6: and     [rsp+58h+var_10], 0
 * 00000001C0009EDC: mov     [rsp+58h+var_18], rbx
 * 00000001C0009EE1: mov     [rsp+58h+var_20], rdi
 * 00000001C0009EE6: lea     r8d, [rdx+5]
 * 00000001C0009EEA: mov     [rsp+58h+var_28], 8
 * 00000001C0009EF3: mov     [rsp+58h+var_30], rax
 * 00000001C0009EF8: mov     word ptr [rsp+58h+var_38], r13w
 * 00000001C0009EFE: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009F05: nop     dword ptr [rax+rax+00h]
 * 00000001C0009F0A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0009F0F: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0009F14: mov     rdi, [rsp+58h+arg_10]
 * 00000001C0009F19: mov     r12, [rsp+58h+arg_18]
 * 00000001C0009F1E: add     rsp, 50h
 * 00000001C0009F22: pop     r13
 * 00000001C0009F24: retn
 * 00000001C0010064: cmp     byte ptr [rdx+29h], 4
 * 00000001C0010068: jb      loc_1C0009EA3
 * 00000001C001006E: test    rdi, rdi
 * 00000001C0010071: jz      short loc_1C0010084
 * 00000001C0010073: mov     rdx, rbx
 * 00000001C0010076: inc     rdx
 * 00000001C0010079: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001007D: jnz     short loc_1C0010076
 * 00000001C001007F: inc     rdx
 * 00000001C0010082: jmp     short loc_1C0010089
 * 00000001C0010084: mov     edx, 5
 * 00000001C0010089: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0010090: lea     r8, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C0010097: test    rdi, rdi
 * 00000001C001009A: movzx   r9d, r13w
 * 00000001C001009E: mov     rcx, rdi
 * 00000001C00100A1: cmovz   rcx, r12
 * 00000001C00100A5: and     [rsp+58h+var_18], 0
 * 00000001C00100AB: mov     [rsp+58h+var_20], rdx
 * 00000001C00100B0: mov     edx, 2Bh ; '+'
 * 00000001C00100B5: mov     [rsp+58h+var_28], rcx
 * 00000001C00100BA: lea     rcx, [rsp+58h+arg_28]
 * 00000001C00100C2: mov     [rsp+58h+var_30], 8
 * 00000001C00100CB: mov     [rsp+58h+var_38], rcx
 * 00000001C00100D0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00100D7: mov     rcx, [rcx+18h]
 * 00000001C00100DB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00100E1: nop
 * 00000001C00100E2: jmp     loc_1C0009EA3
 * 00000001C00100E7: mov     ebx, 5
 * 00000001C00100EC: jmp     loc_1C0009EB8
 */
