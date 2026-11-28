/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C001993C
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0009870 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C000F044 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqds @ 0x1C001993C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001993C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001993C: mov     [rsp+arg_0], rbx
 * 00000001C0019941: mov     [rsp+arg_8], rbp
 * 00000001C0019946: mov     [rsp+arg_10], rsi
 * 00000001C001994B: push    rdi
 * 00000001C001994C: push    r12
 * 00000001C001994E: push    r13
 * 00000001C0019950: push    r14
 * 00000001C0019952: push    r15
 * 00000001C0019954: sub     rsp, 70h
 * 00000001C0019958: mov     rbp, cs:WPP_GLOBAL_Control
 * 00000001C001995F: mov     r13, rcx
 * 00000001C0019962: mov     rdi, [rsp+98h+arg_40]
 * 00000001C001996A: mov     r15d, r8d
 * 00000001C001996D: mov     esi, r8d
 * 00000001C0019970: shr     rsi, 10h
 * 00000001C0019974: movzx   r14d, dl
 * 00000001C0019978: lea     ebx, [r15-1]
 * 00000001C001997C: movzx   r12d, r9w
 * 00000001C0019980: mov     r10d, ebx
 * 00000001C0019983: lea     r9, aNull; "NULL"
 * 00000001C001998A: shr     r10, 5
 * 00000001C001998E: lea     rax, [rsi+rsi*4]
 * 00000001C0019992: and     ebx, 1Fh
 * 00000001C0019995: and     r10d, 7FFh
 * 00000001C001999C: mov     edx, ebx
 * 00000001C001999E: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00199A2: lea     r11, [r10+rax*4]
 * 00000001C00199A6: mov     eax, [rbp+r11*4+2Ch]
 * 00000001C00199AB: lea     r8d, [rbx+9]
 * 00000001C00199AF: bt      eax, edx
 * 00000001C00199B2: jnb     loc_1C0019A68
 * 00000001C00199B8: lea     r10, [rsi+rsi*4]
 * 00000001C00199BC: add     r10, r10
 * 00000001C00199BF: cmp     [rbp+r10*8+29h], r14b
 * 00000001C00199C4: jb      loc_1C0019A68
 * 00000001C00199CA: test    rdi, rdi
 * 00000001C00199CD: jz      short loc_1C00199E0
 * 00000001C00199CF: mov     rdx, rbx
 * 00000001C00199D2: inc     rdx
 * 00000001C00199D5: cmp     byte ptr [rdi+rdx], 0
 * 00000001C00199D9: jnz     short loc_1C00199D2
 * 00000001C00199DB: inc     rdx
 * 00000001C00199DE: jmp     short loc_1C00199E5
 * 00000001C00199E0: mov     edx, 5
 * 00000001C00199E5: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00199EC: test    rdi, rdi
 * 00000001C00199EF: mov     rcx, rdi
 * 00000001C00199F2: cmovz   rcx, r9
 * 00000001C00199F6: and     [rsp+98h+var_38], 0
 * 00000001C00199FC: mov     [rsp+98h+var_40], rdx
 * 00000001C0019A01: mov     r9d, r12d
 * 00000001C0019A04: mov     [rsp+98h+var_48], rcx
 * 00000001C0019A09: mov     edx, 2Bh ; '+'
 * 00000001C0019A0E: mov     [rsp+98h+var_50], 4
 * 00000001C0019A17: lea     rcx, [rsp+98h+arg_38]
 * 00000001C0019A1F: mov     [rsp+98h+var_58], rcx
 * 00000001C0019A24: lea     rcx, [rsp+98h+arg_30]
 * 00000001C0019A2C: mov     [rsp+98h+var_60], r8
 * 00000001C0019A31: mov     [rsp+98h+var_68], rcx
 * 00000001C0019A36: lea     rcx, [rsp+98h+arg_28]
 * 00000001C0019A3E: mov     [rsp+98h+var_70], r8
 * 00000001C0019A43: mov     r8, [rsp+98h+arg_20]
 * 00000001C0019A4B: mov     [rsp+98h+var_78], rcx
 * 00000001C0019A50: mov     rcx, [rbp+r10*8+18h]
 * 00000001C0019A55: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019A5B: mov     r8d, 8
 * 00000001C0019A61: lea     r9, aNull; "NULL"
 * 00000001C0019A68: test    rdi, rdi
 * 00000001C0019A6B: jz      short loc_1C0019A7B
 * 00000001C0019A6D: inc     rbx
 * 00000001C0019A70: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0019A74: jnz     short loc_1C0019A6D
 * 00000001C0019A76: inc     rbx
 * 00000001C0019A79: jmp     short loc_1C0019A80
 * 00000001C0019A7B: mov     ebx, 5
 * 00000001C0019A80: test    rdi, rdi
 * 00000001C0019A83: lea     rax, [rsp+98h+arg_38]
 * 00000001C0019A8B: mov     edx, r14d
 * 00000001C0019A8E: mov     rcx, r13
 * 00000001C0019A91: cmovz   rdi, r9
 * 00000001C0019A95: and     [rsp+98h+var_30], 0
 * 00000001C0019A9B: mov     r9, [rsp+98h+arg_20]
 * 00000001C0019AA3: mov     [rsp+98h+var_38], rbx
 * 00000001C0019AA8: mov     [rsp+98h+var_40], rdi
 * 00000001C0019AAD: mov     [rsp+98h+var_48], 4
 * 00000001C0019AB6: mov     [rsp+98h+var_50], rax
 * 00000001C0019ABB: lea     rax, [rsp+98h+arg_30]
 * 00000001C0019AC3: mov     [rsp+98h+var_58], r8
 * 00000001C0019AC8: mov     [rsp+98h+var_60], rax
 * 00000001C0019ACD: lea     rax, [rsp+98h+arg_28]
 * 00000001C0019AD5: mov     [rsp+98h+var_68], r8
 * 00000001C0019ADA: mov     r8d, r15d
 * 00000001C0019ADD: mov     [rsp+98h+var_70], rax
 * 00000001C0019AE2: mov     word ptr [rsp+98h+var_78], r12w
 * 00000001C0019AE8: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019AEF: nop     dword ptr [rax+rax+00h]
 * 00000001C0019AF4: lea     r11, [rsp+98h+var_28]
 * 00000001C0019AF9: mov     rbx, [r11+30h]
 * 00000001C0019AFD: mov     rbp, [r11+38h]
 * 00000001C0019B01: mov     rsi, [r11+40h]
 * 00000001C0019B05: mov     rsp, r11
 * 00000001C0019B08: pop     r15
 * 00000001C0019B0A: pop     r14
 * 00000001C0019B0C: pop     r13
 * 00000001C0019B0E: pop     r12
 * 00000001C0019B10: pop     rdi
 * 00000001C0019B11: retn
 */
