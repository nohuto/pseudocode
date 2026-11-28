/*
 * XREFs of WPP_RECORDER_SF_dqZ @ 0x1C0006C40
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00258D0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dqZ @ 0x1C0006C40
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006C40
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006C40: mov     [rsp+arg_0], rbx
 * 00000001C0006C45: mov     [rsp+arg_8], rbp
 * 00000001C0006C4A: mov     [rsp+arg_10], rsi
 * 00000001C0006C4F: push    rdi
 * 00000001C0006C50: push    r13
 * 00000001C0006C52: push    r14
 * 00000001C0006C54: sub     rsp, 70h
 * 00000001C0006C58: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006C5F: lea     rdi, aNull; "NULL"
 * 00000001C0006C66: mov     rsi, cs:WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink
 * 00000001C0006C6D: lea     r13, asc_1C001A1CC; "\b"
 * 00000001C0006C74: mov     rbx, [rsp+88h+arg_38]
 * 00000001C0006C7C: xor     ebp, ebp
 * 00000001C0006C7E: mov     eax, [r10+2Ch]
 * 00000001C0006C82: lea     r14d, [rbp+8]
 * 00000001C0006C86: lea     r9d, [rbp+0Eh]
 * 00000001C0006C8A: test    al, 1
 * 00000001C0006C8C: jz      loc_1C0006D31
 * 00000001C0006C92: cmp     byte ptr [r10+29h], 4
 * 00000001C0006C97: jb      loc_1C0006D31
 * 00000001C0006C9D: test    rbx, rbx
 * 00000001C0006CA0: jz      short loc_1C0006CA7
 * 00000001C0006CA2: movzx   eax, word ptr [rbx]
 * 00000001C0006CA5: jmp     short loc_1C0006CAA
 * 00000001C0006CA7: mov     eax, r14d
 * 00000001C0006CAA: test    rbx, rbx
 * 00000001C0006CAD: jz      short loc_1C0006CBA
 * 00000001C0006CAF: cmp     [rbx], bp
 * 00000001C0006CB2: jz      short loc_1C0006CBA
 * 00000001C0006CB4: mov     r8, [rbx+8]
 * 00000001C0006CB8: jmp     short loc_1C0006CBD
 * 00000001C0006CBA: mov     r8, rdi
 * 00000001C0006CBD: mov     [rsp+88h+var_28], rbp
 * 00000001C0006CC2: test    rbx, rbx
 * 00000001C0006CC5: mov     ecx, eax
 * 00000001C0006CC7: mov     rdx, rbx
 * 00000001C0006CCA: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0006CD1: cmovz   rdx, r13
 * 00000001C0006CD5: mov     [rsp+88h+var_30], rcx
 * 00000001C0006CDA: lea     rcx, [rsp+88h+arg_30]
 * 00000001C0006CE2: mov     [rsp+88h+var_38], r8
 * 00000001C0006CE7: lea     r8, WPP_c1cd6a0ed31c37a6b363c1d6228eb939_Traceguids
 * 00000001C0006CEE: mov     [rsp+88h+var_40], 2
 * 00000001C0006CF7: mov     [rsp+88h+var_48], rdx
 * 00000001C0006CFC: mov     edx, 2Bh ; '+'
 * 00000001C0006D01: mov     [rsp+88h+var_50], r14
 * 00000001C0006D06: mov     [rsp+88h+var_58], rcx
 * 00000001C0006D0B: lea     rcx, [rsp+88h+arg_28]
 * 00000001C0006D13: mov     [rsp+88h+var_60], 4
 * 00000001C0006D1C: mov     [rsp+88h+var_68], rcx
 * 00000001C0006D21: mov     rcx, [r10+18h]
 * 00000001C0006D25: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0006D2B: mov     r9d, 0Eh
 * 00000001C0006D31: test    rbx, rbx
 * 00000001C0006D34: jz      short loc_1C0006D3B
 * 00000001C0006D36: movzx   eax, word ptr [rbx]
 * 00000001C0006D39: jmp     short loc_1C0006D3E
 * 00000001C0006D3B: mov     eax, r14d
 * 00000001C0006D3E: test    rbx, rbx
 * 00000001C0006D41: jz      short loc_1C0006D4F
 * 00000001C0006D43: cmp     [rbx], bp
 * 00000001C0006D46: jz      short loc_1C0006D4C
 * 00000001C0006D48: mov     rdi, [rbx+8]
 * 00000001C0006D4C: test    rbx, rbx
 * 00000001C0006D4F: mov     [rsp+88h+var_20], rbp
 * 00000001C0006D54: cmovz   rbx, r13
 * 00000001C0006D58: mov     [rsp+88h+var_28], rax
 * 00000001C0006D5D: mov     edx, 4
 * 00000001C0006D62: mov     [rsp+88h+var_30], rdi
 * 00000001C0006D67: lea     rax, [rsp+88h+arg_30]
 * 00000001C0006D6F: mov     [rsp+88h+var_38], 2
 * 00000001C0006D78: mov     rcx, rsi
 * 00000001C0006D7B: mov     [rsp+88h+var_40], rbx
 * 00000001C0006D80: mov     [rsp+88h+var_48], r14
 * 00000001C0006D85: lea     r8d, [rdx-3]
 * 00000001C0006D89: mov     [rsp+88h+var_50], rax
 * 00000001C0006D8E: lea     rax, [rsp+88h+arg_28]
 * 00000001C0006D96: mov     [rsp+88h+var_58], 4
 * 00000001C0006D9F: mov     [rsp+88h+var_60], rax
 * 00000001C0006DA4: mov     word ptr [rsp+88h+var_68], r9w
 * 00000001C0006DAA: lea     r9, WPP_c1cd6a0ed31c37a6b363c1d6228eb939_Traceguids
 * 00000001C0006DB1: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006DB7: lea     r11, [rsp+88h+var_18]
 * 00000001C0006DBC: mov     rbx, [r11+20h]
 * 00000001C0006DC0: mov     rbp, [r11+28h]
 * 00000001C0006DC4: mov     rsi, [r11+30h]
 * 00000001C0006DC8: mov     rsp, r11
 * 00000001C0006DCB: pop     r14
 * 00000001C0006DCD: pop     r13
 * 00000001C0006DCF: pop     rdi
 * 00000001C0006DD0: retn
 */
