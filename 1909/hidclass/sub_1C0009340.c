/*
 * XREFs of sub_1C0009340 @ 0x1C0009340
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 *     sub_1C0002900 @ 0x1C0002900 (sub_1C0002900.c)
 *     sub_1C0003BE4 @ 0x1C0003BE4 (sub_1C0003BE4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0009340 @ 0x1C0009340
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009340
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009340: mov     [rsp+arg_0], rbx
 * 00000001C0009345: mov     [rsp+arg_8], rbp
 * 00000001C000934A: mov     [rsp+arg_10], rsi
 * 00000001C000934F: mov     [rsp+arg_18], rdi
 * 00000001C0009354: push    r15
 * 00000001C0009356: sub     rsp, 60h
 * 00000001C000935A: mov     rdx, cs:off_1C0024008
 * 00000001C0009361: lea     rbp, aNull; "NULL"
 * 00000001C0009368: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0009370: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0009377: mov     rsi, rcx
 * 00000001C000937A: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0009381: lea     r15d, [rbx+35h]
 * 00000001C0009385: jnz     loc_1C0011788
 * 00000001C000938B: test    rdi, rdi
 * 00000001C000938E: jz      loc_1C0011824
 * 00000001C0009394: inc     rbx
 * 00000001C0009397: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000939B: jnz     short loc_1C0009394
 * 00000001C000939D: inc     rbx
 * 00000001C00093A0: mov     [rsp+68h+var_10], 0
 * 00000001C00093A9: lea     rax, [rsp+68h+arg_38]
 * 00000001C00093B1: mov     [rsp+68h+var_18], 4
 * 00000001C00093BA: lea     r9, unk_1C001E188
 * 00000001C00093C1: mov     [rsp+68h+var_20], rax
 * 00000001C00093C6: mov     edx, 4
 * 00000001C00093CB: mov     [rsp+68h+var_28], rbx
 * 00000001C00093D0: lea     rax, [rsp+68h+arg_28]
 * 00000001C00093D8: mov     [rsp+68h+var_30], rdi
 * 00000001C00093DD: mov     rcx, rsi
 * 00000001C00093E0: mov     [rsp+68h+var_38], 8
 * 00000001C00093E9: mov     [rsp+68h+var_40], rax
 * 00000001C00093EE: lea     r8d, [rdx+5]
 * 00000001C00093F2: mov     word ptr [rsp+68h+var_48], r15w
 * 00000001C00093F8: call    cs:WppAutoLogTrace
 * 00000001C00093FF: nop     dword ptr [rax+rax+00h]
 * 00000001C0009404: lea     r11, [rsp+68h+var_8]
 * 00000001C0009409: mov     rbx, [r11+10h]
 * 00000001C000940D: mov     rbp, [r11+18h]
 * 00000001C0009411: mov     rsi, [r11+20h]
 * 00000001C0009415: mov     rdi, [r11+28h]
 * 00000001C0009419: mov     rsp, r11
 * 00000001C000941C: pop     r15
 * 00000001C000941E: retn
 * 00000001C0011788: cmp     byte ptr [rdx+29h], 4
 * 00000001C001178C: jb      loc_1C000938B
 * 00000001C0011792: test    rdi, rdi
 * 00000001C0011795: jz      short loc_1C00117A8
 * 00000001C0011797: mov     rdx, rbx
 * 00000001C001179A: inc     rdx
 * 00000001C001179D: cmp     byte ptr [rdi+rdx], 0
 * 00000001C00117A1: jnz     short loc_1C001179A
 * 00000001C00117A3: inc     rdx
 * 00000001C00117A6: jmp     short loc_1C00117AD
 * 00000001C00117A8: mov     edx, 5
 * 00000001C00117AD: mov     rax, cs:qword_1C0025380
 * 00000001C00117B4: lea     r8, [rsp+68h+arg_38]
 * 00000001C00117BC: mov     [rsp+68h+var_18], 0
 * 00000001C00117C5: test    rdi, rdi
 * 00000001C00117C8: mov     [rsp+68h+var_20], 4
 * 00000001C00117D1: mov     rcx, rdi
 * 00000001C00117D4: mov     [rsp+68h+var_28], r8
 * 00000001C00117D9: cmovz   rcx, rbp
 * 00000001C00117DD: mov     [rsp+68h+var_30], rdx
 * 00000001C00117E2: lea     r8, unk_1C001E188
 * 00000001C00117E9: mov     [rsp+68h+var_38], rcx
 * 00000001C00117EE: mov     edx, 2Bh ; '+'
 * 00000001C00117F3: lea     rcx, [rsp+68h+arg_28]
 * 00000001C00117FB: mov     [rsp+68h+var_40], 8
 * 00000001C0011804: mov     [rsp+68h+var_48], rcx
 * 00000001C0011809: mov     rcx, cs:off_1C0024008
 * 00000001C0011810: movzx   r9d, r15w
 * 00000001C0011814: mov     rcx, [rcx+18h]
 * 00000001C0011818: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001181E: nop
 * 00000001C001181F: jmp     loc_1C000938B
 * 00000001C0011824: mov     ebx, 5
 * 00000001C0011829: mov     rdi, rbp
 * 00000001C001182C: jmp     loc_1C00093A0
 */
