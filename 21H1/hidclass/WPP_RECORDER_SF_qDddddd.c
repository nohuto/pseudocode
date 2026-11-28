/*
 * XREFs of WPP_RECORDER_SF_qDddddd @ 0x1C0019760
 * Callers:
 *     LogParserError @ 0x1C0035254 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDddddd @ 0x1C0019760
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019760
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019760: mov     r11, rsp
 * 00000001C0019763: mov     [r11+8], rbx
 * 00000001C0019767: mov     [r11+10h], rdi
 * 00000001C001976B: mov     [r11+18h], r14
 * 00000001C001976F: push    rbp
 * 00000001C0019770: lea     rbp, [r11-1Fh]
 * 00000001C0019774: sub     rsp, 0A0h
 * 00000001C001977B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019782: mov     edi, 4
 * 00000001C0019787: mov     rbx, cs:g_RecorderLog
 * 00000001C001978E: mov     eax, [rcx+2Ch]
 * 00000001C0019791: lea     r14d, [rdi+36h]
 * 00000001C0019795: test    dil, al
 * 00000001C0019798: jz      loc_1C0019821
 * 00000001C001979E: cmp     byte ptr [rcx+29h], 2
 * 00000001C00197A2: jb      short loc_1C0019821
 * 00000001C00197A4: and     qword ptr [r11-18h], 0
 * 00000001C00197A9: lea     rdx, [rbp+17h+arg_58]
 * 00000001C00197AD: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00197B4: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00197BB: mov     rcx, [rcx+18h]
 * 00000001C00197BF: mov     [r11-20h], rdi
 * 00000001C00197C3: mov     [r11-28h], rdx
 * 00000001C00197C7: lea     rdx, [rbp+17h+arg_50]
 * 00000001C00197CB: mov     [r11-30h], rdi
 * 00000001C00197CF: mov     [r11-38h], rdx
 * 00000001C00197D3: lea     rdx, [rbp+17h+arg_48]
 * 00000001C00197D7: mov     [r11-40h], rdi
 * 00000001C00197DB: mov     [r11-48h], rdx
 * 00000001C00197DF: lea     rdx, [rbp+17h+arg_40]
 * 00000001C00197E3: mov     [r11-50h], rdi
 * 00000001C00197E7: mov     [r11-58h], rdx
 * 00000001C00197EB: lea     rdx, [rbp+17h+arg_38]
 * 00000001C00197EF: mov     [r11-60h], rdi
 * 00000001C00197F3: mov     [r11-68h], rdx
 * 00000001C00197F7: lea     rdx, [rbp+17h+arg_30]
 * 00000001C00197FB: mov     [r11-70h], rdi
 * 00000001C00197FF: mov     [r11-78h], rdx
 * 00000001C0019803: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0019807: mov     qword ptr [r11-80h], 8
 * 00000001C001980F: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0019814: lea     edx, [rdi+27h]
 * 00000001C0019817: movzx   r9d, r14w
 * 00000001C001981B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019821: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C001982A: lea     rax, [rbp+17h+arg_58]
 * 00000001C001982E: mov     [rsp+0A0h+var_10], rdi
 * 00000001C0019836: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001983D: mov     [rsp+0A0h+var_18], rax
 * 00000001C0019845: mov     edx, 2
 * 00000001C001984A: mov     [rsp+0A0h+var_20], rdi
 * 00000001C0019852: lea     rax, [rbp+17h+arg_50]
 * 00000001C0019856: mov     [rsp+0A0h+var_28], rax
 * 00000001C001985B: mov     rcx, rbx
 * 00000001C001985E: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0019863: lea     rax, [rbp+17h+arg_48]
 * 00000001C0019867: mov     [rsp+0A0h+var_38], rax
 * 00000001C001986C: lea     r8d, [rdx+1]
 * 00000001C0019870: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0019875: lea     rax, [rbp+17h+arg_40]
 * 00000001C0019879: mov     [rsp+0A0h+var_48], rax
 * 00000001C001987E: lea     rax, [rbp+17h+arg_38]
 * 00000001C0019882: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0019887: mov     [rsp+0A0h+var_58], rax
 * 00000001C001988C: lea     rax, [rbp+17h+arg_30]
 * 00000001C0019890: mov     [rsp+0A0h+var_60], rdi
 * 00000001C0019895: mov     [rsp+0A0h+var_68], rax
 * 00000001C001989A: lea     rax, [rbp+17h+arg_28]
 * 00000001C001989E: mov     [rsp+0A0h+var_70], 8
 * 00000001C00198A7: mov     [rsp+0A0h+var_78], rax
 * 00000001C00198AC: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C00198B2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00198B9: nop     dword ptr [rax+rax+00h]
 * 00000001C00198BE: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C00198C6: mov     rbx, [r11+10h]
 * 00000001C00198CA: mov     rdi, [r11+18h]
 * 00000001C00198CE: mov     r14, [r11+20h]
 * 00000001C00198D2: mov     rsp, r11
 * 00000001C00198D5: pop     rbp
 * 00000001C00198D6: retn
 */
