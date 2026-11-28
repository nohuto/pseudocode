/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C001752C
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0009420 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C000EBF4 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqds @ 0x1C001752C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001752C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001752C: mov     [rsp+arg_0], rbx
 * 00000001C0017531: mov     [rsp+arg_8], rbp
 * 00000001C0017536: mov     [rsp+arg_10], rsi
 * 00000001C001753B: push    rdi
 * 00000001C001753C: push    r12
 * 00000001C001753E: push    r13
 * 00000001C0017540: push    r14
 * 00000001C0017542: push    r15
 * 00000001C0017544: sub     rsp, 70h
 * 00000001C0017548: mov     rbp, cs:WPP_GLOBAL_Control
 * 00000001C001754F: mov     r13, rcx
 * 00000001C0017552: mov     rdi, [rsp+98h+arg_40]
 * 00000001C001755A: mov     r15d, r8d
 * 00000001C001755D: mov     esi, r8d
 * 00000001C0017560: shr     rsi, 10h
 * 00000001C0017564: movzx   r14d, dl
 * 00000001C0017568: lea     ebx, [r15-1]
 * 00000001C001756C: movzx   r12d, r9w
 * 00000001C0017570: mov     r10d, ebx
 * 00000001C0017573: lea     r9, aNull; "NULL"
 * 00000001C001757A: shr     r10, 5
 * 00000001C001757E: lea     rax, [rsi+rsi*4]
 * 00000001C0017582: and     ebx, 1Fh
 * 00000001C0017585: and     r10d, 7FFh
 * 00000001C001758C: mov     edx, ebx
 * 00000001C001758E: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0017592: lea     r11, [r10+rax*4]
 * 00000001C0017596: mov     eax, [rbp+r11*4+2Ch]
 * 00000001C001759B: lea     r8d, [rbx+9]
 * 00000001C001759F: bt      eax, edx
 * 00000001C00175A2: jnb     loc_1C0017658
 * 00000001C00175A8: lea     r10, [rsi+rsi*4]
 * 00000001C00175AC: add     r10, r10
 * 00000001C00175AF: cmp     [rbp+r10*8+29h], r14b
 * 00000001C00175B4: jb      loc_1C0017658
 * 00000001C00175BA: test    rdi, rdi
 * 00000001C00175BD: jz      short loc_1C00175D0
 * 00000001C00175BF: mov     rdx, rbx
 * 00000001C00175C2: inc     rdx
 * 00000001C00175C5: cmp     byte ptr [rdi+rdx], 0
 * 00000001C00175C9: jnz     short loc_1C00175C2
 * 00000001C00175CB: inc     rdx
 * 00000001C00175CE: jmp     short loc_1C00175D5
 * 00000001C00175D0: mov     edx, 5
 * 00000001C00175D5: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00175DC: test    rdi, rdi
 * 00000001C00175DF: mov     rcx, rdi
 * 00000001C00175E2: cmovz   rcx, r9
 * 00000001C00175E6: and     [rsp+98h+var_38], 0
 * 00000001C00175EC: mov     [rsp+98h+var_40], rdx
 * 00000001C00175F1: mov     r9d, r12d
 * 00000001C00175F4: mov     [rsp+98h+var_48], rcx
 * 00000001C00175F9: mov     edx, 2Bh ; '+'
 * 00000001C00175FE: mov     [rsp+98h+var_50], 4
 * 00000001C0017607: lea     rcx, [rsp+98h+arg_38]
 * 00000001C001760F: mov     [rsp+98h+var_58], rcx
 * 00000001C0017614: lea     rcx, [rsp+98h+arg_30]
 * 00000001C001761C: mov     [rsp+98h+var_60], r8
 * 00000001C0017621: mov     [rsp+98h+var_68], rcx
 * 00000001C0017626: lea     rcx, [rsp+98h+arg_28]
 * 00000001C001762E: mov     [rsp+98h+var_70], r8
 * 00000001C0017633: mov     r8, [rsp+98h+arg_20]
 * 00000001C001763B: mov     [rsp+98h+var_78], rcx
 * 00000001C0017640: mov     rcx, [rbp+r10*8+18h]
 * 00000001C0017645: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001764B: mov     r8d, 8
 * 00000001C0017651: lea     r9, aNull; "NULL"
 * 00000001C0017658: test    rdi, rdi
 * 00000001C001765B: jz      short loc_1C001766B
 * 00000001C001765D: inc     rbx
 * 00000001C0017660: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0017664: jnz     short loc_1C001765D
 * 00000001C0017666: inc     rbx
 * 00000001C0017669: jmp     short loc_1C0017670
 * 00000001C001766B: mov     ebx, 5
 * 00000001C0017670: test    rdi, rdi
 * 00000001C0017673: lea     rax, [rsp+98h+arg_38]
 * 00000001C001767B: mov     edx, r14d
 * 00000001C001767E: mov     rcx, r13
 * 00000001C0017681: cmovz   rdi, r9
 * 00000001C0017685: and     [rsp+98h+var_30], 0
 * 00000001C001768B: mov     r9, [rsp+98h+arg_20]
 * 00000001C0017693: mov     [rsp+98h+var_38], rbx
 * 00000001C0017698: mov     [rsp+98h+var_40], rdi
 * 00000001C001769D: mov     [rsp+98h+var_48], 4
 * 00000001C00176A6: mov     [rsp+98h+var_50], rax
 * 00000001C00176AB: lea     rax, [rsp+98h+arg_30]
 * 00000001C00176B3: mov     [rsp+98h+var_58], r8
 * 00000001C00176B8: mov     [rsp+98h+var_60], rax
 * 00000001C00176BD: lea     rax, [rsp+98h+arg_28]
 * 00000001C00176C5: mov     [rsp+98h+var_68], r8
 * 00000001C00176CA: mov     r8d, r15d
 * 00000001C00176CD: mov     [rsp+98h+var_70], rax
 * 00000001C00176D2: mov     word ptr [rsp+98h+var_78], r12w
 * 00000001C00176D8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00176DF: nop     dword ptr [rax+rax+00h]
 * 00000001C00176E4: lea     r11, [rsp+98h+var_28]
 * 00000001C00176E9: mov     rbx, [r11+30h]
 * 00000001C00176ED: mov     rbp, [r11+38h]
 * 00000001C00176F1: mov     rsi, [r11+40h]
 * 00000001C00176F5: mov     rsp, r11
 * 00000001C00176F8: pop     r15
 * 00000001C00176FA: pop     r14
 * 00000001C00176FC: pop     r13
 * 00000001C00176FE: pop     r12
 * 00000001C0017700: pop     rdi
 * 00000001C0017701: retn
 */
