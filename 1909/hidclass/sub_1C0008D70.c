/*
 * XREFs of sub_1C0008D70 @ 0x1C0008D70
 * Callers:
 *     sub_1C0007B60 @ 0x1C0007B60 (sub_1C0007B60.c)
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0008D70 @ 0x1C0008D70
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008D70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008D70: mov     [rsp+arg_0], rbx
 * 00000001C0008D75: mov     [rsp+arg_8], rsi
 * 00000001C0008D7A: push    rdi
 * 00000001C0008D7B: sub     rsp, 0B0h
 * 00000001C0008D82: mov     rsi, rcx
 * 00000001C0008D85: movzx   edi, r9w
 * 00000001C0008D89: mov     rcx, cs:off_1C0024008
 * 00000001C0008D90: movzx   ebx, dl
 * 00000001C0008D93: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008D9A: jnz     loc_1C0011562
 * 00000001C0008DA0: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008DAC: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008DB4: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008DC0: lea     r9, unk_1C001E188
 * 00000001C0008DC7: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008DCF: mov     r8d, 9
 * 00000001C0008DD5: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008DE1: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008DE9: mov     [rsp+0B8h+var_30], rax
 * 00000001C0008DF1: mov     rcx, rsi
 * 00000001C0008DF4: mov     [rsp+0B8h+var_38], 4
 * 00000001C0008E00: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0008E08: mov     [rsp+0B8h+var_40], rax
 * 00000001C0008E0D: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0008E15: mov     [rsp+0B8h+var_48], 4
 * 00000001C0008E1E: mov     [rsp+0B8h+var_50], rax
 * 00000001C0008E23: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0008E2B: mov     [rsp+0B8h+var_58], 4
 * 00000001C0008E34: mov     [rsp+0B8h+var_60], rax
 * 00000001C0008E39: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0008E41: mov     [rsp+0B8h+var_68], 4
 * 00000001C0008E4A: mov     [rsp+0B8h+var_70], rax
 * 00000001C0008E4F: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0008E57: mov     [rsp+0B8h+var_78], 4
 * 00000001C0008E60: mov     [rsp+0B8h+var_80], rax
 * 00000001C0008E65: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0008E6D: mov     [rsp+0B8h+var_88], 8
 * 00000001C0008E76: mov     [rsp+0B8h+var_90], rax
 * 00000001C0008E7B: movzx   edx, bl
 * 00000001C0008E7E: mov     word ptr [rsp+0B8h+var_98], di
 * 00000001C0008E83: call    cs:WppAutoLogTrace
 * 00000001C0008E8A: nop     dword ptr [rax+rax+00h]
 * 00000001C0008E8F: lea     r11, [rsp+0B8h+var_8]
 * 00000001C0008E97: mov     rbx, [r11+10h]
 * 00000001C0008E9B: mov     rsi, [r11+18h]
 * 00000001C0008E9F: mov     rsp, r11
 * 00000001C0008EA2: pop     rdi
 * 00000001C0008EA3: retn
 * 00000001C0011562: cmp     [rcx+29h], bl
 * 00000001C0011565: jb      loc_1C0008DA0
 * 00000001C001156B: mov     rax, cs:qword_1C0025380
 * 00000001C0011572: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C001157A: mov     rcx, [rcx+18h]
 * 00000001C001157E: lea     r8, unk_1C001E188
 * 00000001C0011585: mov     [rsp+0B8h+var_18], 0
 * 00000001C0011591: mov     [rsp+0B8h+var_20], 4
 * 00000001C001159D: mov     [rsp+0B8h+var_28], rdx
 * 00000001C00115A5: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C00115AD: mov     [rsp+0B8h+var_30], 4
 * 00000001C00115B9: mov     [rsp+0B8h+var_38], rdx
 * 00000001C00115C1: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C00115C9: mov     [rsp+0B8h+var_40], 4
 * 00000001C00115D2: mov     [rsp+0B8h+var_48], rdx
 * 00000001C00115D7: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C00115DF: mov     [rsp+0B8h+var_50], 4
 * 00000001C00115E8: mov     [rsp+0B8h+var_58], rdx
 * 00000001C00115ED: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C00115F5: mov     [rsp+0B8h+var_60], 4
 * 00000001C00115FE: mov     [rsp+0B8h+var_68], rdx
 * 00000001C0011603: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C001160B: mov     [rsp+0B8h+var_70], 4
 * 00000001C0011614: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0011619: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C0011621: mov     [rsp+0B8h+var_80], 4
 * 00000001C001162A: mov     [rsp+0B8h+var_88], rdx
 * 00000001C001162F: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C0011637: mov     [rsp+0B8h+var_90], 8
 * 00000001C0011640: mov     [rsp+0B8h+var_98], rdx
 * 00000001C0011645: mov     edx, 2Bh ; '+'
 * 00000001C001164A: movzx   r9d, di
 * 00000001C001164E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011654: nop
 * 00000001C0011655: jmp     loc_1C0008DA0
 */
