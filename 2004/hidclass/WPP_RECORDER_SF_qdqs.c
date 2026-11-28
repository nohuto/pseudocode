/*
 * XREFs of WPP_RECORDER_SF_qdqs @ 0x1C001A1C4
 * Callers:
 *     HidpWaitForSignal @ 0x1C000EBF4 (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqs @ 0x1C001A1C4
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A1C4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A1C4: mov     [rsp+arg_0], rbx
 * 00000001C001A1C9: mov     [rsp+arg_8], rsi
 * 00000001C001A1CE: mov     [rsp+arg_10], rdi
 * 00000001C001A1D3: push    r12
 * 00000001C001A1D5: sub     rsp, 70h
 * 00000001C001A1D9: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C001A1E0: lea     r8, aNull; "NULL"
 * 00000001C001A1E7: mov     rdi, [rsp+78h+arg_40]
 * 00000001C001A1EF: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001A1F3: mov     rsi, rcx
 * 00000001C001A1F6: mov     eax, [rdx+2Ch]
 * 00000001C001A1F9: lea     r9d, [rbx+4Ah]
 * 00000001C001A1FD: lea     r12d, [rbx+9]
 * 00000001C001A201: test    al, 2
 * 00000001C001A203: jz      loc_1C001A2B3
 * 00000001C001A209: cmp     byte ptr [rdx+29h], 2
 * 00000001C001A20D: jb      loc_1C001A2B3
 * 00000001C001A213: test    rdi, rdi
 * 00000001C001A216: jz      short loc_1C001A229
 * 00000001C001A218: mov     rcx, rbx
 * 00000001C001A21B: inc     rcx
 * 00000001C001A21E: cmp     byte ptr [rdi+rcx], 0
 * 00000001C001A222: jnz     short loc_1C001A21B
 * 00000001C001A224: inc     rcx
 * 00000001C001A227: jmp     short loc_1C001A22E
 * 00000001C001A229: mov     ecx, 5
 * 00000001C001A22E: test    rdi, rdi
 * 00000001C001A231: mov     rax, rdi
 * 00000001C001A234: mov     edx, 2Bh ; '+'
 * 00000001C001A239: cmovz   rax, r8
 * 00000001C001A23D: and     [rsp+78h+var_18], 0
 * 00000001C001A243: mov     [rsp+78h+var_20], rcx
 * 00000001C001A248: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001A24F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A256: mov     [rsp+78h+var_28], rax
 * 00000001C001A25B: lea     rax, [rsp+78h+arg_38]
 * 00000001C001A263: mov     [rsp+78h+var_30], r12
 * 00000001C001A268: mov     [rsp+78h+var_38], rax
 * 00000001C001A26D: lea     rax, [rsp+78h+arg_30]
 * 00000001C001A275: mov     rcx, [rcx+18h]
 * 00000001C001A279: mov     [rsp+78h+var_40], 4
 * 00000001C001A282: mov     [rsp+78h+var_48], rax
 * 00000001C001A287: lea     rax, [rsp+78h+arg_28]
 * 00000001C001A28F: mov     [rsp+78h+var_50], r12
 * 00000001C001A294: mov     [rsp+78h+var_58], rax
 * 00000001C001A299: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001A2A0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A2A6: lea     r8, aNull; "NULL"
 * 00000001C001A2AD: mov     r9d, 49h ; 'I'
 * 00000001C001A2B3: test    rdi, rdi
 * 00000001C001A2B6: jz      short loc_1C001A2C6
 * 00000001C001A2B8: inc     rbx
 * 00000001C001A2BB: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001A2BF: jnz     short loc_1C001A2B8
 * 00000001C001A2C1: inc     rbx
 * 00000001C001A2C4: jmp     short loc_1C001A2CB
 * 00000001C001A2C6: mov     ebx, 5
 * 00000001C001A2CB: test    rdi, rdi
 * 00000001C001A2CE: lea     rax, [rsp+78h+arg_38]
 * 00000001C001A2D6: mov     edx, 2
 * 00000001C001A2DB: mov     rcx, rsi
 * 00000001C001A2DE: cmovz   rdi, r8
 * 00000001C001A2E2: and     [rsp+78h+var_10], 0
 * 00000001C001A2E8: mov     [rsp+78h+var_18], rbx
 * 00000001C001A2ED: mov     r8d, edx
 * 00000001C001A2F0: mov     [rsp+78h+var_20], rdi
 * 00000001C001A2F5: mov     [rsp+78h+var_28], r12
 * 00000001C001A2FA: mov     [rsp+78h+var_30], rax
 * 00000001C001A2FF: lea     rax, [rsp+78h+arg_30]
 * 00000001C001A307: mov     [rsp+78h+var_38], 4
 * 00000001C001A310: mov     [rsp+78h+var_40], rax
 * 00000001C001A315: lea     rax, [rsp+78h+arg_28]
 * 00000001C001A31D: mov     [rsp+78h+var_48], r12
 * 00000001C001A322: mov     [rsp+78h+var_50], rax
 * 00000001C001A327: mov     word ptr [rsp+78h+var_58], r9w
 * 00000001C001A32D: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001A334: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A33B: nop     dword ptr [rax+rax+00h]
 * 00000001C001A340: lea     r11, [rsp+78h+var_8]
 * 00000001C001A345: mov     rbx, [r11+10h]
 * 00000001C001A349: mov     rsi, [r11+18h]
 * 00000001C001A34D: mov     rdi, [r11+20h]
 * 00000001C001A351: mov     rsp, r11
 * 00000001C001A354: pop     r12
 * 00000001C001A356: retn
 */
