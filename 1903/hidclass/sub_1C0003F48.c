/*
 * XREFs of sub_1C0003F48 @ 0x1C0003F48
 * Callers:
 *     sub_1C0003D00 @ 0x1C0003D00 (sub_1C0003D00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0003F48 @ 0x1C0003F48
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003F48
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003F48: mov     [rsp+arg_0], rbx
 * 00000001C0003F4D: mov     [rsp+arg_8], rbp
 * 00000001C0003F52: push    rdi
 * 00000001C0003F53: sub     rsp, 80h
 * 00000001C0003F5A: mov     rbx, rcx
 * 00000001C0003F5D: mov     edi, 4
 * 00000001C0003F62: mov     rcx, cs:off_1C0024008
 * 00000001C0003F69: lea     ebp, [rdi+10h]
 * 00000001C0003F6C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0003F73: jnz     loc_1C001062E
 * 00000001C0003F79: and     [rsp+88h+var_10], 0
 * 00000001C0003F7F: lea     rax, [rsp+88h+arg_48]
 * 00000001C0003F87: mov     [rsp+88h+var_18], rdi
 * 00000001C0003F8C: lea     r9, unk_1C001E168
 * 00000001C0003F93: mov     [rsp+88h+var_20], rax
 * 00000001C0003F98: mov     r8d, 9
 * 00000001C0003F9E: mov     [rsp+88h+var_28], rdi
 * 00000001C0003FA3: lea     rax, [rsp+88h+arg_40]
 * 00000001C0003FAB: mov     [rsp+88h+var_30], rax
 * 00000001C0003FB0: mov     edx, edi
 * 00000001C0003FB2: mov     [rsp+88h+var_38], rdi
 * 00000001C0003FB7: lea     rax, [rsp+88h+arg_38]
 * 00000001C0003FBF: mov     [rsp+88h+var_40], rax
 * 00000001C0003FC4: mov     rcx, rbx
 * 00000001C0003FC7: mov     [rsp+88h+var_48], rdi
 * 00000001C0003FCC: lea     rax, [rsp+88h+arg_30]
 * 00000001C0003FD4: mov     [rsp+88h+var_50], rax
 * 00000001C0003FD9: lea     rax, [rsp+88h+arg_28]
 * 00000001C0003FE1: mov     [rsp+88h+var_58], 8
 * 00000001C0003FEA: mov     [rsp+88h+var_60], rax
 * 00000001C0003FEF: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0003FF4: call    cs:WppAutoLogTrace
 * 00000001C0003FFB: nop     dword ptr [rax+rax+00h]
 * 00000001C0004000: lea     r11, [rsp+88h+var_8]
 * 00000001C0004008: mov     rbx, [r11+10h]
 * 00000001C000400C: mov     rbp, [r11+18h]
 * 00000001C0004010: mov     rsp, r11
 * 00000001C0004013: pop     rdi
 * 00000001C0004014: retn
 * 00000001C001062E: cmp     [rcx+29h], dil
 * 00000001C0010632: jb      loc_1C0003F79
 * 00000001C0010638: and     [rsp+88h+var_18], 0
 * 00000001C001063E: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0010646: mov     rax, cs:qword_1C0025380
 * 00000001C001064D: lea     r8, unk_1C001E168
 * 00000001C0010654: mov     rcx, [rcx+18h]
 * 00000001C0010658: mov     [rsp+88h+var_20], rdi
 * 00000001C001065D: mov     [rsp+88h+var_28], rdx
 * 00000001C0010662: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001066A: mov     [rsp+88h+var_30], rdi
 * 00000001C001066F: mov     [rsp+88h+var_38], rdx
 * 00000001C0010674: lea     rdx, [rsp+88h+arg_38]
 * 00000001C001067C: mov     [rsp+88h+var_40], rdi
 * 00000001C0010681: mov     [rsp+88h+var_48], rdx
 * 00000001C0010686: lea     rdx, [rsp+88h+arg_30]
 * 00000001C001068E: mov     [rsp+88h+var_50], rdi
 * 00000001C0010693: mov     [rsp+88h+var_58], rdx
 * 00000001C0010698: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00106A0: mov     [rsp+88h+var_60], 8
 * 00000001C00106A9: mov     [rsp+88h+var_68], rdx
 * 00000001C00106AE: mov     edx, 2Bh ; '+'
 * 00000001C00106B3: movzx   r9d, bp
 * 00000001C00106B7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00106BD: nop
 * 00000001C00106BE: jmp     loc_1C0003F79
 */
