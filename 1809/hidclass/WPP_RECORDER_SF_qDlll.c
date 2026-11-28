/*
 * XREFs of WPP_RECORDER_SF_qDlll @ 0x1C0004AA0
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0004560 (HidFdoRunTimePolicyEngine.c)
 *     HidpWppDumpFdo @ 0x1C0008D80 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDlll @ 0x1C0004AA0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004AA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004AA0: mov     [rsp+arg_0], rbx
 * 00000001C0004AA5: push    rsi
 * 00000001C0004AA6: sub     rsp, 80h
 * 00000001C0004AAD: mov     rbx, rcx
 * 00000001C0004AB0: mov     esi, 50h ; 'P'
 * 00000001C0004AB5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004ABC: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0004AC3: jnz     loc_1C000DDB6
 * 00000001C0004AC9: mov     [rsp+88h+var_10], 0
 * 00000001C0004AD2: lea     rax, [rsp+88h+arg_48]
 * 00000001C0004ADA: mov     [rsp+88h+var_18], 4
 * 00000001C0004AE3: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0004AEA: mov     [rsp+88h+var_20], rax
 * 00000001C0004AEF: mov     edx, 4
 * 00000001C0004AF4: mov     [rsp+88h+var_28], 4
 * 00000001C0004AFD: lea     rax, [rsp+88h+arg_40]
 * 00000001C0004B05: mov     [rsp+88h+var_30], rax
 * 00000001C0004B0A: mov     rcx, rbx
 * 00000001C0004B0D: mov     [rsp+88h+var_38], 4
 * 00000001C0004B16: lea     rax, [rsp+88h+arg_38]
 * 00000001C0004B1E: mov     [rsp+88h+var_40], rax
 * 00000001C0004B23: lea     r8d, [rdx+5]
 * 00000001C0004B27: mov     [rsp+88h+var_48], 4
 * 00000001C0004B30: lea     rax, [rsp+88h+arg_30]
 * 00000001C0004B38: mov     [rsp+88h+var_50], rax
 * 00000001C0004B3D: lea     rax, [rsp+88h+arg_28]
 * 00000001C0004B45: mov     [rsp+88h+var_58], 8
 * 00000001C0004B4E: mov     [rsp+88h+var_60], rax
 * 00000001C0004B53: mov     word ptr [rsp+88h+var_68], si
 * 00000001C0004B58: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004B5F: nop     dword ptr [rax+rax+00h]
 * 00000001C0004B64: mov     rbx, [rsp+88h+arg_0]
 * 00000001C0004B6C: add     rsp, 80h
 * 00000001C0004B73: pop     rsi
 * 00000001C0004B74: retn
 * 00000001C000DDB6: cmp     byte ptr [rcx+29h], 4
 * 00000001C000DDBA: jb      loc_1C0004AC9
 * 00000001C000DDC0: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000DDC7: lea     rdx, [rsp+88h+arg_48]
 * 00000001C000DDCF: mov     rcx, [rcx+18h]
 * 00000001C000DDD3: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C000DDDA: mov     [rsp+88h+var_18], 0
 * 00000001C000DDE3: mov     [rsp+88h+var_20], 4
 * 00000001C000DDEC: mov     [rsp+88h+var_28], rdx
 * 00000001C000DDF1: lea     rdx, [rsp+88h+arg_40]
 * 00000001C000DDF9: mov     [rsp+88h+var_30], 4
 * 00000001C000DE02: mov     [rsp+88h+var_38], rdx
 * 00000001C000DE07: lea     rdx, [rsp+88h+arg_38]
 * 00000001C000DE0F: mov     [rsp+88h+var_40], 4
 * 00000001C000DE18: mov     [rsp+88h+var_48], rdx
 * 00000001C000DE1D: lea     rdx, [rsp+88h+arg_30]
 * 00000001C000DE25: mov     [rsp+88h+var_50], 4
 * 00000001C000DE2E: mov     [rsp+88h+var_58], rdx
 * 00000001C000DE33: lea     rdx, [rsp+88h+arg_28]
 * 00000001C000DE3B: mov     [rsp+88h+var_60], 8
 * 00000001C000DE44: mov     [rsp+88h+var_68], rdx
 * 00000001C000DE49: mov     edx, 2Bh ; '+'
 * 00000001C000DE4E: movzx   r9d, si
 * 00000001C000DE52: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DE58: nop
 * 00000001C000DE59: jmp     loc_1C0004AC9
 */
