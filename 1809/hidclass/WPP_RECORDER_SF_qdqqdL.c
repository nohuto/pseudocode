/*
 * XREFs of WPP_RECORDER_SF_qdqqdL @ 0x1C0003EB0
 * Callers:
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdL @ 0x1C0003EB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003EB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003EB0: mov     [rsp+arg_0], rbx
 * 00000001C0003EB5: push    rsi
 * 00000001C0003EB6: sub     rsp, 90h
 * 00000001C0003EBD: mov     rbx, rcx
 * 00000001C0003EC0: mov     esi, 58h ; 'X'
 * 00000001C0003EC5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003ECC: mov     eax, [rcx+2Ch]
 * 00000001C0003ECF: test    al, al
 * 00000001C0003ED1: js      loc_1C000D806
 * 00000001C0003ED7: mov     [rsp+98h+var_10], 0
 * 00000001C0003EE3: lea     rax, [rsp+98h+arg_50]
 * 00000001C0003EEB: mov     [rsp+98h+var_18], 4
 * 00000001C0003EF7: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0003EFE: mov     [rsp+98h+var_20], rax
 * 00000001C0003F03: mov     edx, 4
 * 00000001C0003F08: mov     [rsp+98h+var_28], 4
 * 00000001C0003F11: lea     rax, [rsp+98h+arg_48]
 * 00000001C0003F19: mov     [rsp+98h+var_30], rax
 * 00000001C0003F1E: mov     rcx, rbx
 * 00000001C0003F21: mov     [rsp+98h+var_38], 8
 * 00000001C0003F2A: lea     rax, [rsp+98h+arg_40]
 * 00000001C0003F32: mov     [rsp+98h+var_40], rax
 * 00000001C0003F37: lea     r8d, [rdx+4]
 * 00000001C0003F3B: mov     [rsp+98h+var_48], 8
 * 00000001C0003F44: lea     rax, [rsp+98h+arg_38]
 * 00000001C0003F4C: mov     [rsp+98h+var_50], rax
 * 00000001C0003F51: lea     rax, [rsp+98h+arg_30]
 * 00000001C0003F59: mov     [rsp+98h+var_58], 4
 * 00000001C0003F62: mov     [rsp+98h+var_60], rax
 * 00000001C0003F67: lea     rax, [rsp+98h+arg_28]
 * 00000001C0003F6F: mov     [rsp+98h+var_68], 8
 * 00000001C0003F78: mov     [rsp+98h+var_70], rax
 * 00000001C0003F7D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0003F82: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003F89: nop     dword ptr [rax+rax+00h]
 * 00000001C0003F8E: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0003F96: add     rsp, 90h
 * 00000001C0003F9D: pop     rsi
 * 00000001C0003F9E: retn
 * 00000001C000D806: cmp     byte ptr [rcx+29h], 4
 * 00000001C000D80A: jb      loc_1C0003ED7
 * 00000001C000D810: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000D817: lea     rdx, [rsp+98h+arg_50]
 * 00000001C000D81F: mov     rcx, [rcx+18h]
 * 00000001C000D823: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C000D82A: mov     [rsp+98h+var_18], 0
 * 00000001C000D836: mov     [rsp+98h+var_20], 4
 * 00000001C000D83F: mov     [rsp+98h+var_28], rdx
 * 00000001C000D844: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000D84C: mov     [rsp+98h+var_30], 4
 * 00000001C000D855: mov     [rsp+98h+var_38], rdx
 * 00000001C000D85A: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000D862: mov     [rsp+98h+var_40], 8
 * 00000001C000D86B: mov     [rsp+98h+var_48], rdx
 * 00000001C000D870: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000D878: mov     [rsp+98h+var_50], 8
 * 00000001C000D881: mov     [rsp+98h+var_58], rdx
 * 00000001C000D886: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000D88E: mov     [rsp+98h+var_60], 4
 * 00000001C000D897: mov     [rsp+98h+var_68], rdx
 * 00000001C000D89C: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000D8A4: mov     [rsp+98h+var_70], 8
 * 00000001C000D8AD: mov     [rsp+98h+var_78], rdx
 * 00000001C000D8B2: mov     edx, 2Bh ; '+'
 * 00000001C000D8B7: movzx   r9d, si
 * 00000001C000D8BB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D8C1: nop
 * 00000001C000D8C2: jmp     loc_1C0003ED7
 */
