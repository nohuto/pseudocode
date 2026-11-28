/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C000A8FC
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0009E24 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C000D18C (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqds @ 0x1C000A8FC
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A8FC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A8FC: mov     [rsp+arg_0], rbx
 * 00000001C000A901: mov     [rsp+arg_8], rbp
 * 00000001C000A906: mov     [rsp+arg_10], rsi
 * 00000001C000A90B: push    rdi
 * 00000001C000A90C: push    r12
 * 00000001C000A90E: push    r13
 * 00000001C000A910: push    r14
 * 00000001C000A912: push    r15
 * 00000001C000A914: sub     rsp, 70h
 * 00000001C000A918: mov     rbp, cs:WPP_GLOBAL_Control
 * 00000001C000A91F: mov     r14b, dl
 * 00000001C000A922: mov     rdi, [rsp+98h+arg_40]
 * 00000001C000A92A: movzx   r12d, r9w
 * 00000001C000A92E: mov     r15d, r8d
 * 00000001C000A931: lea     r9, aNull_0; "NULL"
 * 00000001C000A938: mov     esi, r8d
 * 00000001C000A93B: mov     r13, rcx
 * 00000001C000A93E: shr     rsi, 10h
 * 00000001C000A942: lea     ebx, [r15-1]
 * 00000001C000A946: mov     r10d, ebx
 * 00000001C000A949: and     ebx, 1Fh
 * 00000001C000A94C: shr     r10, 5
 * 00000001C000A950: lea     rax, [rsi+rsi*4]
 * 00000001C000A954: and     r10d, 7FFh
 * 00000001C000A95B: mov     edx, ebx
 * 00000001C000A95D: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000A961: lea     r11, [r10+rax*4]
 * 00000001C000A965: mov     eax, [rbp+r11*4+2Ch]
 * 00000001C000A96A: lea     r8d, [rbx+9]
 * 00000001C000A96E: bt      eax, edx
 * 00000001C000A971: jnb     loc_1C000AA28
 * 00000001C000A977: lea     r10, [rsi+rsi*4]
 * 00000001C000A97B: add     r10, r10
 * 00000001C000A97E: cmp     [rbp+r10*8+29h], r14b
 * 00000001C000A983: jb      loc_1C000AA28
 * 00000001C000A989: test    rdi, rdi
 * 00000001C000A98C: jz      short loc_1C000A99F
 * 00000001C000A98E: mov     rdx, rbx
 * 00000001C000A991: inc     rdx
 * 00000001C000A994: cmp     byte ptr [rdi+rdx], 0
 * 00000001C000A998: jnz     short loc_1C000A991
 * 00000001C000A99A: inc     rdx
 * 00000001C000A99D: jmp     short loc_1C000A9A4
 * 00000001C000A99F: mov     edx, 5
 * 00000001C000A9A4: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000A9AB: test    rdi, rdi
 * 00000001C000A9AE: mov     rcx, rdi
 * 00000001C000A9B1: cmovz   rcx, r9
 * 00000001C000A9B5: and     [rsp+98h+var_38], 0
 * 00000001C000A9BB: mov     [rsp+98h+var_40], rdx
 * 00000001C000A9C0: mov     edx, 2Bh ; '+'
 * 00000001C000A9C5: mov     [rsp+98h+var_48], rcx
 * 00000001C000A9CA: lea     rcx, [rsp+98h+arg_38]
 * 00000001C000A9D2: mov     [rsp+98h+var_50], 4
 * 00000001C000A9DB: mov     [rsp+98h+var_58], rcx
 * 00000001C000A9E0: lea     rcx, [rsp+98h+arg_30]
 * 00000001C000A9E8: mov     [rsp+98h+var_60], r8
 * 00000001C000A9ED: mov     [rsp+98h+var_68], rcx
 * 00000001C000A9F2: lea     rcx, [rsp+98h+arg_28]
 * 00000001C000A9FA: mov     [rsp+98h+var_70], r8
 * 00000001C000A9FF: mov     r8, [rsp+98h+arg_20]
 * 00000001C000AA07: mov     [rsp+98h+var_78], rcx
 * 00000001C000AA0C: mov     rcx, [rbp+r10*8+18h]
 * 00000001C000AA11: movzx   r9d, r12w
 * 00000001C000AA15: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000AA1B: mov     r8d, 8
 * 00000001C000AA21: lea     r9, aNull_0; "NULL"
 * 00000001C000AA28: test    rdi, rdi
 * 00000001C000AA2B: jz      short loc_1C000AA3B
 * 00000001C000AA2D: inc     rbx
 * 00000001C000AA30: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000AA34: jnz     short loc_1C000AA2D
 * 00000001C000AA36: inc     rbx
 * 00000001C000AA39: jmp     short loc_1C000AA40
 * 00000001C000AA3B: mov     ebx, 5
 * 00000001C000AA40: test    rdi, rdi
 * 00000001C000AA43: movzx   edx, r14b
 * 00000001C000AA47: lea     rax, [rsp+98h+arg_38]
 * 00000001C000AA4F: mov     rcx, r13
 * 00000001C000AA52: cmovz   rdi, r9
 * 00000001C000AA56: and     [rsp+98h+var_30], 0
 * 00000001C000AA5C: mov     r9, [rsp+98h+arg_20]
 * 00000001C000AA64: mov     [rsp+98h+var_38], rbx
 * 00000001C000AA69: mov     [rsp+98h+var_40], rdi
 * 00000001C000AA6E: mov     [rsp+98h+var_48], 4
 * 00000001C000AA77: mov     [rsp+98h+var_50], rax
 * 00000001C000AA7C: lea     rax, [rsp+98h+arg_30]
 * 00000001C000AA84: mov     [rsp+98h+var_58], r8
 * 00000001C000AA89: mov     [rsp+98h+var_60], rax
 * 00000001C000AA8E: lea     rax, [rsp+98h+arg_28]
 * 00000001C000AA96: mov     [rsp+98h+var_68], r8
 * 00000001C000AA9B: mov     r8d, r15d
 * 00000001C000AA9E: mov     [rsp+98h+var_70], rax
 * 00000001C000AAA3: mov     word ptr [rsp+98h+var_78], r12w
 * 00000001C000AAA9: call    cs:__imp_WppAutoLogTrace
 * 00000001C000AAAF: lea     r11, [rsp+98h+var_28]
 * 00000001C000AAB4: mov     rbx, [r11+30h]
 * 00000001C000AAB8: mov     rbp, [r11+38h]
 * 00000001C000AABC: mov     rsi, [r11+40h]
 * 00000001C000AAC0: mov     rsp, r11
 * 00000001C000AAC3: pop     r15
 * 00000001C000AAC5: pop     r14
 * 00000001C000AAC7: pop     r13
 * 00000001C000AAC9: pop     r12
 * 00000001C000AACB: pop     rdi
 * 00000001C000AACC: retn
 */
