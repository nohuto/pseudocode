/*
 * XREFs of WPP_RECORDER_SF_qdqqq @ 0x1C0014D54
 * Callers:
 *     EnqueueCollectionWaitWakeIrp @ 0x1C00126BC (EnqueueCollectionWaitWakeIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqq @ 0x1C0014D54
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014D54
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014D54: mov     r11, rsp
 * 00000001C0014D57: mov     [r11+8], rbx
 * 00000001C0014D5B: mov     [r11+10h], rbp
 * 00000001C0014D5F: push    rdi
 * 00000001C0014D60: sub     rsp, 80h
 * 00000001C0014D67: mov     rbx, rcx
 * 00000001C0014D6A: mov     ebp, 18h
 * 00000001C0014D6F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014D76: lea     edi, [rbp-10h]
 * 00000001C0014D79: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0014D80: jz      short loc_1C0014DEC
 * 00000001C0014D82: cmp     byte ptr [rcx+29h], 2
 * 00000001C0014D86: jb      short loc_1C0014DEC
 * 00000001C0014D88: and     qword ptr [r11-18h], 0
 * 00000001C0014D8D: lea     rdx, [r11+50h]
 * 00000001C0014D91: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0014D98: lea     r8, WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids
 * 00000001C0014D9F: mov     rcx, [rcx+18h]
 * 00000001C0014DA3: mov     [r11-20h], rdi
 * 00000001C0014DA7: mov     [r11-28h], rdx
 * 00000001C0014DAB: lea     rdx, [r11+48h]
 * 00000001C0014DAF: mov     [r11-30h], rdi
 * 00000001C0014DB3: mov     [r11-38h], rdx
 * 00000001C0014DB7: lea     rdx, [r11+40h]
 * 00000001C0014DBB: mov     [r11-40h], rdi
 * 00000001C0014DBF: mov     [r11-48h], rdx
 * 00000001C0014DC3: lea     rdx, [r11+38h]
 * 00000001C0014DC7: mov     qword ptr [r11-50h], 4
 * 00000001C0014DCF: mov     [r11-58h], rdx
 * 00000001C0014DD3: lea     rdx, [r11+30h]
 * 00000001C0014DD7: mov     [r11-60h], rdi
 * 00000001C0014DDB: mov     [r11-68h], rdx
 * 00000001C0014DDF: lea     edx, [rbp+13h]
 * 00000001C0014DE2: movzx   r9d, bp
 * 00000001C0014DE6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014DEC: and     [rsp+88h+var_10], 0
 * 00000001C0014DF2: lea     rax, [rsp+88h+arg_48]
 * 00000001C0014DFA: mov     [rsp+88h+var_18], rdi
 * 00000001C0014DFF: lea     r9, WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids
 * 00000001C0014E06: mov     [rsp+88h+var_20], rax
 * 00000001C0014E0B: mov     edx, 2
 * 00000001C0014E10: mov     [rsp+88h+var_28], rdi
 * 00000001C0014E15: lea     rax, [rsp+88h+arg_40]
 * 00000001C0014E1D: mov     [rsp+88h+var_30], rax
 * 00000001C0014E22: mov     rcx, rbx
 * 00000001C0014E25: mov     [rsp+88h+var_38], rdi
 * 00000001C0014E2A: lea     rax, [rsp+88h+arg_38]
 * 00000001C0014E32: mov     [rsp+88h+var_40], rax
 * 00000001C0014E37: lea     r8d, [rdx+7]
 * 00000001C0014E3B: mov     [rsp+88h+var_48], 4
 * 00000001C0014E44: lea     rax, [rsp+88h+arg_30]
 * 00000001C0014E4C: mov     [rsp+88h+var_50], rax
 * 00000001C0014E51: lea     rax, [rsp+88h+arg_28]
 * 00000001C0014E59: mov     [rsp+88h+var_58], rdi
 * 00000001C0014E5E: mov     [rsp+88h+var_60], rax
 * 00000001C0014E63: mov     [rsp+88h+var_68], bp
 * 00000001C0014E68: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014E6E: lea     r11, [rsp+88h+var_8]
 * 00000001C0014E76: mov     rbx, [r11+10h]
 * 00000001C0014E7A: mov     rbp, [r11+18h]
 * 00000001C0014E7E: mov     rsp, r11
 * 00000001C0014E81: pop     rdi
 * 00000001C0014E82: retn
 */
