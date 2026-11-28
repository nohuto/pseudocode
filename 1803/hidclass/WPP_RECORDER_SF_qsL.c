/*
 * XREFs of WPP_RECORDER_SF_qsL @ 0x1C0016AA0
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001010 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00014F0 (HidpIrpMajorCreate.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0015D00 (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qsL @ 0x1C0016AA0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016AA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016AA0: mov     [rsp+arg_0], rbx
 * 00000001C0016AA5: mov     [rsp+arg_8], rsi
 * 00000001C0016AAA: mov     [rsp+arg_10], rdi
 * 00000001C0016AAF: push    r13
 * 00000001C0016AB1: sub     rsp, 60h
 * 00000001C0016AB5: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0016ABC: lea     r13, aNull_0; "NULL"
 * 00000001C0016AC3: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0016ACB: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0016ACF: mov     rsi, rcx
 * 00000001C0016AD2: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0016AD9: lea     r9d, [rbx+32h]
 * 00000001C0016ADD: jz      loc_1C0016B78
 * 00000001C0016AE3: cmp     byte ptr [rdx+29h], 4
 * 00000001C0016AE7: jb      loc_1C0016B78
 * 00000001C0016AED: test    rdi, rdi
 * 00000001C0016AF0: jz      short loc_1C0016B03
 * 00000001C0016AF2: mov     rdx, rbx
 * 00000001C0016AF5: inc     rdx
 * 00000001C0016AF8: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0016AFC: jnz     short loc_1C0016AF5
 * 00000001C0016AFE: inc     rdx
 * 00000001C0016B01: jmp     short loc_1C0016B08
 * 00000001C0016B03: mov     edx, 5
 * 00000001C0016B08: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0016B0F: lea     r8, [rsp+68h+arg_38]
 * 00000001C0016B17: test    rdi, rdi
 * 00000001C0016B1A: mov     rcx, rdi
 * 00000001C0016B1D: cmovz   rcx, r13
 * 00000001C0016B21: and     [rsp+68h+var_18], 0
 * 00000001C0016B27: mov     [rsp+68h+var_20], 4
 * 00000001C0016B30: mov     [rsp+68h+var_28], r8
 * 00000001C0016B35: lea     r8, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C0016B3C: mov     [rsp+68h+var_30], rdx
 * 00000001C0016B41: mov     edx, 2Bh ; '+'
 * 00000001C0016B46: mov     [rsp+68h+var_38], rcx
 * 00000001C0016B4B: lea     rcx, [rsp+68h+arg_28]
 * 00000001C0016B53: mov     [rsp+68h+var_40], 8
 * 00000001C0016B5C: mov     [rsp+68h+var_48], rcx
 * 00000001C0016B61: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016B68: mov     rcx, [rcx+18h]
 * 00000001C0016B6C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016B72: mov     r9d, 31h ; '1'
 * 00000001C0016B78: test    rdi, rdi
 * 00000001C0016B7B: jz      short loc_1C0016B8B
 * 00000001C0016B7D: inc     rbx
 * 00000001C0016B80: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0016B84: jnz     short loc_1C0016B7D
 * 00000001C0016B86: inc     rbx
 * 00000001C0016B89: jmp     short loc_1C0016B90
 * 00000001C0016B8B: mov     ebx, 5
 * 00000001C0016B90: test    rdi, rdi
 * 00000001C0016B93: lea     rax, [rsp+68h+arg_38]
 * 00000001C0016B9B: mov     edx, 4
 * 00000001C0016BA0: mov     rcx, rsi
 * 00000001C0016BA3: cmovz   rdi, r13
 * 00000001C0016BA7: and     [rsp+68h+var_10], 0
 * 00000001C0016BAD: mov     [rsp+68h+var_18], 4
 * 00000001C0016BB6: mov     [rsp+68h+var_20], rax
 * 00000001C0016BBB: lea     rax, [rsp+68h+arg_28]
 * 00000001C0016BC3: mov     [rsp+68h+var_28], rbx
 * 00000001C0016BC8: lea     r8d, [rdx+5]
 * 00000001C0016BCC: mov     [rsp+68h+var_30], rdi
 * 00000001C0016BD1: mov     [rsp+68h+var_38], 8
 * 00000001C0016BDA: mov     [rsp+68h+var_40], rax
 * 00000001C0016BDF: mov     word ptr [rsp+68h+var_48], r9w
 * 00000001C0016BE5: lea     r9, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C0016BEC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016BF2: lea     r11, [rsp+68h+var_8]
 * 00000001C0016BF7: mov     rbx, [r11+10h]
 * 00000001C0016BFB: mov     rsi, [r11+18h]
 * 00000001C0016BFF: mov     rdi, [r11+20h]
 * 00000001C0016C03: mov     rsp, r11
 * 00000001C0016C06: pop     r13
 * 00000001C0016C08: retn
 */
