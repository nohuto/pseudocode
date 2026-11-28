/*
 * XREFs of WPP_RECORDER_SF_qDDLD @ 0x1C0003EB8
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C70 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDLD @ 0x1C0003EB8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003EB8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003EB8: mov     [rsp+arg_0], rbx
 * 00000001C0003EBD: mov     [rsp+arg_8], rbp
 * 00000001C0003EC2: push    rdi
 * 00000001C0003EC3: sub     rsp, 80h
 * 00000001C0003ECA: mov     rbx, rcx
 * 00000001C0003ECD: mov     edi, 4
 * 00000001C0003ED2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0003ED9: lea     ebp, [rdi+10h]
 * 00000001C0003EDC: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0003EE3: jnz     loc_1C00124AE
 * 00000001C0003EE9: and     [rsp+88h+var_10], 0
 * 00000001C0003EEF: lea     rax, [rsp+88h+arg_48]
 * 00000001C0003EF7: mov     [rsp+88h+var_18], rdi
 * 00000001C0003EFC: lea     r9, WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids
 * 00000001C0003F03: mov     [rsp+88h+var_20], rax
 * 00000001C0003F08: mov     r8d, 9
 * 00000001C0003F0E: mov     [rsp+88h+var_28], rdi
 * 00000001C0003F13: lea     rax, [rsp+88h+arg_40]
 * 00000001C0003F1B: mov     [rsp+88h+var_30], rax
 * 00000001C0003F20: mov     edx, edi
 * 00000001C0003F22: mov     [rsp+88h+var_38], rdi
 * 00000001C0003F27: lea     rax, [rsp+88h+arg_38]
 * 00000001C0003F2F: mov     [rsp+88h+var_40], rax
 * 00000001C0003F34: mov     rcx, rbx
 * 00000001C0003F37: mov     [rsp+88h+var_48], rdi
 * 00000001C0003F3C: lea     rax, [rsp+88h+arg_30]
 * 00000001C0003F44: mov     [rsp+88h+var_50], rax
 * 00000001C0003F49: lea     rax, [rsp+88h+arg_28]
 * 00000001C0003F51: mov     [rsp+88h+var_58], 8
 * 00000001C0003F5A: mov     [rsp+88h+var_60], rax
 * 00000001C0003F5F: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0003F64: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003F6B: nop     dword ptr [rax+rax+00h]
 * 00000001C0003F70: lea     r11, [rsp+88h+var_8]
 * 00000001C0003F78: mov     rbx, [r11+10h]
 * 00000001C0003F7C: mov     rbp, [r11+18h]
 * 00000001C0003F80: mov     rsp, r11
 * 00000001C0003F83: pop     rdi
 * 00000001C0003F84: retn
 * 00000001C00124AE: cmp     [rcx+29h], dil
 * 00000001C00124B2: jb      loc_1C0003EE9
 * 00000001C00124B8: and     [rsp+88h+var_18], 0
 * 00000001C00124BE: lea     rdx, [rsp+88h+arg_48]
 * 00000001C00124C6: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00124CD: lea     r8, WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids
 * 00000001C00124D4: mov     rcx, [rcx+18h]
 * 00000001C00124D8: mov     [rsp+88h+var_20], rdi
 * 00000001C00124DD: mov     [rsp+88h+var_28], rdx
 * 00000001C00124E2: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00124EA: mov     [rsp+88h+var_30], rdi
 * 00000001C00124EF: mov     [rsp+88h+var_38], rdx
 * 00000001C00124F4: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00124FC: mov     [rsp+88h+var_40], rdi
 * 00000001C0012501: mov     [rsp+88h+var_48], rdx
 * 00000001C0012506: lea     rdx, [rsp+88h+arg_30]
 * 00000001C001250E: mov     [rsp+88h+var_50], rdi
 * 00000001C0012513: mov     [rsp+88h+var_58], rdx
 * 00000001C0012518: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0012520: mov     [rsp+88h+var_60], 8
 * 00000001C0012529: mov     [rsp+88h+var_68], rdx
 * 00000001C001252E: mov     edx, 2Bh ; '+'
 * 00000001C0012533: movzx   r9d, bp
 * 00000001C0012537: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001253D: nop
 * 00000001C001253E: jmp     loc_1C0003EE9
 */
