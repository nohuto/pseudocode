/*
 * XREFs of sub_1C00027C0 @ 0x1C00027C0
 * Callers:
 *     sub_1C00046D0 @ 0x1C00046D0 (sub_1C00046D0.c)
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00027C0 @ 0x1C00027C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00027C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00027C0: mov     [rsp+arg_0], rbx
 * 00000001C00027C5: mov     [rsp+arg_8], rbp
 * 00000001C00027CA: mov     [rsp+arg_10], rsi
 * 00000001C00027CF: mov     [rsp+arg_18], rdi
 * 00000001C00027D4: push    r15
 * 00000001C00027D6: sub     rsp, 90h
 * 00000001C00027DD: mov     ebx, r8d
 * 00000001C00027E0: mov     r15, rcx
 * 00000001C00027E3: mov     rcx, cs:off_1C0024008
 * 00000001C00027EA: movzx   ebp, r9w
 * 00000001C00027EE: mov     edi, r8d
 * 00000001C00027F1: movzx   esi, dl
 * 00000001C00027F4: shr     rdi, 10h
 * 00000001C00027F8: lea     r11d, [rbx-1]
 * 00000001C00027FC: mov     r8d, r11d
 * 00000001C00027FF: and     r11d, 1Fh
 * 00000001C0002803: shr     r8, 5
 * 00000001C0002807: and     r8d, 7FFh
 * 00000001C000280E: lea     rax, [rdi+rdi*4]
 * 00000001C0002812: lea     r10, [r8+rax*4]
 * 00000001C0002816: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000281B: bt      eax, r11d
 * 00000001C000281F: jb      loc_1C0010BA4
 * 00000001C0002825: mov     r9, [rsp+98h+arg_20]
 * 00000001C000282D: lea     rax, [rsp+98h+arg_50]
 * 00000001C0002835: mov     [rsp+98h+var_10], 0
 * 00000001C0002841: mov     r8d, ebx
 * 00000001C0002844: mov     [rsp+98h+var_18], 1
 * 00000001C0002850: mov     rcx, r15
 * 00000001C0002853: mov     [rsp+98h+var_20], rax
 * 00000001C0002858: lea     rax, [rsp+98h+arg_48]
 * 00000001C0002860: mov     [rsp+98h+var_28], 1
 * 00000001C0002869: mov     [rsp+98h+var_30], rax
 * 00000001C000286E: lea     rax, [rsp+98h+arg_40]
 * 00000001C0002876: mov     [rsp+98h+var_38], 8
 * 00000001C000287F: mov     [rsp+98h+var_40], rax
 * 00000001C0002884: lea     rax, [rsp+98h+arg_38]
 * 00000001C000288C: mov     [rsp+98h+var_48], 8
 * 00000001C0002895: mov     [rsp+98h+var_50], rax
 * 00000001C000289A: lea     rax, [rsp+98h+arg_30]
 * 00000001C00028A2: mov     [rsp+98h+var_58], 4
 * 00000001C00028AB: mov     [rsp+98h+var_60], rax
 * 00000001C00028B0: lea     rax, [rsp+98h+arg_28]
 * 00000001C00028B8: mov     [rsp+98h+var_68], 8
 * 00000001C00028C1: mov     [rsp+98h+var_70], rax
 * 00000001C00028C6: movzx   edx, sil
 * 00000001C00028CA: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C00028CF: call    cs:WppAutoLogTrace
 * 00000001C00028D6: nop     dword ptr [rax+rax+00h]
 * 00000001C00028DB: lea     r11, [rsp+98h+var_8]
 * 00000001C00028E3: mov     rbx, [r11+10h]
 * 00000001C00028E7: mov     rbp, [r11+18h]
 * 00000001C00028EB: mov     rsi, [r11+20h]
 * 00000001C00028EF: mov     rdi, [r11+28h]
 * 00000001C00028F3: mov     rsp, r11
 * 00000001C00028F6: pop     r15
 * 00000001C00028F8: retn
 * 00000001C0010BA4: lea     rax, [rdi+rdi*4]
 * 00000001C0010BA8: shl     rax, 4
 * 00000001C0010BAC: add     rcx, rax
 * 00000001C0010BAF: cmp     [rcx+29h], sil
 * 00000001C0010BB3: jb      loc_1C0002825
 * 00000001C0010BB9: mov     rax, cs:qword_1C0025380
 * 00000001C0010BC0: lea     rdx, [rsp+98h+arg_50]
 * 00000001C0010BC8: mov     r8, [rsp+98h+arg_20]
 * 00000001C0010BD0: mov     rcx, [rcx+18h]
 * 00000001C0010BD4: mov     [rsp+98h+var_18], 0
 * 00000001C0010BE0: mov     [rsp+98h+var_20], 1
 * 00000001C0010BE9: mov     [rsp+98h+var_28], rdx
 * 00000001C0010BEE: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0010BF6: mov     [rsp+98h+var_30], 1
 * 00000001C0010BFF: mov     [rsp+98h+var_38], rdx
 * 00000001C0010C04: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0010C0C: mov     [rsp+98h+var_40], 8
 * 00000001C0010C15: mov     [rsp+98h+var_48], rdx
 * 00000001C0010C1A: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0010C22: mov     [rsp+98h+var_50], 8
 * 00000001C0010C2B: mov     [rsp+98h+var_58], rdx
 * 00000001C0010C30: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0010C38: mov     [rsp+98h+var_60], 4
 * 00000001C0010C41: mov     [rsp+98h+var_68], rdx
 * 00000001C0010C46: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0010C4E: mov     [rsp+98h+var_70], 8
 * 00000001C0010C57: mov     [rsp+98h+var_78], rdx
 * 00000001C0010C5C: mov     edx, 2Bh ; '+'
 * 00000001C0010C61: movzx   r9d, bp
 * 00000001C0010C65: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010C6B: nop
 * 00000001C0010C6C: jmp     loc_1C0002825
 */
