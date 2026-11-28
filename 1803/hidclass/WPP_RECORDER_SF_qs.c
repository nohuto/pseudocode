/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x1C001695C
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qs @ 0x1C001695C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001695C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001695C: mov     rax, rsp
 * 00000001C001695F: mov     [rax+8], rbx
 * 00000001C0016963: mov     [rax+10h], rsi
 * 00000001C0016967: mov     [rax+18h], rdi
 * 00000001C001696B: mov     [rax+20h], r12
 * 00000001C001696F: push    r13
 * 00000001C0016971: sub     rsp, 50h
 * 00000001C0016975: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C001697C: lea     r12, aNull_0; "NULL"
 * 00000001C0016983: mov     rdi, [rsp+58h+arg_30]
 * 00000001C001698B: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001698F: mov     rsi, rcx
 * 00000001C0016992: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0016999: lea     r13d, [rbx+14h]
 * 00000001C001699D: jz      short loc_1C0016A18
 * 00000001C001699F: cmp     byte ptr [rdx+29h], 4
 * 00000001C00169A3: jb      short loc_1C0016A18
 * 00000001C00169A5: test    rdi, rdi
 * 00000001C00169A8: jz      short loc_1C00169BB
 * 00000001C00169AA: mov     rdx, rbx
 * 00000001C00169AD: inc     rdx
 * 00000001C00169B0: cmp     byte ptr [rdi+rdx], 0
 * 00000001C00169B4: jnz     short loc_1C00169AD
 * 00000001C00169B6: inc     rdx
 * 00000001C00169B9: jmp     short loc_1C00169C0
 * 00000001C00169BB: mov     edx, 5
 * 00000001C00169C0: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00169C7: lea     r8, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C00169CE: test    rdi, rdi
 * 00000001C00169D1: movzx   r9d, r13w
 * 00000001C00169D5: mov     rcx, rdi
 * 00000001C00169D8: cmovz   rcx, r12
 * 00000001C00169DC: and     [rsp+58h+var_18], 0
 * 00000001C00169E2: mov     [rsp+58h+var_20], rdx
 * 00000001C00169E7: mov     edx, 2Bh ; '+'
 * 00000001C00169EC: mov     [rsp+58h+var_28], rcx
 * 00000001C00169F1: lea     rcx, [rsp+58h+arg_28]
 * 00000001C00169F9: mov     [rsp+58h+var_30], 8
 * 00000001C0016A02: mov     [rsp+58h+var_38], rcx
 * 00000001C0016A07: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016A0E: mov     rcx, [rcx+18h]
 * 00000001C0016A12: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016A18: test    rdi, rdi
 * 00000001C0016A1B: jz      short loc_1C0016A2B
 * 00000001C0016A1D: inc     rbx
 * 00000001C0016A20: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0016A24: jnz     short loc_1C0016A1D
 * 00000001C0016A26: inc     rbx
 * 00000001C0016A29: jmp     short loc_1C0016A30
 * 00000001C0016A2B: mov     ebx, 5
 * 00000001C0016A30: test    rdi, rdi
 * 00000001C0016A33: lea     rax, [rsp+58h+arg_28]
 * 00000001C0016A3B: mov     edx, 4
 * 00000001C0016A40: lea     r9, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C0016A47: cmovz   rdi, r12
 * 00000001C0016A4B: mov     rcx, rsi
 * 00000001C0016A4E: and     [rsp+58h+var_10], 0
 * 00000001C0016A54: mov     [rsp+58h+var_18], rbx
 * 00000001C0016A59: mov     [rsp+58h+var_20], rdi
 * 00000001C0016A5E: lea     r8d, [rdx+5]
 * 00000001C0016A62: mov     [rsp+58h+var_28], 8
 * 00000001C0016A6B: mov     [rsp+58h+var_30], rax
 * 00000001C0016A70: mov     word ptr [rsp+58h+var_38], r13w
 * 00000001C0016A76: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016A7C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0016A81: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0016A86: mov     rdi, [rsp+58h+arg_10]
 * 00000001C0016A8B: mov     r12, [rsp+58h+arg_18]
 * 00000001C0016A90: add     rsp, 50h
 * 00000001C0016A94: pop     r13
 * 00000001C0016A96: retn
 */
