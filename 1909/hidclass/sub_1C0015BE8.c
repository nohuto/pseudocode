/*
 * XREFs of sub_1C0015BE8 @ 0x1C0015BE8
 * Callers:
 *     sub_1C0004D60 @ 0x1C0004D60 (sub_1C0004D60.c)
 *     sub_1C0009030 @ 0x1C0009030 (sub_1C0009030.c)
 *     sub_1C0009430 @ 0x1C0009430 (sub_1C0009430.c)
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 *     sub_1C0015740 @ 0x1C0015740 (sub_1C0015740.c)
 *     sub_1C001D0B8 @ 0x1C001D0B8 (sub_1C001D0B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0015BE8 @ 0x1C0015BE8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015BE8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015BE8: mov     [rsp+arg_0], rbx
 * 00000001C0015BED: mov     [rsp+arg_8], rbp
 * 00000001C0015BF2: mov     [rsp+arg_10], rsi
 * 00000001C0015BF7: push    rdi
 * 00000001C0015BF8: push    r14
 * 00000001C0015BFA: push    r15
 * 00000001C0015BFC: sub     rsp, 50h
 * 00000001C0015C00: mov     r14d, r8d
 * 00000001C0015C03: mov     sil, dl
 * 00000001C0015C06: mov     edi, r8d
 * 00000001C0015C09: movzx   ebp, r9w
 * 00000001C0015C0D: shr     rdi, 10h
 * 00000001C0015C11: mov     r15, rcx
 * 00000001C0015C14: lea     ebx, [r14-1]
 * 00000001C0015C18: mov     r10d, ebx
 * 00000001C0015C1B: and     ebx, 1Fh
 * 00000001C0015C1E: shr     r10, 5
 * 00000001C0015C22: lea     rax, [rdi+rdi*4]
 * 00000001C0015C26: and     r10d, 7FFh
 * 00000001C0015C2D: mov     edx, ebx
 * 00000001C0015C2F: mov     ebx, 8
 * 00000001C0015C34: lea     r11, [r10+rax*4]
 * 00000001C0015C38: mov     r10, cs:off_1C0024008
 * 00000001C0015C3F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0015C44: bt      eax, edx
 * 00000001C0015C47: jnb     short loc_1C0015CA2
 * 00000001C0015C49: lea     rcx, [rdi+rdi*4]
 * 00000001C0015C4D: add     rcx, rcx
 * 00000001C0015C50: cmp     [r10+rcx*8+29h], sil
 * 00000001C0015C55: jb      short loc_1C0015CA2
 * 00000001C0015C57: and     [rsp+68h+var_28], 0
 * 00000001C0015C5D: lea     rdx, [rsp+68h+arg_30]
 * 00000001C0015C65: mov     rax, cs:qword_1C0025380
 * 00000001C0015C6C: mov     r8, [rsp+68h+arg_20]
 * 00000001C0015C74: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0015C79: mov     [rsp+68h+var_30], rbx
 * 00000001C0015C7E: mov     [rsp+68h+var_38], rdx
 * 00000001C0015C83: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0015C8B: mov     [rsp+68h+var_40], rbx
 * 00000001C0015C90: mov     [rsp+68h+var_48], rdx
 * 00000001C0015C95: lea     edx, [rbx+23h]
 * 00000001C0015C98: movzx   r9d, r9w
 * 00000001C0015C9C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015CA2: and     [rsp+68h+var_20], 0
 * 00000001C0015CA8: lea     rax, [rsp+68h+arg_30]
 * 00000001C0015CB0: mov     r9, [rsp+68h+arg_20]
 * 00000001C0015CB8: mov     r8d, r14d
 * 00000001C0015CBB: mov     [rsp+68h+var_28], rbx
 * 00000001C0015CC0: mov     rcx, r15
 * 00000001C0015CC3: mov     [rsp+68h+var_30], rax
 * 00000001C0015CC8: lea     rax, [rsp+68h+arg_28]
 * 00000001C0015CD0: mov     [rsp+68h+var_38], rbx
 * 00000001C0015CD5: mov     [rsp+68h+var_40], rax
 * 00000001C0015CDA: movzx   edx, sil
 * 00000001C0015CDE: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0015CE3: call    cs:WppAutoLogTrace
 * 00000001C0015CEA: nop     dword ptr [rax+rax+00h]
 * 00000001C0015CEF: lea     r11, [rsp+68h+var_18]
 * 00000001C0015CF4: mov     rbx, [r11+20h]
 * 00000001C0015CF8: mov     rbp, [r11+28h]
 * 00000001C0015CFC: mov     rsi, [r11+30h]
 * 00000001C0015D00: mov     rsp, r11
 * 00000001C0015D03: pop     r15
 * 00000001C0015D05: pop     r14
 * 00000001C0015D07: pop     rdi
 * 00000001C0015D08: retn
 */
