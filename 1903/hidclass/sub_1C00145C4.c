/*
 * XREFs of sub_1C00145C4 @ 0x1C00145C4
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 *     sub_1C0013D98 @ 0x1C0013D98 (sub_1C0013D98.c)
 *     sub_1C00168B8 @ 0x1C00168B8 (sub_1C00168B8.c)
 *     sub_1C001B544 @ 0x1C001B544 (sub_1C001B544.c)
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00145C4 @ 0x1C00145C4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00145C4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00145C4: mov     rax, rsp
 * 00000001C00145C7: mov     [rax+8], rbx
 * 00000001C00145CB: mov     [rax+10h], rbp
 * 00000001C00145CF: mov     [rax+18h], rsi
 * 00000001C00145D3: mov     [rax+20h], rdi
 * 00000001C00145D7: push    r12
 * 00000001C00145D9: push    r14
 * 00000001C00145DB: push    r15
 * 00000001C00145DD: sub     rsp, 80h
 * 00000001C00145E4: mov     r14d, r8d
 * 00000001C00145E7: mov     sil, dl
 * 00000001C00145EA: mov     edi, r8d
 * 00000001C00145ED: movzx   ebp, r9w
 * 00000001C00145F1: shr     rdi, 10h
 * 00000001C00145F5: mov     r15, rcx
 * 00000001C00145F8: lea     ebx, [r14-1]
 * 00000001C00145FC: mov     r10d, ebx
 * 00000001C00145FF: and     ebx, 1Fh
 * 00000001C0014602: shr     r10, 5
 * 00000001C0014606: lea     rax, [rdi+rdi*4]
 * 00000001C001460A: and     r10d, 7FFh
 * 00000001C0014611: mov     edx, ebx
 * 00000001C0014613: mov     ebx, 4
 * 00000001C0014618: lea     r11, [r10+rax*4]
 * 00000001C001461C: mov     r10, cs:off_1C0024008
 * 00000001C0014623: lea     r12d, [rbx+4]
 * 00000001C0014627: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001462C: bt      eax, edx
 * 00000001C001462F: jnb     loc_1C00146C8
 * 00000001C0014635: lea     rcx, [rdi+rdi*4]
 * 00000001C0014639: add     rcx, rcx
 * 00000001C001463C: cmp     [r10+rcx*8+29h], sil
 * 00000001C0014641: jb      loc_1C00146C8
 * 00000001C0014647: and     [rsp+98h+var_28], 0
 * 00000001C001464D: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0014655: mov     rax, cs:qword_1C0025380
 * 00000001C001465C: mov     r8, [rsp+98h+arg_20]
 * 00000001C0014664: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0014669: mov     [rsp+98h+var_30], rbx
 * 00000001C001466E: mov     [rsp+98h+var_38], rdx
 * 00000001C0014673: lea     rdx, [rsp+98h+arg_40]
 * 00000001C001467B: mov     [rsp+98h+var_40], rbx
 * 00000001C0014680: mov     [rsp+98h+var_48], rdx
 * 00000001C0014685: lea     rdx, [rsp+98h+arg_38]
 * 00000001C001468D: mov     [rsp+98h+var_50], r12
 * 00000001C0014692: mov     [rsp+98h+var_58], rdx
 * 00000001C0014697: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001469F: mov     [rsp+98h+var_60], rbx
 * 00000001C00146A4: mov     [rsp+98h+var_68], rdx
 * 00000001C00146A9: lea     rdx, [rsp+98h+arg_28]
 * 00000001C00146B1: mov     [rsp+98h+var_70], r12
 * 00000001C00146B6: mov     [rsp+98h+var_78], rdx
 * 00000001C00146BB: lea     edx, [rbx+27h]
 * 00000001C00146BE: movzx   r9d, r9w
 * 00000001C00146C2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00146C8: and     [rsp+98h+var_20], 0
 * 00000001C00146CE: lea     rax, [rsp+98h+arg_48]
 * 00000001C00146D6: mov     r9, [rsp+98h+arg_20]
 * 00000001C00146DE: mov     r8d, r14d
 * 00000001C00146E1: mov     [rsp+98h+var_28], rbx
 * 00000001C00146E6: mov     rcx, r15
 * 00000001C00146E9: mov     [rsp+98h+var_30], rax
 * 00000001C00146EE: lea     rax, [rsp+98h+arg_40]
 * 00000001C00146F6: mov     [rsp+98h+var_38], rbx
 * 00000001C00146FB: mov     [rsp+98h+var_40], rax
 * 00000001C0014700: lea     rax, [rsp+98h+arg_38]
 * 00000001C0014708: mov     [rsp+98h+var_48], r12
 * 00000001C001470D: mov     [rsp+98h+var_50], rax
 * 00000001C0014712: lea     rax, [rsp+98h+arg_30]
 * 00000001C001471A: mov     [rsp+98h+var_58], rbx
 * 00000001C001471F: mov     [rsp+98h+var_60], rax
 * 00000001C0014724: lea     rax, [rsp+98h+arg_28]
 * 00000001C001472C: mov     [rsp+98h+var_68], r12
 * 00000001C0014731: mov     [rsp+98h+var_70], rax
 * 00000001C0014736: movzx   edx, sil
 * 00000001C001473A: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C001473F: call    cs:WppAutoLogTrace
 * 00000001C0014746: nop     dword ptr [rax+rax+00h]
 * 00000001C001474B: lea     r11, [rsp+98h+var_18]
 * 00000001C0014753: mov     rbx, [r11+20h]
 * 00000001C0014757: mov     rbp, [r11+28h]
 * 00000001C001475B: mov     rsi, [r11+30h]
 * 00000001C001475F: mov     rdi, [r11+38h]
 * 00000001C0014763: mov     rsp, r11
 * 00000001C0014766: pop     r15
 * 00000001C0014768: pop     r14
 * 00000001C001476A: pop     r12
 * 00000001C001476C: retn
 */
