/*
 * XREFs of sub_1C000ACDC @ 0x1C000ACDC
 * Callers:
 *     sub_1C000AA54 @ 0x1C000AA54 (sub_1C000AA54.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000ACDC @ 0x1C000ACDC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000ACDC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000ACDC: mov     rax, rsp
 * 00000001C000ACDF: mov     [rax+8], rbx
 * 00000001C000ACE3: mov     [rax+10h], rsi
 * 00000001C000ACE7: mov     [rax+18h], rdi
 * 00000001C000ACEB: push    rbp
 * 00000001C000ACEC: push    r14
 * 00000001C000ACEE: push    r15
 * 00000001C000ACF0: lea     rbp, [rax-1Fh]
 * 00000001C000ACF4: sub     rsp, 0A0h
 * 00000001C000ACFB: mov     rsi, rcx
 * 00000001C000ACFE: mov     r14d, 8
 * 00000001C000AD04: mov     rcx, cs:off_1C0024008
 * 00000001C000AD0B: movzx   edi, r9w
 * 00000001C000AD0F: mov     bl, dl
 * 00000001C000AD11: lea     r15d, [r14-4]
 * 00000001C000AD15: mov     eax, [rcx+2Ch]
 * 00000001C000AD18: test    al, 10h
 * 00000001C000AD1A: jnz     loc_1C0011DDE
 * 00000001C000AD20: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C000AD29: lea     rax, [rbp+17h+arg_58]
 * 00000001C000AD2D: mov     [rsp+0B0h+var_20], r14
 * 00000001C000AD35: lea     r9, unk_1C001E1E0
 * 00000001C000AD3C: mov     [rsp+0B0h+var_28], rax
 * 00000001C000AD44: mov     r8d, 5
 * 00000001C000AD4A: mov     [rsp+0B0h+var_30], r14
 * 00000001C000AD52: lea     rax, [rbp+17h+arg_50]
 * 00000001C000AD56: mov     [rsp+0B0h+var_38], rax
 * 00000001C000AD5B: mov     rcx, rsi
 * 00000001C000AD5E: mov     [rsp+0B0h+var_40], r14
 * 00000001C000AD63: lea     rax, [rbp+17h+arg_48]
 * 00000001C000AD67: mov     [rsp+0B0h+var_48], rax
 * 00000001C000AD6C: lea     rax, [rbp+17h+arg_40]
 * 00000001C000AD70: mov     [rsp+0B0h+var_50], r15
 * 00000001C000AD75: mov     [rsp+0B0h+var_58], rax
 * 00000001C000AD7A: lea     rax, [rbp+17h+arg_38]
 * 00000001C000AD7E: mov     [rsp+0B0h+var_60], r15
 * 00000001C000AD83: mov     [rsp+0B0h+var_68], rax
 * 00000001C000AD88: lea     rax, [rbp+17h+arg_30]
 * 00000001C000AD8C: mov     [rsp+0B0h+var_70], r15
 * 00000001C000AD91: mov     [rsp+0B0h+var_78], rax
 * 00000001C000AD96: lea     rax, [rbp+17h+arg_28]
 * 00000001C000AD9A: mov     [rsp+0B0h+var_80], r14
 * 00000001C000AD9F: mov     [rsp+0B0h+var_88], rax
 * 00000001C000ADA4: movzx   edx, bl
 * 00000001C000ADA7: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C000ADAC: call    cs:WppAutoLogTrace
 * 00000001C000ADB3: nop     dword ptr [rax+rax+00h]
 * 00000001C000ADB8: lea     r11, [rsp+0B0h+var_10]
 * 00000001C000ADC0: mov     rbx, [r11+20h]
 * 00000001C000ADC4: mov     rsi, [r11+28h]
 * 00000001C000ADC8: mov     rdi, [r11+30h]
 * 00000001C000ADCC: mov     rsp, r11
 * 00000001C000ADCF: pop     r15
 * 00000001C000ADD1: pop     r14
 * 00000001C000ADD3: pop     rbp
 * 00000001C000ADD4: retn
 * 00000001C0011DDE: cmp     [rcx+29h], bl
 * 00000001C0011DE1: jb      loc_1C000AD20
 * 00000001C0011DE7: and     [rsp+0B0h+var_20], 0
 * 00000001C0011DF0: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0011DF4: mov     rax, cs:qword_1C0025380
 * 00000001C0011DFB: lea     r8, unk_1C001E1E0
 * 00000001C0011E02: mov     rcx, [rcx+18h]
 * 00000001C0011E06: mov     [rsp+0B0h+var_28], r14
 * 00000001C0011E0E: mov     [rsp+0B0h+var_30], rdx
 * 00000001C0011E16: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0011E1A: mov     [rsp+0B0h+var_38], r14
 * 00000001C0011E1F: mov     [rsp+0B0h+var_40], rdx
 * 00000001C0011E24: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0011E28: mov     [rsp+0B0h+var_48], r14
 * 00000001C0011E2D: mov     [rsp+0B0h+var_50], rdx
 * 00000001C0011E32: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0011E36: mov     [rsp+0B0h+var_58], r15
 * 00000001C0011E3B: mov     [rsp+0B0h+var_60], rdx
 * 00000001C0011E40: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0011E44: mov     [rsp+0B0h+var_68], r15
 * 00000001C0011E49: mov     [rsp+0B0h+var_70], rdx
 * 00000001C0011E4E: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0011E52: mov     [rsp+0B0h+var_78], r15
 * 00000001C0011E57: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0011E5C: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0011E60: mov     [rsp+0B0h+var_88], r14
 * 00000001C0011E65: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0011E6A: mov     edx, 2Bh ; '+'
 * 00000001C0011E6F: movzx   r9d, di
 * 00000001C0011E73: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011E79: nop
 * 00000001C0011E7A: jmp     loc_1C000AD20
 */
