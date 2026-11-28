/*
 * XREFs of sub_1C00024AC @ 0x1C00024AC
 * Callers:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 *     sub_1C0018EF8 @ 0x1C0018EF8 (sub_1C0018EF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00024AC @ 0x1C00024AC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00024AC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00024AC: mov     [rsp+arg_0], rbx
 * 00000001C00024B1: mov     [rsp+arg_8], rsi
 * 00000001C00024B6: push    rdi
 * 00000001C00024B7: sub     rsp, 60h
 * 00000001C00024BB: mov     rdi, rcx
 * 00000001C00024BE: movzx   ebx, r9w
 * 00000001C00024C2: mov     rcx, cs:off_1C0034008
 * 00000001C00024C9: mov     esi, 4
 * 00000001C00024CE: mov     eax, [rcx+2Ch]
 * 00000001C00024D1: test    al, 10h
 * 00000001C00024D3: jnz     loc_1C00107E0
 * 00000001C00024D9: and     [rsp+68h+var_10], 0
 * 00000001C00024DF: lea     rax, [rsp+68h+arg_38]
 * 00000001C00024E7: mov     [rsp+68h+var_18], rsi
 * 00000001C00024EC: lea     r9, unk_1C0029AE0
 * 00000001C00024F3: mov     [rsp+68h+var_20], rax
 * 00000001C00024F8: mov     r8d, 5
 * 00000001C00024FE: mov     [rsp+68h+var_28], rsi
 * 00000001C0002503: lea     rax, [rsp+68h+arg_30]
 * 00000001C000250B: mov     [rsp+68h+var_30], rax
 * 00000001C0002510: mov     edx, esi
 * 00000001C0002512: lea     rax, [rsp+68h+arg_28]
 * 00000001C000251A: mov     [rsp+68h+var_38], rsi
 * 00000001C000251F: mov     [rsp+68h+var_40], rax
 * 00000001C0002524: mov     rcx, rdi
 * 00000001C0002527: mov     word ptr [rsp+68h+var_48], bx
 * 00000001C000252C: call    cs:WppAutoLogTrace
 * 00000001C0002533: nop     dword ptr [rax+rax+00h]
 * 00000001C0002538: mov     rbx, [rsp+68h+arg_0]
 * 00000001C000253D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0002542: add     rsp, 60h
 * 00000001C0002546: pop     rdi
 * 00000001C0002547: retn
 * 00000001C00107E0: cmp     [rcx+29h], sil
 * 00000001C00107E4: jb      loc_1C00024D9
 * 00000001C00107EA: and     [rsp+68h+var_18], 0
 * 00000001C00107F0: lea     rdx, [rsp+68h+arg_38]
 * 00000001C00107F8: mov     rax, cs:qword_1C0035A70
 * 00000001C00107FF: lea     r8, unk_1C0029AE0
 * 00000001C0010806: mov     rcx, [rcx+18h]
 * 00000001C001080A: mov     r9d, ebx
 * 00000001C001080D: mov     [rsp+68h+var_20], rsi
 * 00000001C0010812: mov     [rsp+68h+var_28], rdx
 * 00000001C0010817: lea     rdx, [rsp+68h+arg_30]
 * 00000001C001081F: mov     [rsp+68h+var_30], rsi
 * 00000001C0010824: mov     [rsp+68h+var_38], rdx
 * 00000001C0010829: lea     rdx, [rsp+68h+arg_28]
 * 00000001C0010831: mov     [rsp+68h+var_40], rsi
 * 00000001C0010836: mov     [rsp+68h+var_48], rdx
 * 00000001C001083B: mov     edx, 2Bh ; '+'
 * 00000001C0010840: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010846: nop
 * 00000001C0010847: jmp     loc_1C00024D9
 */
