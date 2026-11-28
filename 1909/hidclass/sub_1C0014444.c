/*
 * XREFs of sub_1C0014444 @ 0x1C0014444
 * Callers:
 *     sub_1C00046D0 @ 0x1C00046D0 (sub_1C00046D0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 *     sub_1C000D0E0 @ 0x1C000D0E0 (sub_1C000D0E0.c)
 *     sub_1C00168B8 @ 0x1C00168B8 (sub_1C00168B8.c)
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0014444 @ 0x1C0014444
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014444
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014444: mov     rax, rsp
 * 00000001C0014447: mov     [rax+8], rbx
 * 00000001C001444B: mov     [rax+10h], rbp
 * 00000001C001444F: mov     [rax+18h], rsi
 * 00000001C0014453: mov     [rax+20h], rdi
 * 00000001C0014457: push    r12
 * 00000001C0014459: push    r14
 * 00000001C001445B: push    r15
 * 00000001C001445D: sub     rsp, 70h
 * 00000001C0014461: mov     r14d, r8d
 * 00000001C0014464: mov     sil, dl
 * 00000001C0014467: mov     edi, r8d
 * 00000001C001446A: movzx   ebp, r9w
 * 00000001C001446E: shr     rdi, 10h
 * 00000001C0014472: mov     r15, rcx
 * 00000001C0014475: lea     ebx, [r14-1]
 * 00000001C0014479: mov     r10d, ebx
 * 00000001C001447C: and     ebx, 1Fh
 * 00000001C001447F: shr     r10, 5
 * 00000001C0014483: lea     rax, [rdi+rdi*4]
 * 00000001C0014487: and     r10d, 7FFh
 * 00000001C001448E: mov     edx, ebx
 * 00000001C0014490: mov     ebx, 4
 * 00000001C0014495: lea     r11, [r10+rax*4]
 * 00000001C0014499: mov     r10, cs:off_1C0024008
 * 00000001C00144A0: lea     r12d, [rbx+4]
 * 00000001C00144A4: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00144A9: bt      eax, edx
 * 00000001C00144AC: jnb     short loc_1C001452B
 * 00000001C00144AE: lea     rcx, [rdi+rdi*4]
 * 00000001C00144B2: add     rcx, rcx
 * 00000001C00144B5: cmp     [r10+rcx*8+29h], sil
 * 00000001C00144BA: jb      short loc_1C001452B
 * 00000001C00144BC: and     [rsp+88h+var_28], 0
 * 00000001C00144C2: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00144CA: mov     rax, cs:qword_1C0025380
 * 00000001C00144D1: mov     r8, [rsp+88h+arg_20]
 * 00000001C00144D9: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00144DE: mov     [rsp+88h+var_30], rbx
 * 00000001C00144E3: mov     [rsp+88h+var_38], rdx
 * 00000001C00144E8: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00144F0: mov     [rsp+88h+var_40], r12
 * 00000001C00144F5: mov     [rsp+88h+var_48], rdx
 * 00000001C00144FA: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0014502: mov     [rsp+88h+var_50], rbx
 * 00000001C0014507: mov     [rsp+88h+var_58], rdx
 * 00000001C001450C: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0014514: mov     [rsp+88h+var_60], r12
 * 00000001C0014519: mov     [rsp+88h+var_68], rdx
 * 00000001C001451E: lea     edx, [rbx+27h]
 * 00000001C0014521: movzx   r9d, r9w
 * 00000001C0014525: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001452B: and     [rsp+88h+var_20], 0
 * 00000001C0014531: lea     rax, [rsp+88h+arg_40]
 * 00000001C0014539: mov     r9, [rsp+88h+arg_20]
 * 00000001C0014541: mov     r8d, r14d
 * 00000001C0014544: mov     [rsp+88h+var_28], rbx
 * 00000001C0014549: mov     rcx, r15
 * 00000001C001454C: mov     [rsp+88h+var_30], rax
 * 00000001C0014551: lea     rax, [rsp+88h+arg_38]
 * 00000001C0014559: mov     [rsp+88h+var_38], r12
 * 00000001C001455E: mov     [rsp+88h+var_40], rax
 * 00000001C0014563: lea     rax, [rsp+88h+arg_30]
 * 00000001C001456B: mov     [rsp+88h+var_48], rbx
 * 00000001C0014570: mov     [rsp+88h+var_50], rax
 * 00000001C0014575: lea     rax, [rsp+88h+arg_28]
 * 00000001C001457D: mov     [rsp+88h+var_58], r12
 * 00000001C0014582: mov     [rsp+88h+var_60], rax
 * 00000001C0014587: movzx   edx, sil
 * 00000001C001458B: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0014590: call    cs:WppAutoLogTrace
 * 00000001C0014597: nop     dword ptr [rax+rax+00h]
 * 00000001C001459C: lea     r11, [rsp+88h+var_18]
 * 00000001C00145A1: mov     rbx, [r11+20h]
 * 00000001C00145A5: mov     rbp, [r11+28h]
 * 00000001C00145A9: mov     rsi, [r11+30h]
 * 00000001C00145AD: mov     rdi, [r11+38h]
 * 00000001C00145B1: mov     rsp, r11
 * 00000001C00145B4: pop     r15
 * 00000001C00145B6: pop     r14
 * 00000001C00145B8: pop     r12
 * 00000001C00145BA: retn
 */
