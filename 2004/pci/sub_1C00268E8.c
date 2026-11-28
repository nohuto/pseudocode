/*
 * XREFs of sub_1C00268E8 @ 0x1C00268E8
 * Callers:
 *     ?Process@CPullPin@@AEAAXXZ @ 0x1C006AB2C (-Process@CPullPin@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00268E8 @ 0x1C00268E8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00268E8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00268E8: mov     rax, rsp
 * 00000001C00268EB: mov     [rax+8], rbx
 * 00000001C00268EF: mov     [rax+10h], rsi
 * 00000001C00268F3: mov     [rax+18h], rdi
 * 00000001C00268F7: mov     [rax+20h], r12
 * 00000001C00268FB: push    r15
 * 00000001C00268FD: sub     rsp, 40h
 * 00000001C0026901: mov     rdx, cs:off_1C0034008
 * 00000001C0026908: lea     r15, aNull; "NULL"
 * 00000001C002690F: mov     rdi, [rsp+48h+arg_28]
 * 00000001C0026914: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0026918: mov     rsi, rcx
 * 00000001C002691B: mov     eax, [rdx+2Ch]
 * 00000001C002691E: lea     r12d, [rbx+1Ah]
 * 00000001C0026922: test    al, 8
 * 00000001C0026924: jz      short loc_1C0026989
 * 00000001C0026926: cmp     byte ptr [rdx+29h], 3
 * 00000001C002692A: jb      short loc_1C0026989
 * 00000001C002692C: test    rdi, rdi
 * 00000001C002692F: jz      short loc_1C0026942
 * 00000001C0026931: mov     rdx, rbx
 * 00000001C0026934: inc     rdx
 * 00000001C0026937: cmp     byte ptr [rdi+rdx], 0
 * 00000001C002693B: jnz     short loc_1C0026934
 * 00000001C002693D: inc     rdx
 * 00000001C0026940: jmp     short loc_1C0026947
 * 00000001C0026942: mov     edx, 5
 * 00000001C0026947: mov     rax, cs:qword_1C0035A70
 * 00000001C002694E: lea     r8, unk_1C0029B68
 * 00000001C0026955: test    rdi, rdi
 * 00000001C0026958: movzx   r9d, r12w
 * 00000001C002695C: mov     rcx, rdi
 * 00000001C002695F: cmovz   rcx, r15
 * 00000001C0026963: and     [rsp+48h+var_18], 0
 * 00000001C0026969: mov     [rsp+48h+var_20], rdx
 * 00000001C002696E: mov     edx, 2Bh ; '+'
 * 00000001C0026973: mov     [rsp+48h+var_28], rcx
 * 00000001C0026978: mov     rcx, cs:off_1C0034008
 * 00000001C002697F: mov     rcx, [rcx+18h]
 * 00000001C0026983: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0026989: test    rdi, rdi
 * 00000001C002698C: jz      short loc_1C002699C
 * 00000001C002698E: inc     rbx
 * 00000001C0026991: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0026995: jnz     short loc_1C002698E
 * 00000001C0026997: inc     rbx
 * 00000001C002699A: jmp     short loc_1C00269A1
 * 00000001C002699C: mov     ebx, 5
 * 00000001C00269A1: test    rdi, rdi
 * 00000001C00269A4: lea     r9, unk_1C0029B68
 * 00000001C00269AB: mov     edx, 3
 * 00000001C00269B0: mov     rcx, rsi
 * 00000001C00269B3: cmovz   rdi, r15
 * 00000001C00269B7: and     [rsp+48h+var_10], 0
 * 00000001C00269BD: mov     [rsp+48h+var_18], rbx
 * 00000001C00269C2: mov     [rsp+48h+var_20], rdi
 * 00000001C00269C7: lea     r8d, [rdx+1]
 * 00000001C00269CB: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C00269D1: call    cs:WppAutoLogTrace
 * 00000001C00269D8: nop     dword ptr [rax+rax+00h]
 * 00000001C00269DD: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00269E2: mov     rsi, [rsp+48h+arg_8]
 * 00000001C00269E7: mov     rdi, [rsp+48h+arg_10]
 * 00000001C00269EC: mov     r12, [rsp+48h+arg_18]
 * 00000001C00269F1: add     rsp, 40h
 * 00000001C00269F5: pop     r15
 * 00000001C00269F7: retn
 */
