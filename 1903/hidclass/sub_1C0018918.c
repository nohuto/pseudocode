/*
 * XREFs of sub_1C0018918 @ 0x1C0018918
 * Callers:
 *     sub_1C00163D0 @ 0x1C00163D0 (sub_1C00163D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0018918 @ 0x1C0018918
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018918
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018918: mov     rax, rsp
 * 00000001C001891B: mov     [rax+8], rbx
 * 00000001C001891F: mov     [rax+10h], rsi
 * 00000001C0018923: mov     [rax+18h], rdi
 * 00000001C0018927: mov     [rax+20h], r12
 * 00000001C001892B: push    r15
 * 00000001C001892D: sub     rsp, 40h
 * 00000001C0018931: mov     rcx, cs:off_1C0024008
 * 00000001C0018938: lea     r15, aNull; "NULL"
 * 00000001C001893F: mov     rsi, cs:qword_1C00253A8
 * 00000001C0018946: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001894A: mov     rdi, [rsp+48h+arg_28]
 * 00000001C001894F: mov     eax, [rcx+2Ch]
 * 00000001C0018952: lea     r12d, [rbx+45h]
 * 00000001C0018956: test    al, al
 * 00000001C0018958: jns     short loc_1C00189BD
 * 00000001C001895A: cmp     byte ptr [rcx+29h], 2
 * 00000001C001895E: jb      short loc_1C00189BD
 * 00000001C0018960: test    rdi, rdi
 * 00000001C0018963: jz      short loc_1C0018976
 * 00000001C0018965: mov     rdx, rbx
 * 00000001C0018968: inc     rdx
 * 00000001C001896B: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001896F: jnz     short loc_1C0018968
 * 00000001C0018971: inc     rdx
 * 00000001C0018974: jmp     short loc_1C001897B
 * 00000001C0018976: mov     edx, 5
 * 00000001C001897B: mov     rax, cs:qword_1C0025380
 * 00000001C0018982: lea     r8, unk_1C001E198
 * 00000001C0018989: test    rdi, rdi
 * 00000001C001898C: movzx   r9d, r12w
 * 00000001C0018990: mov     rcx, rdi
 * 00000001C0018993: cmovz   rcx, r15
 * 00000001C0018997: and     [rsp+48h+var_18], 0
 * 00000001C001899D: mov     [rsp+48h+var_20], rdx
 * 00000001C00189A2: mov     edx, 2Bh ; '+'
 * 00000001C00189A7: mov     [rsp+48h+var_28], rcx
 * 00000001C00189AC: mov     rcx, cs:off_1C0024008
 * 00000001C00189B3: mov     rcx, [rcx+18h]
 * 00000001C00189B7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00189BD: test    rdi, rdi
 * 00000001C00189C0: jz      short loc_1C00189D0
 * 00000001C00189C2: inc     rbx
 * 00000001C00189C5: cmp     byte ptr [rdi+rbx], 0
 * 00000001C00189C9: jnz     short loc_1C00189C2
 * 00000001C00189CB: inc     rbx
 * 00000001C00189CE: jmp     short loc_1C00189D5
 * 00000001C00189D0: mov     ebx, 5
 * 00000001C00189D5: test    rdi, rdi
 * 00000001C00189D8: lea     r9, unk_1C001E198
 * 00000001C00189DF: mov     edx, 2
 * 00000001C00189E4: mov     rcx, rsi
 * 00000001C00189E7: cmovz   rdi, r15
 * 00000001C00189EB: and     [rsp+48h+var_10], 0
 * 00000001C00189F1: mov     [rsp+48h+var_18], rbx
 * 00000001C00189F6: mov     [rsp+48h+var_20], rdi
 * 00000001C00189FB: lea     r8d, [rdx+6]
 * 00000001C00189FF: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C0018A05: call    cs:WppAutoLogTrace
 * 00000001C0018A0C: nop     dword ptr [rax+rax+00h]
 * 00000001C0018A11: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0018A16: mov     rsi, [rsp+48h+arg_8]
 * 00000001C0018A1B: mov     rdi, [rsp+48h+arg_10]
 * 00000001C0018A20: mov     r12, [rsp+48h+arg_18]
 * 00000001C0018A25: add     rsp, 40h
 * 00000001C0018A29: pop     r15
 * 00000001C0018A2B: retn
 */
