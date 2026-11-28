/*
 * XREFs of WPP_RECORDER_SF_qSD @ 0x1C0016470
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002B9EC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSD @ 0x1C0016470
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016470
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016470: mov     rax, rsp
 * 00000001C0016473: mov     [rax+8], rbx
 * 00000001C0016477: mov     [rax+10h], rbp
 * 00000001C001647B: mov     [rax+18h], rsi
 * 00000001C001647F: mov     [rax+20h], rdi
 * 00000001C0016483: push    r14
 * 00000001C0016485: sub     rsp, 60h
 * 00000001C0016489: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0016490: lea     r8, aNull; "NULL"
 * 00000001C0016497: mov     rdi, [rsp+68h+arg_30]
 * 00000001C001649F: xor     r14d, r14d
 * 00000001C00164A2: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00164A6: movzx   esi, r9w
 * 00000001C00164AA: mov     rbp, rcx
 * 00000001C00164AD: test    dword ptr [rdx+2Ch], 100h
 * 00000001C00164B4: jz      loc_1C0016557
 * 00000001C00164BA: cmp     byte ptr [rdx+29h], 4
 * 00000001C00164BE: jb      loc_1C0016557
 * 00000001C00164C4: test    rdi, rdi
 * 00000001C00164C7: jz      short loc_1C00164DB
 * 00000001C00164C9: mov     rdx, rbx
 * 00000001C00164CC: inc     rdx
 * 00000001C00164CF: cmp     [rdi+rdx*2], r14w
 * 00000001C00164D4: jnz     short loc_1C00164CC
 * 00000001C00164D6: inc     rdx
 * 00000001C00164D9: jmp     short loc_1C00164E0
 * 00000001C00164DB: mov     edx, 5
 * 00000001C00164E0: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00164E7: add     rdx, rdx
 * 00000001C00164EA: mov     [rsp+68h+var_18], r14
 * 00000001C00164EF: test    rdi, rdi
 * 00000001C00164F2: mov     [rsp+68h+var_20], 4
 * 00000001C00164FB: mov     rcx, rdi
 * 00000001C00164FE: cmovz   rcx, r8
 * 00000001C0016502: movzx   r9d, si
 * 00000001C0016506: lea     r8, [rsp+68h+arg_38]
 * 00000001C001650E: mov     [rsp+68h+var_28], r8
 * 00000001C0016513: lea     r8, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C001651A: mov     [rsp+68h+var_30], rdx
 * 00000001C001651F: mov     edx, 2Bh ; '+'
 * 00000001C0016524: mov     [rsp+68h+var_38], rcx
 * 00000001C0016529: lea     rcx, [rsp+68h+arg_28]
 * 00000001C0016531: mov     [rsp+68h+var_40], 8
 * 00000001C001653A: mov     [rsp+68h+var_48], rcx
 * 00000001C001653F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016546: mov     rcx, [rcx+18h]
 * 00000001C001654A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016550: lea     r8, aNull; "NULL"
 * 00000001C0016557: test    rdi, rdi
 * 00000001C001655A: jz      short loc_1C001656B
 * 00000001C001655C: inc     rbx
 * 00000001C001655F: cmp     [rdi+rbx*2], r14w
 * 00000001C0016564: jnz     short loc_1C001655C
 * 00000001C0016566: inc     rbx
 * 00000001C0016569: jmp     short loc_1C0016570
 * 00000001C001656B: mov     ebx, 5
 * 00000001C0016570: mov     [rsp+68h+var_10], r14
 * 00000001C0016575: lea     rcx, [rsp+68h+arg_38]
 * 00000001C001657D: mov     [rsp+68h+var_18], 4
 * 00000001C0016586: lea     rax, [rbx+rbx]
 * 00000001C001658A: mov     [rsp+68h+var_20], rcx
 * 00000001C001658F: lea     r9, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C0016596: mov     [rsp+68h+var_28], rax
 * 00000001C001659B: test    rdi, rdi
 * 00000001C001659E: mov     edx, 4
 * 00000001C00165A3: lea     rax, [rsp+68h+arg_28]
 * 00000001C00165AB: cmovz   rdi, r8
 * 00000001C00165AF: mov     rcx, rbp
 * 00000001C00165B2: mov     [rsp+68h+var_30], rdi
 * 00000001C00165B7: mov     [rsp+68h+var_38], 8
 * 00000001C00165C0: mov     [rsp+68h+var_40], rax
 * 00000001C00165C5: lea     r8d, [rdx+5]
 * 00000001C00165C9: mov     word ptr [rsp+68h+var_48], si
 * 00000001C00165CE: call    cs:__imp_WppAutoLogTrace
 * 00000001C00165D4: lea     r11, [rsp+68h+var_8]
 * 00000001C00165D9: mov     rbx, [r11+10h]
 * 00000001C00165DD: mov     rbp, [r11+18h]
 * 00000001C00165E1: mov     rsi, [r11+20h]
 * 00000001C00165E5: mov     rdi, [r11+28h]
 * 00000001C00165E9: mov     rsp, r11
 * 00000001C00165EC: pop     r14
 * 00000001C00165EE: retn
 */
