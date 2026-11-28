/*
 * XREFs of WPP_RECORDER_SF_qdqqqqd @ 0x1C000FE6C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqqqd @ 0x1C000FE6C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FE6C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FE6C: mov     r11, rsp
 * 00000001C000FE6F: mov     [r11+8], rbx
 * 00000001C000FE73: mov     [r11+10h], rsi
 * 00000001C000FE77: mov     [r11+18h], rdi
 * 00000001C000FE7B: mov     [r11+20h], r14
 * 00000001C000FE7F: push    rbp
 * 00000001C000FE80: lea     rbp, [r11-1Fh]
 * 00000001C000FE84: sub     rsp, 0A0h
 * 00000001C000FE8B: mov     esi, 4
 * 00000001C000FE90: mov     rbx, rcx
 * 00000001C000FE93: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FE9A: lea     edi, [rsi+4]
 * 00000001C000FE9D: mov     eax, [rcx+2Ch]
 * 00000001C000FEA0: lea     r14d, [rsi+31h]
 * 00000001C000FEA4: test    dil, al
 * 00000001C000FEA7: jz      short loc_1C000FF28
 * 00000001C000FEA9: cmp     byte ptr [rcx+29h], 2
 * 00000001C000FEAD: jb      short loc_1C000FF28
 * 00000001C000FEAF: and     qword ptr [r11-18h], 0
 * 00000001C000FEB4: lea     rdx, [rbp+17h+arg_58]
 * 00000001C000FEB8: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C000FEBF: lea     r8, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C000FEC6: mov     rcx, [rcx+18h]
 * 00000001C000FECA: mov     [r11-20h], rsi
 * 00000001C000FECE: mov     [r11-28h], rdx
 * 00000001C000FED2: lea     rdx, [rbp+17h+arg_50]
 * 00000001C000FED6: mov     [r11-30h], rdi
 * 00000001C000FEDA: mov     [r11-38h], rdx
 * 00000001C000FEDE: lea     rdx, [rbp+17h+arg_48]
 * 00000001C000FEE2: mov     [r11-40h], rdi
 * 00000001C000FEE6: mov     [r11-48h], rdx
 * 00000001C000FEEA: lea     rdx, [rbp+17h+arg_40]
 * 00000001C000FEEE: mov     [r11-50h], rdi
 * 00000001C000FEF2: mov     [r11-58h], rdx
 * 00000001C000FEF6: lea     rdx, [rbp+17h+arg_38]
 * 00000001C000FEFA: mov     [r11-60h], rdi
 * 00000001C000FEFE: mov     [r11-68h], rdx
 * 00000001C000FF02: lea     rdx, [rbp+17h+arg_30]
 * 00000001C000FF06: mov     [r11-70h], rsi
 * 00000001C000FF0A: mov     [r11-78h], rdx
 * 00000001C000FF0E: lea     rdx, [rbp+17h+arg_28]
 * 00000001C000FF12: mov     [r11-80h], rdi
 * 00000001C000FF16: mov     [rsp+0A0h+var_80], rdx
 * 00000001C000FF1B: lea     edx, [rsi+27h]
 * 00000001C000FF1E: movzx   r9d, r14w
 * 00000001C000FF22: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FF28: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C000FF31: lea     rax, [rbp+17h+arg_58]
 * 00000001C000FF35: mov     [rsp+0A0h+var_10], rsi
 * 00000001C000FF3D: lea     r9, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C000FF44: mov     [rsp+0A0h+var_18], rax
 * 00000001C000FF4C: mov     r8d, esi
 * 00000001C000FF4F: mov     [rsp+0A0h+var_20], rdi
 * 00000001C000FF57: lea     rax, [rbp+17h+arg_50]
 * 00000001C000FF5B: mov     [rsp+0A0h+var_28], rax
 * 00000001C000FF60: mov     edx, 2
 * 00000001C000FF65: mov     [rsp+0A0h+var_30], rdi
 * 00000001C000FF6A: lea     rax, [rbp+17h+arg_48]
 * 00000001C000FF6E: mov     [rsp+0A0h+var_38], rax
 * 00000001C000FF73: mov     rcx, rbx
 * 00000001C000FF76: mov     [rsp+0A0h+var_40], rdi
 * 00000001C000FF7B: lea     rax, [rbp+17h+arg_40]
 * 00000001C000FF7F: mov     [rsp+0A0h+var_48], rax
 * 00000001C000FF84: lea     rax, [rbp+17h+arg_38]
 * 00000001C000FF88: mov     [rsp+0A0h+var_50], rdi
 * 00000001C000FF8D: mov     [rsp+0A0h+var_58], rax
 * 00000001C000FF92: lea     rax, [rbp+17h+arg_30]
 * 00000001C000FF96: mov     [rsp+0A0h+var_60], rsi
 * 00000001C000FF9B: mov     [rsp+0A0h+var_68], rax
 * 00000001C000FFA0: lea     rax, [rbp+17h+arg_28]
 * 00000001C000FFA4: mov     [rsp+0A0h+var_70], rdi
 * 00000001C000FFA9: mov     [rsp+0A0h+var_78], rax
 * 00000001C000FFAE: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C000FFB4: call    cs:__imp_WppAutoLogTrace
 * 00000001C000FFBB: nop     dword ptr [rax+rax+00h]
 * 00000001C000FFC0: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C000FFC8: mov     rbx, [r11+10h]
 * 00000001C000FFCC: mov     rsi, [r11+18h]
 * 00000001C000FFD0: mov     rdi, [r11+20h]
 * 00000001C000FFD4: mov     r14, [r11+28h]
 * 00000001C000FFD8: mov     rsp, r11
 * 00000001C000FFDB: pop     rbp
 * 00000001C000FFDC: retn
 */
