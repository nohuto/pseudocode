/*
 * XREFs of WPP_RECORDER_SF_qSd @ 0x1C0009380
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSd @ 0x1C0009380
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009380
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009380: mov     [rsp+arg_0], rbx
 * 00000001C0009385: mov     [rsp+arg_8], rbp
 * 00000001C000938A: mov     [rsp+arg_10], rsi
 * 00000001C000938F: mov     [rsp+arg_18], rdi
 * 00000001C0009394: push    r12
 * 00000001C0009396: push    r14
 * 00000001C0009398: push    r15
 * 00000001C000939A: sub     rsp, 60h
 * 00000001C000939E: mov     r8, cs:WPP_GLOBAL_Control
 * 00000001C00093A5: lea     r12, aNull; "NULL"
 * 00000001C00093AC: mov     rdi, [rsp+78h+arg_30]
 * 00000001C00093B4: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00093BB: movzx   r14d, r9w
 * 00000001C00093BF: movzx   ebp, dl
 * 00000001C00093C2: mov     r15, rcx
 * 00000001C00093C5: test    dword ptr [r8+2Ch], 100h
 * 00000001C00093CD: lea     esi, [rbx+0Bh]
 * 00000001C00093D0: jnz     loc_1C000F900
 * 00000001C00093D6: test    rdi, rdi
 * 00000001C00093D9: jz      loc_1C0009478
 * 00000001C00093DF: nop
 * 00000001C00093E0: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C00093E6: lea     rbx, [rbx+1]
 * 00000001C00093EA: jnz     short loc_1C00093E0
 * 00000001C00093EC: lea     rsi, ds:2[rbx*2]
 * 00000001C00093F4: mov     [rsp+78h+var_20], 0
 * 00000001C00093FD: lea     rax, [rsp+78h+arg_38]
 * 00000001C0009405: mov     [rsp+78h+var_28], 4
 * 00000001C000940E: lea     r9, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C0009415: mov     [rsp+78h+var_30], rax
 * 00000001C000941A: mov     r8d, 9
 * 00000001C0009420: mov     [rsp+78h+var_38], rsi
 * 00000001C0009425: lea     rax, [rsp+78h+arg_28]
 * 00000001C000942D: mov     [rsp+78h+var_40], rdi
 * 00000001C0009432: mov     rcx, r15
 * 00000001C0009435: mov     [rsp+78h+var_48], 8
 * 00000001C000943E: mov     [rsp+78h+var_50], rax
 * 00000001C0009443: movzx   edx, bpl
 * 00000001C0009447: mov     word ptr [rsp+78h+var_58], r14w
 * 00000001C000944D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009454: nop     dword ptr [rax+rax+00h]
 * 00000001C0009459: lea     r11, [rsp+78h+var_18]
 * 00000001C000945E: mov     rbx, [r11+20h]
 * 00000001C0009462: mov     rbp, [r11+28h]
 * 00000001C0009466: mov     rsi, [r11+30h]
 * 00000001C000946A: mov     rdi, [r11+38h]
 * 00000001C000946E: mov     rsp, r11
 * 00000001C0009471: pop     r15
 * 00000001C0009473: pop     r14
 * 00000001C0009475: pop     r12
 * 00000001C0009477: retn
 * 00000001C0009478: mov     rdi, r12
 * 00000001C000947B: jmp     loc_1C00093F4
 * 00000001C000F900: cmp     [r8+29h], bpl
 * 00000001C000F904: jb      loc_1C00093D6
 * 00000001C000F90A: test    rdi, rdi
 * 00000001C000F90D: jz      short loc_1C000F928
 * 00000001C000F90F: mov     rax, rbx
 * 00000001C000F912: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C000F918: lea     rax, [rax+1]
 * 00000001C000F91C: jnz     short loc_1C000F912
 * 00000001C000F91E: lea     rdx, ds:2[rax*2]
 * 00000001C000F926: jmp     short loc_1C000F92B
 * 00000001C000F928: mov     rdx, rsi
 * 00000001C000F92B: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000F932: lea     r8, [rsp+78h+arg_38]
 * 00000001C000F93A: mov     [rsp+78h+var_28], 0
 * 00000001C000F943: test    rdi, rdi
 * 00000001C000F946: mov     [rsp+78h+var_30], 4
 * 00000001C000F94F: mov     rcx, rdi
 * 00000001C000F952: mov     [rsp+78h+var_38], r8
 * 00000001C000F957: cmovz   rcx, r12
 * 00000001C000F95B: mov     [rsp+78h+var_40], rdx
 * 00000001C000F960: lea     r8, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C000F967: mov     [rsp+78h+var_48], rcx
 * 00000001C000F96C: mov     edx, 2Bh ; '+'
 * 00000001C000F971: lea     rcx, [rsp+78h+arg_28]
 * 00000001C000F979: mov     [rsp+78h+var_50], 8
 * 00000001C000F982: mov     [rsp+78h+var_58], rcx
 * 00000001C000F987: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000F98E: movzx   r9d, r14w
 * 00000001C000F992: mov     rcx, [rcx+18h]
 * 00000001C000F996: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F99C: nop
 * 00000001C000F99D: jmp     loc_1C00093D6
 */
