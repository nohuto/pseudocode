/*
 * XREFs of sub_1C001877C @ 0x1C001877C
 * Callers:
 *     sub_1C000EBD8 @ 0x1C000EBD8 (sub_1C000EBD8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001877C @ 0x1C001877C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001877C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001877C: mov     [rsp+arg_0], rbx
 * 00000001C0018781: mov     [rsp+arg_8], rsi
 * 00000001C0018786: mov     [rsp+arg_10], rdi
 * 00000001C001878B: push    r12
 * 00000001C001878D: sub     rsp, 70h
 * 00000001C0018791: mov     rdx, cs:off_1C0024008
 * 00000001C0018798: lea     r8, aNull; "NULL"
 * 00000001C001879F: mov     rdi, [rsp+78h+arg_40]
 * 00000001C00187A7: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00187AB: mov     rsi, rcx
 * 00000001C00187AE: mov     eax, [rdx+2Ch]
 * 00000001C00187B1: lea     r9d, [rbx+44h]
 * 00000001C00187B5: lea     r12d, [rbx+9]
 * 00000001C00187B9: test    al, 2
 * 00000001C00187BB: jz      loc_1C001886B
 * 00000001C00187C1: cmp     byte ptr [rdx+29h], 2
 * 00000001C00187C5: jb      loc_1C001886B
 * 00000001C00187CB: test    rdi, rdi
 * 00000001C00187CE: jz      short loc_1C00187E1
 * 00000001C00187D0: mov     rcx, rbx
 * 00000001C00187D3: inc     rcx
 * 00000001C00187D6: cmp     byte ptr [rdi+rcx], 0
 * 00000001C00187DA: jnz     short loc_1C00187D3
 * 00000001C00187DC: inc     rcx
 * 00000001C00187DF: jmp     short loc_1C00187E6
 * 00000001C00187E1: mov     ecx, 5
 * 00000001C00187E6: test    rdi, rdi
 * 00000001C00187E9: mov     rax, rdi
 * 00000001C00187EC: mov     edx, 2Bh ; '+'
 * 00000001C00187F1: cmovz   rax, r8
 * 00000001C00187F5: and     [rsp+78h+var_18], 0
 * 00000001C00187FB: mov     [rsp+78h+var_20], rcx
 * 00000001C0018800: lea     r8, unk_1C001E198
 * 00000001C0018807: mov     rcx, cs:off_1C0024008
 * 00000001C001880E: mov     [rsp+78h+var_28], rax
 * 00000001C0018813: lea     rax, [rsp+78h+arg_38]
 * 00000001C001881B: mov     [rsp+78h+var_30], r12
 * 00000001C0018820: mov     [rsp+78h+var_38], rax
 * 00000001C0018825: lea     rax, [rsp+78h+arg_30]
 * 00000001C001882D: mov     rcx, [rcx+18h]
 * 00000001C0018831: mov     [rsp+78h+var_40], 4
 * 00000001C001883A: mov     [rsp+78h+var_48], rax
 * 00000001C001883F: lea     rax, [rsp+78h+arg_28]
 * 00000001C0018847: mov     [rsp+78h+var_50], r12
 * 00000001C001884C: mov     [rsp+78h+var_58], rax
 * 00000001C0018851: mov     rax, cs:qword_1C0025380
 * 00000001C0018858: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001885E: lea     r8, aNull; "NULL"
 * 00000001C0018865: mov     r9d, 43h ; 'C'
 * 00000001C001886B: test    rdi, rdi
 * 00000001C001886E: jz      short loc_1C001887E
 * 00000001C0018870: inc     rbx
 * 00000001C0018873: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0018877: jnz     short loc_1C0018870
 * 00000001C0018879: inc     rbx
 * 00000001C001887C: jmp     short loc_1C0018883
 * 00000001C001887E: mov     ebx, 5
 * 00000001C0018883: test    rdi, rdi
 * 00000001C0018886: lea     rax, [rsp+78h+arg_38]
 * 00000001C001888E: mov     edx, 2
 * 00000001C0018893: mov     rcx, rsi
 * 00000001C0018896: cmovz   rdi, r8
 * 00000001C001889A: and     [rsp+78h+var_10], 0
 * 00000001C00188A0: mov     [rsp+78h+var_18], rbx
 * 00000001C00188A5: mov     r8d, edx
 * 00000001C00188A8: mov     [rsp+78h+var_20], rdi
 * 00000001C00188AD: mov     [rsp+78h+var_28], r12
 * 00000001C00188B2: mov     [rsp+78h+var_30], rax
 * 00000001C00188B7: lea     rax, [rsp+78h+arg_30]
 * 00000001C00188BF: mov     [rsp+78h+var_38], 4
 * 00000001C00188C8: mov     [rsp+78h+var_40], rax
 * 00000001C00188CD: lea     rax, [rsp+78h+arg_28]
 * 00000001C00188D5: mov     [rsp+78h+var_48], r12
 * 00000001C00188DA: mov     [rsp+78h+var_50], rax
 * 00000001C00188DF: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C00188E5: lea     r9, unk_1C001E198
 * 00000001C00188EC: call    cs:WppAutoLogTrace
 * 00000001C00188F3: nop     dword ptr [rax+rax+00h]
 * 00000001C00188F8: lea     r11, [rsp+78h+var_8]
 * 00000001C00188FD: mov     rbx, [r11+10h]
 * 00000001C0018901: mov     rsi, [r11+18h]
 * 00000001C0018905: mov     rdi, [r11+20h]
 * 00000001C0018909: mov     rsp, r11
 * 00000001C001890C: pop     r12
 * 00000001C001890E: retn
 */
