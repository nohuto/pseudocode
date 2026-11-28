/*
 * XREFs of sub_1C000CE3C @ 0x1C000CE3C
 * Callers:
 *     sub_1C000C730 @ 0x1C000C730 (sub_1C000C730.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000CE3C @ 0x1C000CE3C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CE3C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CE3C: mov     rax, rsp
 * 00000001C000CE3F: mov     [rax+8], rbx
 * 00000001C000CE43: mov     [rax+10h], rdi
 * 00000001C000CE47: mov     [rax+18h], r14
 * 00000001C000CE4B: push    rbp
 * 00000001C000CE4C: lea     rbp, [rax-27h]
 * 00000001C000CE50: sub     rsp, 90h
 * 00000001C000CE57: mov     rbx, rcx
 * 00000001C000CE5A: mov     edi, 4
 * 00000001C000CE5F: mov     rcx, cs:off_1C0024008
 * 00000001C000CE66: lea     r14d, [rdi+47h]
 * 00000001C000CE6A: mov     eax, [rcx+2Ch]
 * 00000001C000CE6D: test    al, 2
 * 00000001C000CE6F: jnz     loc_1C0011D38
 * 00000001C000CE75: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000CE7E: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000CE82: mov     [rsp+90h+var_10], rdi
 * 00000001C000CE8A: lea     r9, unk_1C001E198
 * 00000001C000CE91: mov     [rsp+90h+var_18], rax
 * 00000001C000CE96: mov     r8d, 2
 * 00000001C000CE9C: mov     [rsp+90h+var_20], rdi
 * 00000001C000CEA1: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000CEA5: mov     [rsp+90h+var_28], rax
 * 00000001C000CEAA: mov     edx, edi
 * 00000001C000CEAC: mov     [rsp+90h+var_30], rdi
 * 00000001C000CEB1: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000CEB5: mov     [rsp+90h+var_38], rax
 * 00000001C000CEBA: mov     rcx, rbx
 * 00000001C000CEBD: mov     [rsp+90h+var_40], rdi
 * 00000001C000CEC2: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000CEC6: mov     [rsp+90h+var_48], rax
 * 00000001C000CECB: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000CECF: mov     [rsp+90h+var_50], rdi
 * 00000001C000CED4: mov     [rsp+90h+var_58], rax
 * 00000001C000CED9: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000CEDD: mov     [rsp+90h+var_60], 8
 * 00000001C000CEE6: mov     [rsp+90h+var_68], rax
 * 00000001C000CEEB: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000CEF1: call    cs:WppAutoLogTrace
 * 00000001C000CEF8: nop     dword ptr [rax+rax+00h]
 * 00000001C000CEFD: lea     r11, [rsp+90h+var_s0]
 * 00000001C000CF05: mov     rbx, [r11+10h]
 * 00000001C000CF09: mov     rdi, [r11+18h]
 * 00000001C000CF0D: mov     r14, [r11+20h]
 * 00000001C000CF11: mov     rsp, r11
 * 00000001C000CF14: pop     rbp
 * 00000001C000CF15: retn
 * 00000001C0011D38: cmp     [rcx+29h], dil
 * 00000001C0011D3C: jb      loc_1C000CE75
 * 00000001C0011D42: and     [rsp+90h+var_10], 0
 * 00000001C0011D4B: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0011D4F: mov     rax, cs:qword_1C0025380
 * 00000001C0011D56: lea     r8, unk_1C001E198
 * 00000001C0011D5D: mov     rcx, [rcx+18h]
 * 00000001C0011D61: mov     [rsp+90h+var_18], rdi
 * 00000001C0011D66: mov     [rsp+90h+var_20], rdx
 * 00000001C0011D6B: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0011D6F: mov     [rsp+90h+var_28], rdi
 * 00000001C0011D74: mov     [rsp+90h+var_30], rdx
 * 00000001C0011D79: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0011D7D: mov     [rsp+90h+var_38], rdi
 * 00000001C0011D82: mov     [rsp+90h+var_40], rdx
 * 00000001C0011D87: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0011D8B: mov     [rsp+90h+var_48], rdi
 * 00000001C0011D90: mov     [rsp+90h+var_50], rdx
 * 00000001C0011D95: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0011D99: mov     [rsp+90h+var_58], rdi
 * 00000001C0011D9E: mov     [rsp+90h+var_60], rdx
 * 00000001C0011DA3: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0011DA7: mov     [rsp+90h+var_68], 8
 * 00000001C0011DB0: mov     [rsp+90h+var_70], rdx
 * 00000001C0011DB5: mov     edx, 2Bh ; '+'
 * 00000001C0011DBA: movzx   r9d, r14w
 * 00000001C0011DBE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011DC4: nop
 * 00000001C0011DC5: jmp     loc_1C000CE75
 */
