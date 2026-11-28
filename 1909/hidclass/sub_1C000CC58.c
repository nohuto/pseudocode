/*
 * XREFs of sub_1C000CC58 @ 0x1C000CC58
 * Callers:
 *     sub_1C000C730 @ 0x1C000C730 (sub_1C000C730.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000CC58 @ 0x1C000CC58
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CC58
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CC58: mov     rax, rsp
 * 00000001C000CC5B: mov     [rax+8], rbx
 * 00000001C000CC5F: mov     [rax+10h], rdi
 * 00000001C000CC63: mov     [rax+18h], r14
 * 00000001C000CC67: push    rbp
 * 00000001C000CC68: lea     rbp, [rax-27h]
 * 00000001C000CC6C: sub     rsp, 90h
 * 00000001C000CC73: mov     rbx, rcx
 * 00000001C000CC76: mov     edi, 4
 * 00000001C000CC7B: mov     rcx, cs:off_1C0024008
 * 00000001C000CC82: lea     r14d, [rdi+49h]
 * 00000001C000CC86: mov     eax, [rcx+2Ch]
 * 00000001C000CC89: test    al, 2
 * 00000001C000CC8B: jnz     loc_1C0011BF6
 * 00000001C000CC91: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000CC9A: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000CC9E: mov     [rsp+90h+var_10], rdi
 * 00000001C000CCA6: lea     r9, unk_1C001E198
 * 00000001C000CCAD: mov     [rsp+90h+var_18], rax
 * 00000001C000CCB2: mov     r8d, 2
 * 00000001C000CCB8: mov     [rsp+90h+var_20], rdi
 * 00000001C000CCBD: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000CCC1: mov     [rsp+90h+var_28], rax
 * 00000001C000CCC6: mov     edx, edi
 * 00000001C000CCC8: mov     [rsp+90h+var_30], rdi
 * 00000001C000CCCD: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000CCD1: mov     [rsp+90h+var_38], rax
 * 00000001C000CCD6: mov     rcx, rbx
 * 00000001C000CCD9: mov     [rsp+90h+var_40], rdi
 * 00000001C000CCDE: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000CCE2: mov     [rsp+90h+var_48], rax
 * 00000001C000CCE7: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000CCEB: mov     [rsp+90h+var_50], rdi
 * 00000001C000CCF0: mov     [rsp+90h+var_58], rax
 * 00000001C000CCF5: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000CCF9: mov     [rsp+90h+var_60], 8
 * 00000001C000CD02: mov     [rsp+90h+var_68], rax
 * 00000001C000CD07: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000CD0D: call    cs:WppAutoLogTrace
 * 00000001C000CD14: nop     dword ptr [rax+rax+00h]
 * 00000001C000CD19: lea     r11, [rsp+90h+var_s0]
 * 00000001C000CD21: mov     rbx, [r11+10h]
 * 00000001C000CD25: mov     rdi, [r11+18h]
 * 00000001C000CD29: mov     r14, [r11+20h]
 * 00000001C000CD2D: mov     rsp, r11
 * 00000001C000CD30: pop     rbp
 * 00000001C000CD31: retn
 * 00000001C0011BF6: cmp     [rcx+29h], dil
 * 00000001C0011BFA: jb      loc_1C000CC91
 * 00000001C0011C00: and     [rsp+90h+var_10], 0
 * 00000001C0011C09: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0011C0D: mov     rax, cs:qword_1C0025380
 * 00000001C0011C14: lea     r8, unk_1C001E198
 * 00000001C0011C1B: mov     rcx, [rcx+18h]
 * 00000001C0011C1F: mov     [rsp+90h+var_18], rdi
 * 00000001C0011C24: mov     [rsp+90h+var_20], rdx
 * 00000001C0011C29: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0011C2D: mov     [rsp+90h+var_28], rdi
 * 00000001C0011C32: mov     [rsp+90h+var_30], rdx
 * 00000001C0011C37: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0011C3B: mov     [rsp+90h+var_38], rdi
 * 00000001C0011C40: mov     [rsp+90h+var_40], rdx
 * 00000001C0011C45: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0011C49: mov     [rsp+90h+var_48], rdi
 * 00000001C0011C4E: mov     [rsp+90h+var_50], rdx
 * 00000001C0011C53: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0011C57: mov     [rsp+90h+var_58], rdi
 * 00000001C0011C5C: mov     [rsp+90h+var_60], rdx
 * 00000001C0011C61: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0011C65: mov     [rsp+90h+var_68], 8
 * 00000001C0011C6E: mov     [rsp+90h+var_70], rdx
 * 00000001C0011C73: mov     edx, 2Bh ; '+'
 * 00000001C0011C78: movzx   r9d, r14w
 * 00000001C0011C7C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011C82: nop
 * 00000001C0011C83: jmp     loc_1C000CC91
 */
