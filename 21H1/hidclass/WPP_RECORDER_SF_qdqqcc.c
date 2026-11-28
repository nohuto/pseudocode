/*
 * XREFs of WPP_RECORDER_SF_qdqqcc @ 0x1C0002860
 * Callers:
 *     HidpPdoPower @ 0x1C0004640 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcc @ 0x1C0002860
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002860
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002860: mov     [rsp+arg_0], rbx
 * 00000001C0002865: mov     [rsp+arg_8], rbp
 * 00000001C000286A: mov     [rsp+arg_10], rsi
 * 00000001C000286F: mov     [rsp+arg_18], rdi
 * 00000001C0002874: push    r15
 * 00000001C0002876: sub     rsp, 90h
 * 00000001C000287D: mov     ebx, r8d
 * 00000001C0002880: mov     r15, rcx
 * 00000001C0002883: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000288A: mov     edi, r8d
 * 00000001C000288D: shr     rdi, 10h
 * 00000001C0002891: lea     r11d, [rbx-1]
 * 00000001C0002895: movzx   ebp, r9w
 * 00000001C0002899: mov     r8d, r11d
 * 00000001C000289C: movzx   esi, dl
 * 00000001C000289F: shr     r8, 5
 * 00000001C00028A3: and     r11d, 1Fh
 * 00000001C00028A7: and     r8d, 7FFh
 * 00000001C00028AE: lea     rax, [rdi+rdi*4]
 * 00000001C00028B2: lea     r10, [r8+rax*4]
 * 00000001C00028B6: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C00028BB: bt      eax, r11d
 * 00000001C00028BF: jb      loc_1C0012A22
 * 00000001C00028C5: mov     r9, [rsp+98h+arg_20]
 * 00000001C00028CD: lea     rax, [rsp+98h+arg_50]
 * 00000001C00028D5: mov     [rsp+98h+var_10], 0
 * 00000001C00028E1: mov     r8d, ebx
 * 00000001C00028E4: mov     [rsp+98h+var_18], 1
 * 00000001C00028F0: mov     edx, esi
 * 00000001C00028F2: mov     [rsp+98h+var_20], rax
 * 00000001C00028F7: mov     rcx, r15
 * 00000001C00028FA: mov     [rsp+98h+var_28], 1
 * 00000001C0002903: lea     rax, [rsp+98h+arg_48]
 * 00000001C000290B: mov     [rsp+98h+var_30], rax
 * 00000001C0002910: lea     rax, [rsp+98h+arg_40]
 * 00000001C0002918: mov     [rsp+98h+var_38], 8
 * 00000001C0002921: mov     [rsp+98h+var_40], rax
 * 00000001C0002926: lea     rax, [rsp+98h+arg_38]
 * 00000001C000292E: mov     [rsp+98h+var_48], 8
 * 00000001C0002937: mov     [rsp+98h+var_50], rax
 * 00000001C000293C: lea     rax, [rsp+98h+arg_30]
 * 00000001C0002944: mov     [rsp+98h+var_58], 4
 * 00000001C000294D: mov     [rsp+98h+var_60], rax
 * 00000001C0002952: lea     rax, [rsp+98h+arg_28]
 * 00000001C000295A: mov     [rsp+98h+var_68], 8
 * 00000001C0002963: mov     [rsp+98h+var_70], rax
 * 00000001C0002968: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C000296D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002974: nop     dword ptr [rax+rax+00h]
 * 00000001C0002979: lea     r11, [rsp+98h+var_8]
 * 00000001C0002981: mov     rbx, [r11+10h]
 * 00000001C0002985: mov     rbp, [r11+18h]
 * 00000001C0002989: mov     rsi, [r11+20h]
 * 00000001C000298D: mov     rdi, [r11+28h]
 * 00000001C0002991: mov     rsp, r11
 * 00000001C0002994: pop     r15
 * 00000001C0002996: retn
 * 00000001C0012A22: lea     rax, [rdi+rdi*4]
 * 00000001C0012A26: shl     rax, 4
 * 00000001C0012A2A: add     rcx, rax
 * 00000001C0012A2D: cmp     [rcx+29h], sil
 * 00000001C0012A31: jb      loc_1C00028C5
 * 00000001C0012A37: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0012A3E: lea     rdx, [rsp+98h+arg_50]
 * 00000001C0012A46: mov     r8, [rsp+98h+arg_20]
 * 00000001C0012A4E: mov     r9d, ebp
 * 00000001C0012A51: mov     rcx, [rcx+18h]
 * 00000001C0012A55: mov     [rsp+98h+var_18], 0
 * 00000001C0012A61: mov     [rsp+98h+var_20], 1
 * 00000001C0012A6A: mov     [rsp+98h+var_28], rdx
 * 00000001C0012A6F: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0012A77: mov     [rsp+98h+var_30], 1
 * 00000001C0012A80: mov     [rsp+98h+var_38], rdx
 * 00000001C0012A85: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0012A8D: mov     [rsp+98h+var_40], 8
 * 00000001C0012A96: mov     [rsp+98h+var_48], rdx
 * 00000001C0012A9B: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0012AA3: mov     [rsp+98h+var_50], 8
 * 00000001C0012AAC: mov     [rsp+98h+var_58], rdx
 * 00000001C0012AB1: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0012AB9: mov     [rsp+98h+var_60], 4
 * 00000001C0012AC2: mov     [rsp+98h+var_68], rdx
 * 00000001C0012AC7: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0012ACF: mov     [rsp+98h+var_70], 8
 * 00000001C0012AD8: mov     [rsp+98h+var_78], rdx
 * 00000001C0012ADD: mov     edx, 2Bh ; '+'
 * 00000001C0012AE2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012AE8: nop
 * 00000001C0012AE9: jmp     loc_1C00028C5
 */
