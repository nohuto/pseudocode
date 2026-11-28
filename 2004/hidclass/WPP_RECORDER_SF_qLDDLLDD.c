/*
 * XREFs of WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008A00
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x1C0008330 (HidFdoRunTimePolicyEngine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLLDD @ 0x1C0008A00
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008A00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008A00: mov     [rsp+arg_0], rbx
 * 00000001C0008A05: push    rsi
 * 00000001C0008A06: sub     rsp, 0B0h
 * 00000001C0008A0D: mov     rbx, rcx
 * 00000001C0008A10: mov     esi, 39h ; '9'
 * 00000001C0008A15: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008A1C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008A23: jnz     loc_1C0012FE0
 * 00000001C0008A29: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008A35: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008A3D: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008A49: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0008A50: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008A58: mov     edx, 4
 * 00000001C0008A5D: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008A69: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008A71: mov     [rsp+0B8h+var_30], rax
 * 00000001C0008A79: mov     rcx, rbx
 * 00000001C0008A7C: mov     [rsp+0B8h+var_38], 4
 * 00000001C0008A88: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0008A90: mov     [rsp+0B8h+var_40], rax
 * 00000001C0008A95: lea     r8d, [rdx+5]
 * 00000001C0008A99: mov     [rsp+0B8h+var_48], 4
 * 00000001C0008AA2: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0008AAA: mov     [rsp+0B8h+var_50], rax
 * 00000001C0008AAF: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0008AB7: mov     [rsp+0B8h+var_58], 4
 * 00000001C0008AC0: mov     [rsp+0B8h+var_60], rax
 * 00000001C0008AC5: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0008ACD: mov     [rsp+0B8h+var_68], 4
 * 00000001C0008AD6: mov     [rsp+0B8h+var_70], rax
 * 00000001C0008ADB: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0008AE3: mov     [rsp+0B8h+var_78], 4
 * 00000001C0008AEC: mov     [rsp+0B8h+var_80], rax
 * 00000001C0008AF1: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0008AF9: mov     [rsp+0B8h+var_88], 8
 * 00000001C0008B02: mov     [rsp+0B8h+var_90], rax
 * 00000001C0008B07: mov     word ptr [rsp+0B8h+var_98], si
 * 00000001C0008B0C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008B13: nop     dword ptr [rax+rax+00h]
 * 00000001C0008B18: mov     rbx, [rsp+0B8h+arg_0]
 * 00000001C0008B20: add     rsp, 0B0h
 * 00000001C0008B27: pop     rsi
 * 00000001C0008B28: retn
 * 00000001C0012FE0: cmp     byte ptr [rcx+29h], 4
 * 00000001C0012FE4: jb      loc_1C0008A29
 * 00000001C0012FEA: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0012FF1: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0012FF9: mov     rcx, [rcx+18h]
 * 00000001C0012FFD: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0013004: mov     [rsp+0B8h+var_18], 0
 * 00000001C0013010: mov     [rsp+0B8h+var_20], 4
 * 00000001C001301C: mov     [rsp+0B8h+var_28], rdx
 * 00000001C0013024: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C001302C: mov     [rsp+0B8h+var_30], 4
 * 00000001C0013038: mov     [rsp+0B8h+var_38], rdx
 * 00000001C0013040: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C0013048: mov     [rsp+0B8h+var_40], 4
 * 00000001C0013051: mov     [rsp+0B8h+var_48], rdx
 * 00000001C0013056: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C001305E: mov     [rsp+0B8h+var_50], 4
 * 00000001C0013067: mov     [rsp+0B8h+var_58], rdx
 * 00000001C001306C: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C0013074: mov     [rsp+0B8h+var_60], 4
 * 00000001C001307D: mov     [rsp+0B8h+var_68], rdx
 * 00000001C0013082: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C001308A: mov     [rsp+0B8h+var_70], 4
 * 00000001C0013093: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0013098: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C00130A0: mov     [rsp+0B8h+var_80], 4
 * 00000001C00130A9: mov     [rsp+0B8h+var_88], rdx
 * 00000001C00130AE: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C00130B6: mov     [rsp+0B8h+var_90], 8
 * 00000001C00130BF: mov     [rsp+0B8h+var_98], rdx
 * 00000001C00130C4: mov     edx, 2Bh ; '+'
 * 00000001C00130C9: movzx   r9d, si
 * 00000001C00130CD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00130D3: nop
 * 00000001C00130D4: jmp     loc_1C0008A29
 */
