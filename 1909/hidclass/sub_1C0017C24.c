/*
 * XREFs of sub_1C0017C24 @ 0x1C0017C24
 * Callers:
 *     sub_1C0031C04 @ 0x1C0031C04 (sub_1C0031C04.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0017C24 @ 0x1C0017C24
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017C24
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017C24: mov     r11, rsp
 * 00000001C0017C27: mov     [r11+8], rbx
 * 00000001C0017C2B: mov     [r11+10h], rsi
 * 00000001C0017C2F: push    rdi
 * 00000001C0017C30: sub     rsp, 60h
 * 00000001C0017C34: mov     rcx, cs:off_1C0024008
 * 00000001C0017C3B: mov     esi, 4
 * 00000001C0017C40: mov     rdi, cs:qword_1C00253A8
 * 00000001C0017C47: movzx   ebx, r9w
 * 00000001C0017C4B: mov     eax, [rcx+2Ch]
 * 00000001C0017C4E: test    sil, al
 * 00000001C0017C51: jz      short loc_1C0017CA5
 * 00000001C0017C53: cmp     byte ptr [rcx+29h], 2
 * 00000001C0017C57: jb      short loc_1C0017CA5
 * 00000001C0017C59: and     qword ptr [r11-18h], 0
 * 00000001C0017C5E: lea     rdx, [r11+40h]
 * 00000001C0017C62: mov     rax, cs:qword_1C0025380
 * 00000001C0017C69: lea     r8, unk_1C001E198
 * 00000001C0017C70: mov     rcx, [rcx+18h]
 * 00000001C0017C74: mov     [r11-20h], rsi
 * 00000001C0017C78: mov     [r11-28h], rdx
 * 00000001C0017C7C: lea     rdx, [r11+38h]
 * 00000001C0017C80: mov     [r11-30h], rsi
 * 00000001C0017C84: mov     [r11-38h], rdx
 * 00000001C0017C88: lea     rdx, [r11+30h]
 * 00000001C0017C8C: mov     qword ptr [r11-40h], 8
 * 00000001C0017C94: mov     [r11-48h], rdx
 * 00000001C0017C98: lea     edx, [rsi+27h]
 * 00000001C0017C9B: movzx   r9d, bx
 * 00000001C0017C9F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017CA5: and     [rsp+68h+var_10], 0
 * 00000001C0017CAB: lea     rax, [rsp+68h+arg_38]
 * 00000001C0017CB3: mov     [rsp+68h+var_18], rsi
 * 00000001C0017CB8: lea     r9, unk_1C001E198
 * 00000001C0017CBF: mov     [rsp+68h+var_20], rax
 * 00000001C0017CC4: mov     edx, 2
 * 00000001C0017CC9: mov     [rsp+68h+var_28], rsi
 * 00000001C0017CCE: lea     rax, [rsp+68h+arg_30]
 * 00000001C0017CD6: mov     [rsp+68h+var_30], rax
 * 00000001C0017CDB: mov     rcx, rdi
 * 00000001C0017CDE: lea     rax, [rsp+68h+arg_28]
 * 00000001C0017CE6: mov     [rsp+68h+var_38], 8
 * 00000001C0017CEF: mov     [rsp+68h+var_40], rax
 * 00000001C0017CF4: lea     r8d, [rdx+1]
 * 00000001C0017CF8: mov     [rsp+68h+var_48], bx
 * 00000001C0017CFD: call    cs:WppAutoLogTrace
 * 00000001C0017D04: nop     dword ptr [rax+rax+00h]
 * 00000001C0017D09: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0017D0E: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0017D13: add     rsp, 60h
 * 00000001C0017D17: pop     rdi
 * 00000001C0017D18: retn
 */
