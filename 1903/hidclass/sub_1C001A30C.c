/*
 * XREFs of sub_1C001A30C @ 0x1C001A30C
 * Callers:
 *     sub_1C002F4E8 @ 0x1C002F4E8 (sub_1C002F4E8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001A30C @ 0x1C001A30C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A30C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A30C: mov     r11, rsp
 * 00000001C001A30F: mov     [r11+8], rbx
 * 00000001C001A313: mov     [r11+10h], rbp
 * 00000001C001A317: push    rdi
 * 00000001C001A318: sub     rsp, 60h
 * 00000001C001A31C: mov     rbx, rcx
 * 00000001C001A31F: mov     ebp, 0Bh
 * 00000001C001A324: mov     rcx, cs:off_1C0024008
 * 00000001C001A32B: lea     edi, [rbp-7]
 * 00000001C001A32E: mov     eax, [rcx+2Ch]
 * 00000001C001A331: test    al, 2
 * 00000001C001A333: jz      short loc_1C001A387
 * 00000001C001A335: cmp     byte ptr [rcx+29h], 3
 * 00000001C001A339: jb      short loc_1C001A387
 * 00000001C001A33B: and     qword ptr [r11-18h], 0
 * 00000001C001A340: lea     rdx, [r11+40h]
 * 00000001C001A344: mov     rax, cs:qword_1C0025380
 * 00000001C001A34B: lea     r8, unk_1C001F528
 * 00000001C001A352: mov     rcx, [rcx+18h]
 * 00000001C001A356: mov     [r11-20h], rdi
 * 00000001C001A35A: mov     [r11-28h], rdx
 * 00000001C001A35E: lea     rdx, [r11+38h]
 * 00000001C001A362: mov     [r11-30h], rdi
 * 00000001C001A366: mov     [r11-38h], rdx
 * 00000001C001A36A: lea     rdx, [r11+30h]
 * 00000001C001A36E: mov     qword ptr [r11-40h], 8
 * 00000001C001A376: mov     [r11-48h], rdx
 * 00000001C001A37A: lea     edx, [rbp+20h]
 * 00000001C001A37D: movzx   r9d, bp
 * 00000001C001A381: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A387: and     [rsp+68h+var_10], 0
 * 00000001C001A38D: lea     rax, [rsp+68h+arg_38]
 * 00000001C001A395: mov     [rsp+68h+var_18], rdi
 * 00000001C001A39A: lea     r9, unk_1C001F528
 * 00000001C001A3A1: mov     [rsp+68h+var_20], rax
 * 00000001C001A3A6: mov     edx, 3
 * 00000001C001A3AB: mov     [rsp+68h+var_28], rdi
 * 00000001C001A3B0: lea     rax, [rsp+68h+arg_30]
 * 00000001C001A3B8: mov     [rsp+68h+var_30], rax
 * 00000001C001A3BD: mov     rcx, rbx
 * 00000001C001A3C0: lea     rax, [rsp+68h+arg_28]
 * 00000001C001A3C8: mov     [rsp+68h+var_38], 8
 * 00000001C001A3D1: mov     [rsp+68h+var_40], rax
 * 00000001C001A3D6: lea     r8d, [rdx-1]
 * 00000001C001A3DA: mov     [rsp+68h+var_48], bp
 * 00000001C001A3DF: call    cs:WppAutoLogTrace
 * 00000001C001A3E6: nop     dword ptr [rax+rax+00h]
 * 00000001C001A3EB: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001A3F0: mov     rbp, [rsp+68h+arg_8]
 * 00000001C001A3F5: add     rsp, 60h
 * 00000001C001A3F9: pop     rdi
 * 00000001C001A3FA: retn
 */
