/*
 * XREFs of WPP_RECORDER_SF_qDlll @ 0x1C0009C60
 * Callers:
 *     HidpWppDumpFdoPowerTracker @ 0x1C0003B4C (HidpWppDumpFdoPowerTracker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDlll @ 0x1C0009C60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009C60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009C60: mov     [rsp+arg_0], rbx
 * 00000001C0009C65: push    rsi
 * 00000001C0009C66: sub     rsp, 80h
 * 00000001C0009C6D: mov     rbx, rcx
 * 00000001C0009C70: mov     esi, 59h ; 'Y'
 * 00000001C0009C75: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0009C7C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0009C83: jnz     loc_1C0015628
 * 00000001C0009C89: mov     [rsp+88h+var_10], 0
 * 00000001C0009C92: lea     rax, [rsp+88h+arg_48]
 * 00000001C0009C9A: mov     [rsp+88h+var_18], 4
 * 00000001C0009CA3: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0009CAA: mov     [rsp+88h+var_20], rax
 * 00000001C0009CAF: mov     edx, 4
 * 00000001C0009CB4: mov     [rsp+88h+var_28], 4
 * 00000001C0009CBD: lea     rax, [rsp+88h+arg_40]
 * 00000001C0009CC5: mov     [rsp+88h+var_30], rax
 * 00000001C0009CCA: mov     rcx, rbx
 * 00000001C0009CCD: mov     [rsp+88h+var_38], 4
 * 00000001C0009CD6: lea     rax, [rsp+88h+arg_38]
 * 00000001C0009CDE: mov     [rsp+88h+var_40], rax
 * 00000001C0009CE3: lea     r8d, [rdx+5]
 * 00000001C0009CE7: mov     [rsp+88h+var_48], 4
 * 00000001C0009CF0: lea     rax, [rsp+88h+arg_30]
 * 00000001C0009CF8: mov     [rsp+88h+var_50], rax
 * 00000001C0009CFD: lea     rax, [rsp+88h+arg_28]
 * 00000001C0009D05: mov     [rsp+88h+var_58], 8
 * 00000001C0009D0E: mov     [rsp+88h+var_60], rax
 * 00000001C0009D13: mov     word ptr [rsp+88h+var_68], si
 * 00000001C0009D18: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009D1F: nop     dword ptr [rax+rax+00h]
 * 00000001C0009D24: mov     rbx, [rsp+88h+arg_0]
 * 00000001C0009D2C: add     rsp, 80h
 * 00000001C0009D33: pop     rsi
 * 00000001C0009D34: retn
 * 00000001C0015628: cmp     byte ptr [rcx+29h], 4
 * 00000001C001562C: jb      loc_1C0009C89
 * 00000001C0015632: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015639: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0015641: mov     rcx, [rcx+18h]
 * 00000001C0015645: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001564C: mov     [rsp+88h+var_18], 0
 * 00000001C0015655: mov     [rsp+88h+var_20], 4
 * 00000001C001565E: mov     [rsp+88h+var_28], rdx
 * 00000001C0015663: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001566B: mov     [rsp+88h+var_30], 4
 * 00000001C0015674: mov     [rsp+88h+var_38], rdx
 * 00000001C0015679: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0015681: mov     [rsp+88h+var_40], 4
 * 00000001C001568A: mov     [rsp+88h+var_48], rdx
 * 00000001C001568F: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0015697: mov     [rsp+88h+var_50], 4
 * 00000001C00156A0: mov     [rsp+88h+var_58], rdx
 * 00000001C00156A5: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00156AD: mov     [rsp+88h+var_60], 8
 * 00000001C00156B6: mov     [rsp+88h+var_68], rdx
 * 00000001C00156BB: mov     edx, 2Bh ; '+'
 * 00000001C00156C0: movzx   r9d, si
 * 00000001C00156C4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00156CA: nop
 * 00000001C00156CB: jmp     loc_1C0009C89
 */
