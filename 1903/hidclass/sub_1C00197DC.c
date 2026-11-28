/*
 * XREFs of sub_1C00197DC @ 0x1C00197DC
 * Callers:
 *     sub_1C0018A34 @ 0x1C0018A34 (sub_1C0018A34.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00197DC @ 0x1C00197DC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00197DC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00197DC: mov     r11, rsp
 * 00000001C00197DF: mov     [r11+8], rbx
 * 00000001C00197E3: mov     [r11+10h], rdi
 * 00000001C00197E7: push    r14
 * 00000001C00197E9: sub     rsp, 70h
 * 00000001C00197ED: mov     rbx, rcx
 * 00000001C00197F0: mov     edi, 8
 * 00000001C00197F5: mov     rcx, cs:off_1C0024008
 * 00000001C00197FC: lea     r14d, [rdi+2]
 * 00000001C0019800: mov     eax, [rcx+2Ch]
 * 00000001C0019803: test    al, 10h
 * 00000001C0019805: jz      short loc_1C0019865
 * 00000001C0019807: cmp     byte ptr [rcx+29h], 5
 * 00000001C001980B: jb      short loc_1C0019865
 * 00000001C001980D: and     qword ptr [r11-18h], 0
 * 00000001C0019812: lea     rdx, [r11+48h]
 * 00000001C0019816: mov     rax, cs:qword_1C0025380
 * 00000001C001981D: lea     r8, unk_1C001F448
 * 00000001C0019824: mov     rcx, [rcx+18h]
 * 00000001C0019828: mov     qword ptr [r11-20h], 4
 * 00000001C0019830: mov     [r11-28h], rdx
 * 00000001C0019834: lea     rdx, [r11+40h]
 * 00000001C0019838: mov     [r11-30h], rdi
 * 00000001C001983C: mov     [r11-38h], rdx
 * 00000001C0019840: lea     rdx, [r11+38h]
 * 00000001C0019844: mov     [r11-40h], rdi
 * 00000001C0019848: mov     [r11-48h], rdx
 * 00000001C001984C: lea     rdx, [r11+30h]
 * 00000001C0019850: mov     [r11-50h], rdi
 * 00000001C0019854: mov     [r11-58h], rdx
 * 00000001C0019858: lea     edx, [rdi+23h]
 * 00000001C001985B: movzx   r9d, r14w
 * 00000001C001985F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019865: and     [rsp+78h+var_10], 0
 * 00000001C001986B: lea     rax, [rsp+78h+arg_40]
 * 00000001C0019873: mov     [rsp+78h+var_18], 4
 * 00000001C001987C: lea     r9, unk_1C001F448
 * 00000001C0019883: mov     [rsp+78h+var_20], rax
 * 00000001C0019888: mov     edx, 5
 * 00000001C001988D: mov     [rsp+78h+var_28], rdi
 * 00000001C0019892: lea     rax, [rsp+78h+arg_38]
 * 00000001C001989A: mov     [rsp+78h+var_30], rax
 * 00000001C001989F: mov     r8d, edx
 * 00000001C00198A2: mov     [rsp+78h+var_38], rdi
 * 00000001C00198A7: lea     rax, [rsp+78h+arg_30]
 * 00000001C00198AF: mov     [rsp+78h+var_40], rax
 * 00000001C00198B4: mov     rcx, rbx
 * 00000001C00198B7: lea     rax, [rsp+78h+arg_28]
 * 00000001C00198BF: mov     [rsp+78h+var_48], rdi
 * 00000001C00198C4: mov     [rsp+78h+var_50], rax
 * 00000001C00198C9: mov     [rsp+78h+var_58], r14w
 * 00000001C00198CF: call    cs:WppAutoLogTrace
 * 00000001C00198D6: nop     dword ptr [rax+rax+00h]
 * 00000001C00198DB: lea     r11, [rsp+78h+var_8]
 * 00000001C00198E0: mov     rbx, [r11+10h]
 * 00000001C00198E4: mov     rdi, [r11+18h]
 * 00000001C00198E8: mov     rsp, r11
 * 00000001C00198EB: pop     r14
 * 00000001C00198ED: retn
 */
