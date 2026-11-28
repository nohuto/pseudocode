/*
 * XREFs of sub_1C000F268 @ 0x1C000F268
 * Callers:
 *     sub_1C0004020 @ 0x1C0004020 (sub_1C0004020.c)
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000F268 @ 0x1C000F268
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F268
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F268: mov     rax, rsp
 * 00000001C000F26B: mov     [rax+8], rbx
 * 00000001C000F26F: mov     [rax+10h], rbp
 * 00000001C000F273: mov     [rax+18h], rsi
 * 00000001C000F277: mov     [rax+20h], rdi
 * 00000001C000F27B: push    r12
 * 00000001C000F27D: push    r14
 * 00000001C000F27F: push    r15
 * 00000001C000F281: sub     rsp, 70h
 * 00000001C000F285: mov     r14d, r8d
 * 00000001C000F288: mov     sil, dl
 * 00000001C000F28B: mov     edi, r8d
 * 00000001C000F28E: movzx   ebp, r9w
 * 00000001C000F292: shr     rdi, 10h
 * 00000001C000F296: mov     r15, rcx
 * 00000001C000F299: lea     ebx, [r14-1]
 * 00000001C000F29D: mov     r10d, ebx
 * 00000001C000F2A0: and     ebx, 1Fh
 * 00000001C000F2A3: shr     r10, 5
 * 00000001C000F2A7: lea     rax, [rdi+rdi*4]
 * 00000001C000F2AB: and     r10d, 7FFh
 * 00000001C000F2B2: mov     edx, ebx
 * 00000001C000F2B4: mov     ebx, 1
 * 00000001C000F2B9: lea     r11, [r10+rax*4]
 * 00000001C000F2BD: mov     r10, cs:off_1C0024008
 * 00000001C000F2C4: lea     r12d, [rbx+7]
 * 00000001C000F2C8: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F2CD: bt      eax, edx
 * 00000001C000F2D0: jb      loc_1C0012500
 * 00000001C000F2D6: and     [rsp+88h+var_20], 0
 * 00000001C000F2DC: lea     rax, [rsp+88h+arg_40]
 * 00000001C000F2E4: mov     r9, [rsp+88h+arg_20]
 * 00000001C000F2EC: mov     r8d, r14d
 * 00000001C000F2EF: mov     [rsp+88h+var_28], rbx
 * 00000001C000F2F4: mov     rcx, r15
 * 00000001C000F2F7: mov     [rsp+88h+var_30], rax
 * 00000001C000F2FC: lea     rax, [rsp+88h+arg_38]
 * 00000001C000F304: mov     [rsp+88h+var_38], rbx
 * 00000001C000F309: mov     [rsp+88h+var_40], rax
 * 00000001C000F30E: lea     rax, [rsp+88h+arg_30]
 * 00000001C000F316: mov     [rsp+88h+var_48], r12
 * 00000001C000F31B: mov     [rsp+88h+var_50], rax
 * 00000001C000F320: lea     rax, [rsp+88h+arg_28]
 * 00000001C000F328: mov     [rsp+88h+var_58], r12
 * 00000001C000F32D: mov     [rsp+88h+var_60], rax
 * 00000001C000F332: movzx   edx, sil
 * 00000001C000F336: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000F33B: call    cs:WppAutoLogTrace
 * 00000001C000F342: nop     dword ptr [rax+rax+00h]
 * 00000001C000F347: lea     r11, [rsp+88h+var_18]
 * 00000001C000F34C: mov     rbx, [r11+20h]
 * 00000001C000F350: mov     rbp, [r11+28h]
 * 00000001C000F354: mov     rsi, [r11+30h]
 * 00000001C000F358: mov     rdi, [r11+38h]
 * 00000001C000F35C: mov     rsp, r11
 * 00000001C000F35F: pop     r15
 * 00000001C000F361: pop     r14
 * 00000001C000F363: pop     r12
 * 00000001C000F365: retn
 * 00000001C0012500: lea     rcx, [rdi+rdi*4]
 * 00000001C0012504: add     rcx, rcx
 * 00000001C0012507: cmp     [r10+rcx*8+29h], sil
 * 00000001C001250C: jb      loc_1C000F2D6
 * 00000001C0012512: and     [rsp+88h+var_28], 0
 * 00000001C0012518: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0012520: mov     rax, cs:qword_1C0025380
 * 00000001C0012527: mov     r8, [rsp+88h+arg_20]
 * 00000001C001252F: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0012534: mov     [rsp+88h+var_30], rbx
 * 00000001C0012539: mov     [rsp+88h+var_38], rdx
 * 00000001C001253E: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0012546: mov     [rsp+88h+var_40], rbx
 * 00000001C001254B: mov     [rsp+88h+var_48], rdx
 * 00000001C0012550: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0012558: mov     [rsp+88h+var_50], r12
 * 00000001C001255D: mov     [rsp+88h+var_58], rdx
 * 00000001C0012562: lea     rdx, [rsp+88h+arg_28]
 * 00000001C001256A: mov     [rsp+88h+var_60], r12
 * 00000001C001256F: mov     [rsp+88h+var_68], rdx
 * 00000001C0012574: mov     edx, 2Bh ; '+'
 * 00000001C0012579: movzx   r9d, bp
 * 00000001C001257D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012583: nop
 * 00000001C0012584: jmp     loc_1C000F2D6
 */
