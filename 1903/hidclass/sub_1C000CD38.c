/*
 * XREFs of sub_1C000CD38 @ 0x1C000CD38
 * Callers:
 *     sub_1C000C730 @ 0x1C000C730 (sub_1C000C730.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000CD38 @ 0x1C000CD38
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CD38
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CD38: mov     rax, rsp
 * 00000001C000CD3B: mov     [rax+8], rbx
 * 00000001C000CD3F: mov     [rax+10h], rbp
 * 00000001C000CD43: mov     [rax+18h], rsi
 * 00000001C000CD47: mov     [rax+20h], rdi
 * 00000001C000CD4B: push    r12
 * 00000001C000CD4D: push    r13
 * 00000001C000CD4F: push    r14
 * 00000001C000CD51: sub     rsp, 70h
 * 00000001C000CD55: mov     rdx, cs:off_1C0024008
 * 00000001C000CD5C: lea     r13, aNull_0; "NULL"
 * 00000001C000CD63: mov     rbx, [rsp+88h+arg_40]
 * 00000001C000CD6B: xor     r14d, r14d
 * 00000001C000CD6E: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000CD72: mov     rbp, rcx
 * 00000001C000CD75: mov     eax, [rdx+2Ch]
 * 00000001C000CD78: lea     r8d, [r14+4Ch]
 * 00000001C000CD7C: lea     esi, [rdi+0Bh]
 * 00000001C000CD7F: lea     r12d, [r14+8]
 * 00000001C000CD83: test    al, 2
 * 00000001C000CD85: jnz     loc_1C0011C88
 * 00000001C000CD8B: test    rbx, rbx
 * 00000001C000CD8E: jz      short loc_1C000CDA5
 * 00000001C000CD90: inc     rdi
 * 00000001C000CD93: cmp     [rbx+rdi*2], r14w
 * 00000001C000CD98: jnz     short loc_1C000CD90
 * 00000001C000CD9A: lea     rsi, ds:2[rdi*2]
 * 00000001C000CDA2: test    rbx, rbx
 * 00000001C000CDA5: mov     [rsp+88h+var_20], r14
 * 00000001C000CDAA: lea     rax, [rsp+88h+arg_38]
 * 00000001C000CDB2: mov     [rsp+88h+var_28], rsi
 * 00000001C000CDB7: lea     r9, unk_1C001E198
 * 00000001C000CDBE: cmovz   rbx, r13
 * 00000001C000CDC2: mov     edx, 4
 * 00000001C000CDC7: mov     [rsp+88h+var_30], rbx
 * 00000001C000CDCC: mov     rcx, rbp
 * 00000001C000CDCF: mov     [rsp+88h+var_38], 4
 * 00000001C000CDD8: mov     [rsp+88h+var_40], rax
 * 00000001C000CDDD: lea     rax, [rsp+88h+arg_30]
 * 00000001C000CDE5: mov     [rsp+88h+var_48], r12
 * 00000001C000CDEA: mov     [rsp+88h+var_50], rax
 * 00000001C000CDEF: lea     rax, [rsp+88h+arg_28]
 * 00000001C000CDF7: mov     [rsp+88h+var_58], r12
 * 00000001C000CDFC: mov     [rsp+88h+var_60], rax
 * 00000001C000CE01: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C000CE07: lea     r8d, [rdx-2]
 * 00000001C000CE0B: call    cs:WppAutoLogTrace
 * 00000001C000CE12: nop     dword ptr [rax+rax+00h]
 * 00000001C000CE17: lea     r11, [rsp+88h+var_18]
 * 00000001C000CE1C: mov     rbx, [r11+20h]
 * 00000001C000CE20: mov     rbp, [r11+28h]
 * 00000001C000CE24: mov     rsi, [r11+30h]
 * 00000001C000CE28: mov     rdi, [r11+38h]
 * 00000001C000CE2C: mov     rsp, r11
 * 00000001C000CE2F: pop     r14
 * 00000001C000CE31: pop     r13
 * 00000001C000CE33: pop     r12
 * 00000001C000CE35: retn
 * 00000001C0011C88: cmp     byte ptr [rdx+29h], 4
 * 00000001C0011C8C: jb      loc_1C000CD8B
 * 00000001C0011C92: test    rbx, rbx
 * 00000001C0011C95: jz      short loc_1C0011CAE
 * 00000001C0011C97: mov     rax, rdi
 * 00000001C0011C9A: inc     rax
 * 00000001C0011C9D: cmp     [rbx+rax*2], r14w
 * 00000001C0011CA2: jnz     short loc_1C0011C9A
 * 00000001C0011CA4: lea     rcx, ds:2[rax*2]
 * 00000001C0011CAC: jmp     short loc_1C0011CB1
 * 00000001C0011CAE: mov     rcx, rsi
 * 00000001C0011CB1: mov     [rsp+88h+var_28], r14
 * 00000001C0011CB6: test    rbx, rbx
 * 00000001C0011CB9: mov     [rsp+88h+var_30], rcx
 * 00000001C0011CBE: mov     rax, rbx
 * 00000001C0011CC1: mov     rcx, cs:off_1C0024008
 * 00000001C0011CC8: cmovz   rax, r13
 * 00000001C0011CCC: mov     [rsp+88h+var_38], rax
 * 00000001C0011CD1: mov     edx, 2Bh ; '+'
 * 00000001C0011CD6: mov     [rsp+88h+var_40], 4
 * 00000001C0011CDF: lea     rax, [rsp+88h+arg_38]
 * 00000001C0011CE7: mov     [rsp+88h+var_48], rax
 * 00000001C0011CEC: lea     rax, [rsp+88h+arg_30]
 * 00000001C0011CF4: mov     rcx, [rcx+18h]
 * 00000001C0011CF8: mov     [rsp+88h+var_50], r12
 * 00000001C0011CFD: mov     [rsp+88h+var_58], rax
 * 00000001C0011D02: lea     rax, [rsp+88h+arg_28]
 * 00000001C0011D0A: movzx   r9d, r8w
 * 00000001C0011D0E: lea     r8, unk_1C001E198
 * 00000001C0011D15: mov     [rsp+88h+var_60], r12
 * 00000001C0011D1A: mov     [rsp+88h+var_68], rax
 * 00000001C0011D1F: mov     rax, cs:qword_1C0025380
 * 00000001C0011D26: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011D2C: mov     r8d, 4Ch ; 'L'
 * 00000001C0011D32: jmp     loc_1C000CD8B
 */
