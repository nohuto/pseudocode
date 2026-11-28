/*
 * XREFs of WPP_RECORDER_SF_qqLS @ 0x1C000FEF0
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLS @ 0x1C000FEF0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FEF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FEF0: mov     [rsp+arg_0], rbx
 * 00000001C000FEF5: mov     [rsp+arg_8], rbp
 * 00000001C000FEFA: mov     [rsp+arg_10], rsi
 * 00000001C000FEFF: push    rdi
 * 00000001C000FF00: push    r12
 * 00000001C000FF02: push    r13
 * 00000001C000FF04: sub     rsp, 70h
 * 00000001C000FF08: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000FF0F: lea     r13, aNull; "NULL"
 * 00000001C000FF16: mov     rdi, [rsp+88h+arg_40]
 * 00000001C000FF1E: xor     ebp, ebp
 * 00000001C000FF20: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000FF24: mov     rsi, rcx
 * 00000001C000FF27: mov     eax, [rdx+2Ch]
 * 00000001C000FF2A: lea     r8d, [rbp+4Bh]
 * 00000001C000FF2E: lea     r12d, [rbp+8]
 * 00000001C000FF32: test    al, 2
 * 00000001C000FF34: jz      loc_1C000FFE3
 * 00000001C000FF3A: cmp     byte ptr [rdx+29h], 4
 * 00000001C000FF3E: jb      loc_1C000FFE3
 * 00000001C000FF44: test    rdi, rdi
 * 00000001C000FF47: jz      short loc_1C000FF5A
 * 00000001C000FF49: mov     rcx, rbx
 * 00000001C000FF4C: inc     rcx
 * 00000001C000FF4F: cmp     [rdi+rcx*2], bp
 * 00000001C000FF53: jnz     short loc_1C000FF4C
 * 00000001C000FF55: inc     rcx
 * 00000001C000FF58: jmp     short loc_1C000FF5F
 * 00000001C000FF5A: mov     ecx, 5
 * 00000001C000FF5F: mov     [rsp+88h+var_28], rbp
 * 00000001C000FF64: add     rcx, rcx
 * 00000001C000FF67: mov     [rsp+88h+var_30], rcx
 * 00000001C000FF6C: test    rdi, rdi
 * 00000001C000FF6F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FF76: mov     rax, rdi
 * 00000001C000FF79: cmovz   rax, r13
 * 00000001C000FF7D: movzx   r9d, r8w
 * 00000001C000FF81: mov     [rsp+88h+var_38], rax
 * 00000001C000FF86: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000FF8D: mov     [rsp+88h+var_40], 4
 * 00000001C000FF96: lea     rax, [rsp+88h+arg_38]
 * 00000001C000FF9E: mov     rcx, [rcx+18h]
 * 00000001C000FFA2: mov     edx, 2Bh ; '+'
 * 00000001C000FFA7: mov     [rsp+88h+var_48], rax
 * 00000001C000FFAC: lea     rax, [rsp+88h+arg_30]
 * 00000001C000FFB4: mov     [rsp+88h+var_50], r12
 * 00000001C000FFB9: mov     [rsp+88h+var_58], rax
 * 00000001C000FFBE: lea     rax, [rsp+88h+arg_28]
 * 00000001C000FFC6: mov     [rsp+88h+var_60], r12
 * 00000001C000FFCB: mov     [rsp+88h+var_68], rax
 * 00000001C000FFD0: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000FFD7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FFDD: mov     r8d, 4Bh ; 'K'
 * 00000001C000FFE3: test    rdi, rdi
 * 00000001C000FFE6: jz      short loc_1C000FFF6
 * 00000001C000FFE8: inc     rbx
 * 00000001C000FFEB: cmp     [rdi+rbx*2], bp
 * 00000001C000FFEF: jnz     short loc_1C000FFE8
 * 00000001C000FFF1: inc     rbx
 * 00000001C000FFF4: jmp     short loc_1C000FFFB
 * 00000001C000FFF6: mov     ebx, 5
 * 00000001C000FFFB: mov     [rsp+88h+var_20], rbp
 * 00000001C0010000: lea     rax, [rbx+rbx]
 * 00000001C0010004: mov     [rsp+88h+var_28], rax
 * 00000001C0010009: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C0010010: test    rdi, rdi
 * 00000001C0010013: lea     rax, [rsp+88h+arg_38]
 * 00000001C001001B: mov     edx, 4
 * 00000001C0010020: mov     rcx, rsi
 * 00000001C0010023: cmovz   rdi, r13
 * 00000001C0010027: mov     [rsp+88h+var_30], rdi
 * 00000001C001002C: mov     [rsp+88h+var_38], 4
 * 00000001C0010035: mov     [rsp+88h+var_40], rax
 * 00000001C001003A: lea     rax, [rsp+88h+arg_30]
 * 00000001C0010042: mov     [rsp+88h+var_48], r12
 * 00000001C0010047: mov     [rsp+88h+var_50], rax
 * 00000001C001004C: lea     rax, [rsp+88h+arg_28]
 * 00000001C0010054: mov     [rsp+88h+var_58], r12
 * 00000001C0010059: mov     [rsp+88h+var_60], rax
 * 00000001C001005E: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C0010064: lea     r8d, [rdx-2]
 * 00000001C0010068: call    cs:__imp_WppAutoLogTrace
 * 00000001C001006E: lea     r11, [rsp+88h+var_18]
 * 00000001C0010073: mov     rbx, [r11+20h]
 * 00000001C0010077: mov     rbp, [r11+28h]
 * 00000001C001007B: mov     rsi, [r11+30h]
 * 00000001C001007F: mov     rsp, r11
 * 00000001C0010082: pop     r13
 * 00000001C0010084: pop     r12
 * 00000001C0010086: pop     rdi
 * 00000001C0010087: retn
 */
