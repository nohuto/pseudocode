/*
 * XREFs of sub_1C0017EA0 @ 0x1C0017EA0
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0017EA0 @ 0x1C0017EA0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017EA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017EA0: mov     r11, rsp
 * 00000001C0017EA3: mov     [r11+8], rbx
 * 00000001C0017EA7: mov     [r11+10h], rdi
 * 00000001C0017EAB: mov     [r11+18h], r14
 * 00000001C0017EAF: push    rbp
 * 00000001C0017EB0: lea     rbp, [r11-1Fh]
 * 00000001C0017EB4: sub     rsp, 0A0h
 * 00000001C0017EBB: mov     rbx, rcx
 * 00000001C0017EBE: mov     edi, 4
 * 00000001C0017EC3: mov     rcx, cs:off_1C0024008
 * 00000001C0017ECA: lea     r14d, [rdi+22h]
 * 00000001C0017ECE: mov     eax, [rcx+2Ch]
 * 00000001C0017ED1: test    al, 2
 * 00000001C0017ED3: jz      loc_1C0017F5C
 * 00000001C0017ED9: cmp     byte ptr [rcx+29h], 5
 * 00000001C0017EDD: jb      short loc_1C0017F5C
 * 00000001C0017EDF: and     qword ptr [r11-18h], 0
 * 00000001C0017EE4: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0017EE8: mov     rax, cs:qword_1C0025380
 * 00000001C0017EEF: lea     r8, unk_1C001E198
 * 00000001C0017EF6: mov     rcx, [rcx+18h]
 * 00000001C0017EFA: mov     [r11-20h], rdi
 * 00000001C0017EFE: mov     [r11-28h], rdx
 * 00000001C0017F02: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0017F06: mov     [r11-30h], rdi
 * 00000001C0017F0A: mov     [r11-38h], rdx
 * 00000001C0017F0E: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0017F12: mov     [r11-40h], rdi
 * 00000001C0017F16: mov     [r11-48h], rdx
 * 00000001C0017F1A: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0017F1E: mov     [r11-50h], rdi
 * 00000001C0017F22: mov     [r11-58h], rdx
 * 00000001C0017F26: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0017F2A: mov     [r11-60h], rdi
 * 00000001C0017F2E: mov     [r11-68h], rdx
 * 00000001C0017F32: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0017F36: mov     [r11-70h], rdi
 * 00000001C0017F3A: mov     [r11-78h], rdx
 * 00000001C0017F3E: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0017F42: mov     qword ptr [r11-80h], 8
 * 00000001C0017F4A: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0017F4F: lea     edx, [rdi+27h]
 * 00000001C0017F52: movzx   r9d, r14w
 * 00000001C0017F56: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017F5C: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C0017F65: lea     rax, [rbp+17h+arg_58]
 * 00000001C0017F69: mov     [rsp+0A0h+var_10], rdi
 * 00000001C0017F71: lea     r9, unk_1C001E198
 * 00000001C0017F78: mov     [rsp+0A0h+var_18], rax
 * 00000001C0017F80: mov     edx, 5
 * 00000001C0017F85: mov     [rsp+0A0h+var_20], rdi
 * 00000001C0017F8D: lea     rax, [rbp+17h+arg_50]
 * 00000001C0017F91: mov     [rsp+0A0h+var_28], rax
 * 00000001C0017F96: mov     rcx, rbx
 * 00000001C0017F99: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0017F9E: lea     rax, [rbp+17h+arg_48]
 * 00000001C0017FA2: mov     [rsp+0A0h+var_38], rax
 * 00000001C0017FA7: lea     r8d, [rdx-3]
 * 00000001C0017FAB: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0017FB0: lea     rax, [rbp+17h+arg_40]
 * 00000001C0017FB4: mov     [rsp+0A0h+var_48], rax
 * 00000001C0017FB9: lea     rax, [rbp+17h+arg_38]
 * 00000001C0017FBD: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0017FC2: mov     [rsp+0A0h+var_58], rax
 * 00000001C0017FC7: lea     rax, [rbp+17h+arg_30]
 * 00000001C0017FCB: mov     [rsp+0A0h+var_60], rdi
 * 00000001C0017FD0: mov     [rsp+0A0h+var_68], rax
 * 00000001C0017FD5: lea     rax, [rbp+17h+arg_28]
 * 00000001C0017FD9: mov     [rsp+0A0h+var_70], 8
 * 00000001C0017FE2: mov     [rsp+0A0h+var_78], rax
 * 00000001C0017FE7: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0017FED: call    cs:WppAutoLogTrace
 * 00000001C0017FF4: nop     dword ptr [rax+rax+00h]
 * 00000001C0017FF9: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0018001: mov     rbx, [r11+10h]
 * 00000001C0018005: mov     rdi, [r11+18h]
 * 00000001C0018009: mov     r14, [r11+20h]
 * 00000001C001800D: mov     rsp, r11
 * 00000001C0018010: pop     rbp
 * 00000001C0018011: retn
 */
