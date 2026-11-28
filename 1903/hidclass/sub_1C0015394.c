/*
 * XREFs of sub_1C0015394 @ 0x1C0015394
 * Callers:
 *     sub_1C0004020 @ 0x1C0004020 (sub_1C0004020.c)
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0015394 @ 0x1C0015394
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015394
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015394: mov     [rsp+arg_0], rbx
 * 00000001C0015399: mov     [rsp+arg_8], rbp
 * 00000001C001539E: mov     [rsp+arg_10], rsi
 * 00000001C00153A3: push    rdi
 * 00000001C00153A4: push    r12
 * 00000001C00153A6: push    r15
 * 00000001C00153A8: sub     rsp, 80h
 * 00000001C00153AF: mov     esi, r8d
 * 00000001C00153B2: mov     r15d, 1
 * 00000001C00153B8: mov     ebx, r8d
 * 00000001C00153BB: movzx   edi, r9w
 * 00000001C00153BF: shr     rbx, 10h
 * 00000001C00153C3: mov     rbp, rcx
 * 00000001C00153C6: lea     r11d, [rsi-1]
 * 00000001C00153CA: mov     edx, r11d
 * 00000001C00153CD: lea     r12d, [r15+7]
 * 00000001C00153D1: shr     rdx, 5
 * 00000001C00153D5: lea     rax, [rbx+rbx*4]
 * 00000001C00153D9: and     edx, 7FFh
 * 00000001C00153DF: and     r11d, 1Fh
 * 00000001C00153E3: lea     r10, [rdx+rax*4]
 * 00000001C00153E7: mov     edx, r11d
 * 00000001C00153EA: mov     r11, cs:off_1C0024008
 * 00000001C00153F1: mov     eax, [r11+r10*4+2Ch]
 * 00000001C00153F6: bt      eax, edx
 * 00000001C00153F9: jnb     loc_1C0015498
 * 00000001C00153FF: lea     rcx, [rbx+rbx*4]
 * 00000001C0015403: add     rcx, rcx
 * 00000001C0015406: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C001540C: jb      loc_1C0015498
 * 00000001C0015412: and     [rsp+98h+var_28], 0
 * 00000001C0015418: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0015420: mov     rax, cs:qword_1C0025380
 * 00000001C0015427: mov     r8, [rsp+98h+arg_20]
 * 00000001C001542F: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0015434: mov     [rsp+98h+var_30], 4
 * 00000001C001543D: mov     [rsp+98h+var_38], rdx
 * 00000001C0015442: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001544A: mov     [rsp+98h+var_40], r15
 * 00000001C001544F: mov     [rsp+98h+var_48], rdx
 * 00000001C0015454: lea     rdx, [rsp+98h+arg_38]
 * 00000001C001545C: mov     [rsp+98h+var_50], r15
 * 00000001C0015461: mov     [rsp+98h+var_58], rdx
 * 00000001C0015466: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001546E: mov     [rsp+98h+var_60], r12
 * 00000001C0015473: mov     [rsp+98h+var_68], rdx
 * 00000001C0015478: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0015480: mov     [rsp+98h+var_70], r12
 * 00000001C0015485: mov     [rsp+98h+var_78], rdx
 * 00000001C001548A: lea     edx, [r15+2Ah]
 * 00000001C001548E: movzx   r9d, r9w
 * 00000001C0015492: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015498: and     [rsp+98h+var_20], 0
 * 00000001C001549E: lea     rax, [rsp+98h+arg_48]
 * 00000001C00154A6: mov     r9, [rsp+98h+arg_20]
 * 00000001C00154AE: mov     r8d, esi
 * 00000001C00154B1: mov     [rsp+98h+var_28], 4
 * 00000001C00154BA: mov     edx, 4
 * 00000001C00154BF: mov     [rsp+98h+var_30], rax
 * 00000001C00154C4: mov     rcx, rbp
 * 00000001C00154C7: mov     [rsp+98h+var_38], r15
 * 00000001C00154CC: lea     rax, [rsp+98h+arg_40]
 * 00000001C00154D4: mov     [rsp+98h+var_40], rax
 * 00000001C00154D9: lea     rax, [rsp+98h+arg_38]
 * 00000001C00154E1: mov     [rsp+98h+var_48], r15
 * 00000001C00154E6: mov     [rsp+98h+var_50], rax
 * 00000001C00154EB: lea     rax, [rsp+98h+arg_30]
 * 00000001C00154F3: mov     [rsp+98h+var_58], r12
 * 00000001C00154F8: mov     [rsp+98h+var_60], rax
 * 00000001C00154FD: lea     rax, [rsp+98h+arg_28]
 * 00000001C0015505: mov     [rsp+98h+var_68], r12
 * 00000001C001550A: mov     [rsp+98h+var_70], rax
 * 00000001C001550F: mov     word ptr [rsp+98h+var_78], di
 * 00000001C0015514: call    cs:WppAutoLogTrace
 * 00000001C001551B: nop     dword ptr [rax+rax+00h]
 * 00000001C0015520: lea     r11, [rsp+98h+var_18]
 * 00000001C0015528: mov     rbx, [r11+20h]
 * 00000001C001552C: mov     rbp, [r11+28h]
 * 00000001C0015530: mov     rsi, [r11+30h]
 * 00000001C0015534: mov     rsp, r11
 * 00000001C0015537: pop     r15
 * 00000001C0015539: pop     r12
 * 00000001C001553B: pop     rdi
 * 00000001C001553C: retn
 */
