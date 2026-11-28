/*
 * XREFs of WPP_RECORDER_SF_qSd @ 0x1C00165F8
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSd @ 0x1C00165F8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00165F8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00165F8: mov     [rsp+arg_0], rbx
 * 00000001C00165FD: mov     [rsp+arg_8], rbp
 * 00000001C0016602: mov     [rsp+arg_10], rsi
 * 00000001C0016607: push    rdi
 * 00000001C0016608: push    r14
 * 00000001C001660A: push    r15
 * 00000001C001660C: sub     rsp, 60h
 * 00000001C0016610: mov     rdi, [rsp+78h+arg_30]
 * 00000001C0016618: mov     r14, rcx
 * 00000001C001661B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016622: xor     r15d, r15d
 * 00000001C0016625: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0016629: movzx   ebp, r9w
 * 00000001C001662D: mov     sil, dl
 * 00000001C0016630: lea     r9, aNull; "NULL"
 * 00000001C0016637: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001663E: jz      loc_1C00166DA
 * 00000001C0016644: cmp     [rcx+29h], dl
 * 00000001C0016647: jb      loc_1C00166DA
 * 00000001C001664D: test    rdi, rdi
 * 00000001C0016650: jz      short loc_1C0016664
 * 00000001C0016652: mov     r8, rbx
 * 00000001C0016655: inc     r8
 * 00000001C0016658: cmp     [rdi+r8*2], r15w
 * 00000001C001665D: jnz     short loc_1C0016655
 * 00000001C001665F: inc     r8
 * 00000001C0016662: jmp     short loc_1C001666A
 * 00000001C0016664: mov     r8d, 5
 * 00000001C001666A: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0016671: add     r8, r8
 * 00000001C0016674: mov     rcx, [rcx+18h]
 * 00000001C0016678: test    rdi, rdi
 * 00000001C001667B: mov     [rsp+78h+var_28], r15
 * 00000001C0016680: mov     rdx, rdi
 * 00000001C0016683: cmovz   rdx, r9
 * 00000001C0016687: mov     [rsp+78h+var_30], 4
 * 00000001C0016690: lea     r9, [rsp+78h+arg_38]
 * 00000001C0016698: mov     [rsp+78h+var_38], r9
 * 00000001C001669D: mov     [rsp+78h+var_40], r8
 * 00000001C00166A2: lea     r8, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C00166A9: mov     [rsp+78h+var_48], rdx
 * 00000001C00166AE: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00166B6: mov     [rsp+78h+var_50], 8
 * 00000001C00166BF: mov     [rsp+78h+var_58], rdx
 * 00000001C00166C4: mov     edx, 2Bh ; '+'
 * 00000001C00166C9: movzx   r9d, bp
 * 00000001C00166CD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00166D3: lea     r9, aNull; "NULL"
 * 00000001C00166DA: test    rdi, rdi
 * 00000001C00166DD: jz      short loc_1C00166EE
 * 00000001C00166DF: inc     rbx
 * 00000001C00166E2: cmp     [rdi+rbx*2], r15w
 * 00000001C00166E7: jnz     short loc_1C00166DF
 * 00000001C00166E9: inc     rbx
 * 00000001C00166EC: jmp     short loc_1C00166F3
 * 00000001C00166EE: mov     ebx, 5
 * 00000001C00166F3: mov     [rsp+78h+var_20], r15
 * 00000001C00166F8: lea     rcx, [rsp+78h+arg_38]
 * 00000001C0016700: mov     [rsp+78h+var_28], 4
 * 00000001C0016709: lea     rax, [rbx+rbx]
 * 00000001C001670D: mov     [rsp+78h+var_30], rcx
 * 00000001C0016712: test    rdi, rdi
 * 00000001C0016715: mov     [rsp+78h+var_38], rax
 * 00000001C001671A: mov     r8d, 9
 * 00000001C0016720: cmovz   rdi, r9
 * 00000001C0016724: movzx   edx, sil
 * 00000001C0016728: mov     [rsp+78h+var_40], rdi
 * 00000001C001672D: lea     rax, [rsp+78h+arg_28]
 * 00000001C0016735: mov     [rsp+78h+var_48], 8
 * 00000001C001673E: lea     r9, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C0016745: mov     [rsp+78h+var_50], rax
 * 00000001C001674A: mov     rcx, r14
 * 00000001C001674D: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0016752: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016758: lea     r11, [rsp+78h+var_18]
 * 00000001C001675D: mov     rbx, [r11+20h]
 * 00000001C0016761: mov     rbp, [r11+28h]
 * 00000001C0016765: mov     rsi, [r11+30h]
 * 00000001C0016769: mov     rsp, r11
 * 00000001C001676C: pop     r15
 * 00000001C001676E: pop     r14
 * 00000001C0016770: pop     rdi
 * 00000001C0016771: retn
 */
