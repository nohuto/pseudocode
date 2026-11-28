/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C001543C
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0004080 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x1C000A510 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqds @ 0x1C001543C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001543C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001543C: mov     [rsp+arg_0], rbx
 * 00000001C0015441: mov     [rsp+arg_8], rbp
 * 00000001C0015446: mov     [rsp+arg_10], rsi
 * 00000001C001544B: push    rdi
 * 00000001C001544C: push    r12
 * 00000001C001544E: push    r13
 * 00000001C0015450: push    r14
 * 00000001C0015452: push    r15
 * 00000001C0015454: sub     rsp, 70h
 * 00000001C0015458: mov     rbp, cs:WPP_GLOBAL_Control
 * 00000001C001545F: mov     r14b, dl
 * 00000001C0015462: mov     rdi, [rsp+98h+arg_40]
 * 00000001C001546A: movzx   r12d, r9w
 * 00000001C001546E: mov     r15d, r8d
 * 00000001C0015471: lea     r9, aNull_0; "NULL"
 * 00000001C0015478: mov     esi, r8d
 * 00000001C001547B: mov     r13, rcx
 * 00000001C001547E: shr     rsi, 10h
 * 00000001C0015482: lea     ebx, [r15-1]
 * 00000001C0015486: mov     r10d, ebx
 * 00000001C0015489: and     ebx, 1Fh
 * 00000001C001548C: shr     r10, 5
 * 00000001C0015490: lea     rax, [rsi+rsi*4]
 * 00000001C0015494: and     r10d, 7FFh
 * 00000001C001549B: mov     edx, ebx
 * 00000001C001549D: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00154A1: lea     r11, [r10+rax*4]
 * 00000001C00154A5: mov     eax, [rbp+r11*4+2Ch]
 * 00000001C00154AA: lea     r8d, [rbx+9]
 * 00000001C00154AE: bt      eax, edx
 * 00000001C00154B1: jnb     loc_1C0015568
 * 00000001C00154B7: lea     r10, [rsi+rsi*4]
 * 00000001C00154BB: add     r10, r10
 * 00000001C00154BE: cmp     [rbp+r10*8+29h], r14b
 * 00000001C00154C3: jb      loc_1C0015568
 * 00000001C00154C9: test    rdi, rdi
 * 00000001C00154CC: jz      short loc_1C00154DF
 * 00000001C00154CE: mov     rdx, rbx
 * 00000001C00154D1: inc     rdx
 * 00000001C00154D4: cmp     byte ptr [rdi+rdx], 0
 * 00000001C00154D8: jnz     short loc_1C00154D1
 * 00000001C00154DA: inc     rdx
 * 00000001C00154DD: jmp     short loc_1C00154E4
 * 00000001C00154DF: mov     edx, 5
 * 00000001C00154E4: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C00154EB: test    rdi, rdi
 * 00000001C00154EE: mov     rcx, rdi
 * 00000001C00154F1: cmovz   rcx, r9
 * 00000001C00154F5: and     [rsp+98h+var_38], 0
 * 00000001C00154FB: mov     [rsp+98h+var_40], rdx
 * 00000001C0015500: mov     edx, 2Bh ; '+'
 * 00000001C0015505: mov     [rsp+98h+var_48], rcx
 * 00000001C001550A: lea     rcx, [rsp+98h+arg_38]
 * 00000001C0015512: mov     [rsp+98h+var_50], 4
 * 00000001C001551B: mov     [rsp+98h+var_58], rcx
 * 00000001C0015520: lea     rcx, [rsp+98h+arg_30]
 * 00000001C0015528: mov     [rsp+98h+var_60], r8
 * 00000001C001552D: mov     [rsp+98h+var_68], rcx
 * 00000001C0015532: lea     rcx, [rsp+98h+arg_28]
 * 00000001C001553A: mov     [rsp+98h+var_70], r8
 * 00000001C001553F: mov     r8, [rsp+98h+arg_20]
 * 00000001C0015547: mov     [rsp+98h+var_78], rcx
 * 00000001C001554C: mov     rcx, [rbp+r10*8+18h]
 * 00000001C0015551: movzx   r9d, r12w
 * 00000001C0015555: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001555B: mov     r8d, 8
 * 00000001C0015561: lea     r9, aNull_0; "NULL"
 * 00000001C0015568: test    rdi, rdi
 * 00000001C001556B: jz      short loc_1C001557B
 * 00000001C001556D: inc     rbx
 * 00000001C0015570: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0015574: jnz     short loc_1C001556D
 * 00000001C0015576: inc     rbx
 * 00000001C0015579: jmp     short loc_1C0015580
 * 00000001C001557B: mov     ebx, 5
 * 00000001C0015580: test    rdi, rdi
 * 00000001C0015583: movzx   edx, r14b
 * 00000001C0015587: lea     rax, [rsp+98h+arg_38]
 * 00000001C001558F: mov     rcx, r13
 * 00000001C0015592: cmovz   rdi, r9
 * 00000001C0015596: and     [rsp+98h+var_30], 0
 * 00000001C001559C: mov     r9, [rsp+98h+arg_20]
 * 00000001C00155A4: mov     [rsp+98h+var_38], rbx
 * 00000001C00155A9: mov     [rsp+98h+var_40], rdi
 * 00000001C00155AE: mov     [rsp+98h+var_48], 4
 * 00000001C00155B7: mov     [rsp+98h+var_50], rax
 * 00000001C00155BC: lea     rax, [rsp+98h+arg_30]
 * 00000001C00155C4: mov     [rsp+98h+var_58], r8
 * 00000001C00155C9: mov     [rsp+98h+var_60], rax
 * 00000001C00155CE: lea     rax, [rsp+98h+arg_28]
 * 00000001C00155D6: mov     [rsp+98h+var_68], r8
 * 00000001C00155DB: mov     r8d, r15d
 * 00000001C00155DE: mov     [rsp+98h+var_70], rax
 * 00000001C00155E3: mov     word ptr [rsp+98h+var_78], r12w
 * 00000001C00155E9: call    cs:__imp_WppAutoLogTrace
 * 00000001C00155F0: nop     dword ptr [rax+rax+00h]
 * 00000001C00155F5: lea     r11, [rsp+98h+var_28]
 * 00000001C00155FA: mov     rbx, [r11+30h]
 * 00000001C00155FE: mov     rbp, [r11+38h]
 * 00000001C0015602: mov     rsi, [r11+40h]
 * 00000001C0015606: mov     rsp, r11
 * 00000001C0015609: pop     r15
 * 00000001C001560B: pop     r14
 * 00000001C001560D: pop     r13
 * 00000001C001560F: pop     r12
 * 00000001C0015611: pop     rdi
 * 00000001C0015612: retn
 */
