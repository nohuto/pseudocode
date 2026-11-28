/*
 * XREFs of sub_1C001344C @ 0x1C001344C
 * Callers:
 *     sub_1C000E420 @ 0x1C000E420 (sub_1C000E420.c)
 *     sub_1C00162B4 @ 0x1C00162B4 (sub_1C00162B4.c)
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 *     sub_1C0030478 @ 0x1C0030478 (sub_1C0030478.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001344C @ 0x1C001344C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001344C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001344C: mov     [rsp+arg_0], rbx
 * 00000001C0013451: mov     [rsp+arg_8], rbp
 * 00000001C0013456: mov     [rsp+arg_10], rsi
 * 00000001C001345B: push    rdi
 * 00000001C001345C: push    r14
 * 00000001C001345E: push    r15
 * 00000001C0013460: sub     rsp, 40h
 * 00000001C0013464: mov     r14d, r8d
 * 00000001C0013467: mov     sil, dl
 * 00000001C001346A: mov     edi, r8d
 * 00000001C001346D: movzx   ebp, r9w
 * 00000001C0013471: shr     rdi, 10h
 * 00000001C0013475: mov     r15, rcx
 * 00000001C0013478: lea     ebx, [r14-1]
 * 00000001C001347C: mov     r10d, ebx
 * 00000001C001347F: and     ebx, 1Fh
 * 00000001C0013482: shr     r10, 5
 * 00000001C0013486: lea     rax, [rdi+rdi*4]
 * 00000001C001348A: and     r10d, 7FFh
 * 00000001C0013491: mov     edx, ebx
 * 00000001C0013493: mov     ebx, 4
 * 00000001C0013498: lea     r11, [r10+rax*4]
 * 00000001C001349C: mov     r10, cs:off_1C0024008
 * 00000001C00134A3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00134A8: bt      eax, edx
 * 00000001C00134AB: jnb     short loc_1C00134F4
 * 00000001C00134AD: lea     rcx, [rdi+rdi*4]
 * 00000001C00134B1: add     rcx, rcx
 * 00000001C00134B4: cmp     [r10+rcx*8+29h], sil
 * 00000001C00134B9: jb      short loc_1C00134F4
 * 00000001C00134BB: and     [rsp+58h+var_28], 0
 * 00000001C00134C1: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00134C9: mov     rax, cs:qword_1C0025380
 * 00000001C00134D0: mov     r8, [rsp+58h+arg_20]
 * 00000001C00134D8: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00134DD: mov     [rsp+58h+var_30], rbx
 * 00000001C00134E2: mov     [rsp+58h+var_38], rdx
 * 00000001C00134E7: lea     edx, [rbx+27h]
 * 00000001C00134EA: movzx   r9d, r9w
 * 00000001C00134EE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00134F4: and     [rsp+58h+var_20], 0
 * 00000001C00134FA: lea     rax, [rsp+58h+arg_28]
 * 00000001C0013502: mov     r9, [rsp+58h+arg_20]
 * 00000001C001350A: mov     r8d, r14d
 * 00000001C001350D: mov     [rsp+58h+var_28], rbx
 * 00000001C0013512: mov     rcx, r15
 * 00000001C0013515: mov     [rsp+58h+var_30], rax
 * 00000001C001351A: movzx   edx, sil
 * 00000001C001351E: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0013523: call    cs:WppAutoLogTrace
 * 00000001C001352A: nop     dword ptr [rax+rax+00h]
 * 00000001C001352F: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0013534: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0013539: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001353E: add     rsp, 40h
 * 00000001C0013542: pop     r15
 * 00000001C0013544: pop     r14
 * 00000001C0013546: pop     rdi
 * 00000001C0013547: retn
 */
