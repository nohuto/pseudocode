/*
 * XREFs of WPP_RECORDER_SF_qLid @ 0x1C0008A98
 * Callers:
 *     HidpWppDumpFdo @ 0x1C0008D80 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLid @ 0x1C0008A98
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008A98
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008A98: mov     [rsp+arg_0], rbx
 * 00000001C0008A9D: mov     [rsp+arg_8], rbp
 * 00000001C0008AA2: mov     [rsp+arg_10], rsi
 * 00000001C0008AA7: push    rdi
 * 00000001C0008AA8: sub     rsp, 70h
 * 00000001C0008AAC: mov     edi, 4
 * 00000001C0008AB1: mov     rbx, rcx
 * 00000001C0008AB4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008ABB: lea     ebp, [rdi+49h]
 * 00000001C0008ABE: mov     eax, [rcx+2Ch]
 * 00000001C0008AC1: lea     esi, [rdi+4]
 * 00000001C0008AC4: test    al, 2
 * 00000001C0008AC6: jnz     loc_1C000D180
 * 00000001C0008ACC: and     [rsp+78h+var_10], 0
 * 00000001C0008AD2: lea     rax, [rsp+78h+arg_40]
 * 00000001C0008ADA: mov     [rsp+78h+var_18], rdi
 * 00000001C0008ADF: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0008AE6: mov     [rsp+78h+var_20], rax
 * 00000001C0008AEB: mov     r8d, 2
 * 00000001C0008AF1: mov     [rsp+78h+var_28], rsi
 * 00000001C0008AF6: lea     rax, [rsp+78h+arg_38]
 * 00000001C0008AFE: mov     [rsp+78h+var_30], rax
 * 00000001C0008B03: mov     edx, edi
 * 00000001C0008B05: mov     [rsp+78h+var_38], rdi
 * 00000001C0008B0A: lea     rax, [rsp+78h+arg_30]
 * 00000001C0008B12: mov     [rsp+78h+var_40], rax
 * 00000001C0008B17: mov     rcx, rbx
 * 00000001C0008B1A: lea     rax, [rsp+78h+arg_28]
 * 00000001C0008B22: mov     [rsp+78h+var_48], rsi
 * 00000001C0008B27: mov     [rsp+78h+var_50], rax
 * 00000001C0008B2C: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0008B31: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008B38: nop     dword ptr [rax+rax+00h]
 * 00000001C0008B3D: lea     r11, [rsp+78h+var_8]
 * 00000001C0008B42: mov     rbx, [r11+10h]
 * 00000001C0008B46: mov     rbp, [r11+18h]
 * 00000001C0008B4A: mov     rsi, [r11+20h]
 * 00000001C0008B4E: mov     rsp, r11
 * 00000001C0008B51: pop     rdi
 * 00000001C0008B52: retn
 * 00000001C000D180: cmp     [rcx+29h], dil
 * 00000001C000D184: jb      loc_1C0008ACC
 * 00000001C000D18A: and     [rsp+78h+var_18], 0
 * 00000001C000D190: lea     rdx, [rsp+78h+arg_40]
 * 00000001C000D198: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000D19F: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C000D1A6: mov     rcx, [rcx+18h]
 * 00000001C000D1AA: mov     [rsp+78h+var_20], rdi
 * 00000001C000D1AF: mov     [rsp+78h+var_28], rdx
 * 00000001C000D1B4: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000D1BC: mov     [rsp+78h+var_30], rsi
 * 00000001C000D1C1: mov     [rsp+78h+var_38], rdx
 * 00000001C000D1C6: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000D1CE: mov     [rsp+78h+var_40], rdi
 * 00000001C000D1D3: mov     [rsp+78h+var_48], rdx
 * 00000001C000D1D8: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000D1E0: mov     [rsp+78h+var_50], rsi
 * 00000001C000D1E5: mov     [rsp+78h+var_58], rdx
 * 00000001C000D1EA: mov     edx, 2Bh ; '+'
 * 00000001C000D1EF: movzx   r9d, bp
 * 00000001C000D1F3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D1F9: nop
 * 00000001C000D1FA: jmp     loc_1C0008ACC
 */
