/*
 * XREFs of sub_1C00185C4 @ 0x1C00185C4
 * Callers:
 *     sub_1C0002900 @ 0x1C0002900 (sub_1C0002900.c)
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00185C4 @ 0x1C00185C4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00185C4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00185C4: mov     rax, rsp
 * 00000001C00185C7: mov     [rax+8], rbx
 * 00000001C00185CB: mov     [rax+10h], rsi
 * 00000001C00185CF: mov     [rax+18h], rdi
 * 00000001C00185D3: push    rbp
 * 00000001C00185D4: push    r12
 * 00000001C00185D6: push    r13
 * 00000001C00185D8: push    r14
 * 00000001C00185DA: push    r15
 * 00000001C00185DC: lea     rbp, [rax-2Fh]
 * 00000001C00185E0: sub     rsp, 90h
 * 00000001C00185E7: mov     esi, r8d
 * 00000001C00185EA: movzx   r14d, r9w
 * 00000001C00185EE: mov     ebx, r8d
 * 00000001C00185F1: mov     r12d, 4
 * 00000001C00185F7: shr     rbx, 10h
 * 00000001C00185FB: mov     dil, dl
 * 00000001C00185FE: mov     r15, rcx
 * 00000001C0018601: lea     r11d, [rsi-1]
 * 00000001C0018605: mov     r10d, r11d
 * 00000001C0018608: lea     r13d, [r12+4]
 * 00000001C001860D: shr     r10, 5
 * 00000001C0018611: lea     rax, [rbx+rbx*4]
 * 00000001C0018615: and     r10d, 7FFh
 * 00000001C001861C: and     r11d, 1Fh
 * 00000001C0018620: lea     r9, [r10+rax*4]
 * 00000001C0018624: mov     r10, cs:off_1C0024008
 * 00000001C001862B: mov     eax, [r10+r9*4+2Ch]
 * 00000001C0018630: bt      eax, r11d
 * 00000001C0018634: jnb     loc_1C00186CE
 * 00000001C001863A: lea     rcx, [rbx+rbx*4]
 * 00000001C001863E: add     rcx, rcx
 * 00000001C0018641: cmp     [r10+rcx*8+29h], dl
 * 00000001C0018646: jb      loc_1C00186CE
 * 00000001C001864C: and     [rsp+0B0h+var_30], 0
 * 00000001C0018655: lea     rdx, [rbp+27h+arg_50]
 * 00000001C001865C: mov     rax, cs:qword_1C0025380
 * 00000001C0018663: lea     r8, unk_1C001E198
 * 00000001C001866A: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001866F: mov     [rsp+0B0h+var_38], r12
 * 00000001C0018674: mov     [rsp+0B0h+var_40], rdx
 * 00000001C0018679: lea     rdx, [rbp+27h+arg_48]
 * 00000001C001867D: mov     [rsp+0B0h+var_48], r12
 * 00000001C0018682: mov     [rsp+0B0h+var_50], rdx
 * 00000001C0018687: lea     rdx, [rbp+27h+arg_40]
 * 00000001C001868B: mov     [rsp+0B0h+var_58], r13
 * 00000001C0018690: mov     [rsp+0B0h+var_60], rdx
 * 00000001C0018695: lea     rdx, [rbp+27h+arg_38]
 * 00000001C0018699: mov     [rsp+0B0h+var_68], r13
 * 00000001C001869E: mov     [rsp+0B0h+var_70], rdx
 * 00000001C00186A3: lea     rdx, [rbp+27h+arg_30]
 * 00000001C00186A7: mov     [rsp+0B0h+var_78], r12
 * 00000001C00186AC: mov     [rsp+0B0h+var_80], rdx
 * 00000001C00186B1: lea     rdx, [rbp+27h+arg_28]
 * 00000001C00186B5: mov     [rsp+0B0h+var_88], r13
 * 00000001C00186BA: mov     [rsp+0B0h+var_90], rdx
 * 00000001C00186BF: lea     edx, [r12+27h]
 * 00000001C00186C4: movzx   r9d, r14w
 * 00000001C00186C8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00186CE: and     qword ptr [rsp+0B0h+var_28], 0
 * 00000001C00186D7: lea     rax, [rbp+27h+arg_50]
 * 00000001C00186DE: mov     [rsp+0B0h+var_30], r12
 * 00000001C00186E6: lea     r9, unk_1C001E198
 * 00000001C00186ED: mov     [rsp+0B0h+var_38], rax
 * 00000001C00186F2: mov     r8d, esi
 * 00000001C00186F5: mov     [rsp+0B0h+var_40], r12
 * 00000001C00186FA: lea     rax, [rbp+27h+arg_48]
 * 00000001C00186FE: mov     [rsp+0B0h+var_48], rax
 * 00000001C0018703: mov     rcx, r15
 * 00000001C0018706: mov     [rsp+0B0h+var_50], r13
 * 00000001C001870B: lea     rax, [rbp+27h+arg_40]
 * 00000001C001870F: mov     [rsp+0B0h+var_58], rax
 * 00000001C0018714: lea     rax, [rbp+27h+arg_38]
 * 00000001C0018718: mov     [rsp+0B0h+var_60], r13
 * 00000001C001871D: mov     [rsp+0B0h+var_68], rax
 * 00000001C0018722: lea     rax, [rbp+27h+arg_30]
 * 00000001C0018726: mov     [rsp+0B0h+var_70], r12
 * 00000001C001872B: mov     [rsp+0B0h+var_78], rax
 * 00000001C0018730: lea     rax, [rbp+27h+arg_28]
 * 00000001C0018734: mov     [rsp+0B0h+var_80], r13
 * 00000001C0018739: mov     [rsp+0B0h+var_88], rax
 * 00000001C001873E: movzx   edx, dil
 * 00000001C0018742: mov     word ptr [rsp+0B0h+var_90], r14w
 * 00000001C0018748: call    cs:WppAutoLogTrace
 * 00000001C001874F: nop     dword ptr [rax+rax+00h]
 * 00000001C0018754: lea     r11, [rsp+0B0h+var_20]
 * 00000001C001875C: mov     rbx, [r11+30h]
 * 00000001C0018760: mov     rsi, [r11+38h]
 * 00000001C0018764: mov     rdi, [r11+40h]
 * 00000001C0018768: mov     rsp, r11
 * 00000001C001876B: pop     r15
 * 00000001C001876D: pop     r14
 * 00000001C001876F: pop     r13
 * 00000001C0018771: pop     r12
 * 00000001C0018773: pop     rbp
 * 00000001C0018774: retn
 */
