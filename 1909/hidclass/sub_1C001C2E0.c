/*
 * XREFs of sub_1C001C2E0 @ 0x1C001C2E0
 * Callers:
 *     sub_1C0007B60 @ 0x1C0007B60 (sub_1C0007B60.c)
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001C2E0 @ 0x1C001C2E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C2E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C2E0: mov     r11, rsp
 * 00000001C001C2E3: mov     [r11+8], rbx
 * 00000001C001C2E7: mov     [r11+10h], rsi
 * 00000001C001C2EB: push    rdi
 * 00000001C001C2EC: sub     rsp, 70h
 * 00000001C001C2F0: mov     rdi, rcx
 * 00000001C001C2F3: movzx   ebx, r9w
 * 00000001C001C2F7: mov     rcx, cs:off_1C0024008
 * 00000001C001C2FE: mov     esi, 4
 * 00000001C001C303: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001C30A: jz      short loc_1C001C36A
 * 00000001C001C30C: cmp     byte ptr [rcx+29h], 5
 * 00000001C001C310: jb      short loc_1C001C36A
 * 00000001C001C312: and     qword ptr [r11-18h], 0
 * 00000001C001C317: lea     rdx, [r11+48h]
 * 00000001C001C31B: mov     rax, cs:qword_1C0025380
 * 00000001C001C322: lea     r8, unk_1C001E188
 * 00000001C001C329: mov     rcx, [rcx+18h]
 * 00000001C001C32D: mov     [r11-20h], rsi
 * 00000001C001C331: mov     [r11-28h], rdx
 * 00000001C001C335: lea     rdx, [r11+40h]
 * 00000001C001C339: mov     [r11-30h], rsi
 * 00000001C001C33D: mov     [r11-38h], rdx
 * 00000001C001C341: lea     rdx, [r11+38h]
 * 00000001C001C345: mov     [r11-40h], rsi
 * 00000001C001C349: mov     [r11-48h], rdx
 * 00000001C001C34D: lea     rdx, [r11+30h]
 * 00000001C001C351: mov     qword ptr [r11-50h], 8
 * 00000001C001C359: mov     [r11-58h], rdx
 * 00000001C001C35D: lea     edx, [rsi+27h]
 * 00000001C001C360: movzx   r9d, bx
 * 00000001C001C364: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C36A: and     [rsp+78h+var_10], 0
 * 00000001C001C370: lea     rax, [rsp+78h+arg_40]
 * 00000001C001C378: mov     [rsp+78h+var_18], rsi
 * 00000001C001C37D: lea     r9, unk_1C001E188
 * 00000001C001C384: mov     [rsp+78h+var_20], rax
 * 00000001C001C389: mov     edx, 5
 * 00000001C001C38E: mov     [rsp+78h+var_28], rsi
 * 00000001C001C393: lea     rax, [rsp+78h+arg_38]
 * 00000001C001C39B: mov     [rsp+78h+var_30], rax
 * 00000001C001C3A0: mov     rcx, rdi
 * 00000001C001C3A3: mov     [rsp+78h+var_38], rsi
 * 00000001C001C3A8: lea     rax, [rsp+78h+arg_30]
 * 00000001C001C3B0: mov     [rsp+78h+var_40], rax
 * 00000001C001C3B5: lea     r8d, [rdx+4]
 * 00000001C001C3B9: lea     rax, [rsp+78h+arg_28]
 * 00000001C001C3C1: mov     [rsp+78h+var_48], 8
 * 00000001C001C3CA: mov     [rsp+78h+var_50], rax
 * 00000001C001C3CF: mov     [rsp+78h+var_58], bx
 * 00000001C001C3D4: call    cs:WppAutoLogTrace
 * 00000001C001C3DB: nop     dword ptr [rax+rax+00h]
 * 00000001C001C3E0: lea     r11, [rsp+78h+var_8]
 * 00000001C001C3E5: mov     rbx, [r11+10h]
 * 00000001C001C3E9: mov     rsi, [r11+18h]
 * 00000001C001C3ED: mov     rsp, r11
 * 00000001C001C3F0: pop     rdi
 * 00000001C001C3F1: retn
 */
