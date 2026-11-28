/*
 * XREFs of WPP_RECORDER_SF_qdqdLd @ 0x1C0019BA4
 * Callers:
 *     HidpGetSetReport @ 0x1C0018440 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLd @ 0x1C0019BA4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019BA4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019BA4: mov     r11, rsp
 * 00000001C0019BA7: mov     [r11+8], rbx
 * 00000001C0019BAB: mov     [r11+10h], rsi
 * 00000001C0019BAF: mov     [r11+18h], rdi
 * 00000001C0019BB3: mov     [r11+20h], r14
 * 00000001C0019BB7: push    rbp
 * 00000001C0019BB8: lea     rbp, [r11-27h]
 * 00000001C0019BBC: sub     rsp, 0A0h
 * 00000001C0019BC3: mov     edi, 4
 * 00000001C0019BC8: mov     [rbp+1Fh+var_10], 0C000000Dh
 * 00000001C0019BCF: mov     rbx, rcx
 * 00000001C0019BD2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019BD9: lea     esi, [rdi+4]
 * 00000001C0019BDC: mov     eax, [rcx+2Ch]
 * 00000001C0019BDF: lea     r14d, [rdi+16h]
 * 00000001C0019BE3: test    al, al
 * 00000001C0019BE5: jns     short loc_1C0019C5A
 * 00000001C0019BE7: cmp     byte ptr [rcx+29h], 3
 * 00000001C0019BEB: jb      short loc_1C0019C5A
 * 00000001C0019BED: and     qword ptr [r11-28h], 0
 * 00000001C0019BF2: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C0019BF6: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0019BFD: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0019C04: mov     rcx, [rcx+18h]
 * 00000001C0019C08: mov     [r11-30h], rdi
 * 00000001C0019C0C: mov     [r11-38h], rdx
 * 00000001C0019C10: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0019C14: mov     [r11-40h], rdi
 * 00000001C0019C18: mov     [r11-48h], rdx
 * 00000001C0019C1C: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0019C20: mov     [r11-50h], rdi
 * 00000001C0019C24: mov     [r11-58h], rdx
 * 00000001C0019C28: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0019C2C: mov     [r11-60h], rsi
 * 00000001C0019C30: mov     [r11-68h], rdx
 * 00000001C0019C34: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0019C38: mov     [r11-70h], rdi
 * 00000001C0019C3C: mov     [r11-78h], rdx
 * 00000001C0019C40: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0019C44: mov     [r11-80h], rsi
 * 00000001C0019C48: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0019C4D: lea     edx, [rdi+27h]
 * 00000001C0019C50: movzx   r9d, r14w
 * 00000001C0019C54: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019C5A: and     [rsp+0A0h+var_18], 0
 * 00000001C0019C63: lea     rax, [rbp+1Fh+var_10]
 * 00000001C0019C67: mov     [rsp+0A0h+var_20], rdi
 * 00000001C0019C6F: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0019C76: mov     [rsp+0A0h+var_28], rax
 * 00000001C0019C7B: mov     r8d, esi
 * 00000001C0019C7E: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0019C83: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0019C87: mov     [rsp+0A0h+var_38], rax
 * 00000001C0019C8C: mov     edx, 3
 * 00000001C0019C91: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0019C96: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0019C9A: mov     [rsp+0A0h+var_48], rax
 * 00000001C0019C9F: mov     rcx, rbx
 * 00000001C0019CA2: mov     [rsp+0A0h+var_50], rsi
 * 00000001C0019CA7: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0019CAB: mov     [rsp+0A0h+var_58], rax
 * 00000001C0019CB0: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0019CB4: mov     [rsp+0A0h+var_60], rdi
 * 00000001C0019CB9: mov     [rsp+0A0h+var_68], rax
 * 00000001C0019CBE: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0019CC2: mov     [rsp+0A0h+var_70], rsi
 * 00000001C0019CC7: mov     [rsp+0A0h+var_78], rax
 * 00000001C0019CCC: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0019CD2: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019CD9: nop     dword ptr [rax+rax+00h]
 * 00000001C0019CDE: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0019CE6: mov     rbx, [r11+10h]
 * 00000001C0019CEA: mov     rsi, [r11+18h]
 * 00000001C0019CEE: mov     rdi, [r11+20h]
 * 00000001C0019CF2: mov     r14, [r11+28h]
 * 00000001C0019CF6: mov     rsp, r11
 * 00000001C0019CF9: pop     rbp
 * 00000001C0019CFA: retn
 */
