/*
 * XREFs of WPP_RECORDER_SF_qqccd @ 0x1C0016BCC
 * Callers:
 *     HidpFdoPower @ 0x1C0003F90 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C002ECA0 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqccd @ 0x1C0016BCC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016BCC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016BCC: mov     [rsp+arg_0], rbx
 * 00000001C0016BD1: mov     [rsp+arg_8], rbp
 * 00000001C0016BD6: mov     [rsp+arg_10], rsi
 * 00000001C0016BDB: push    rdi
 * 00000001C0016BDC: push    r12
 * 00000001C0016BDE: push    r15
 * 00000001C0016BE0: sub     rsp, 80h
 * 00000001C0016BE7: mov     esi, r8d
 * 00000001C0016BEA: mov     r15d, 1
 * 00000001C0016BF0: mov     ebx, r8d
 * 00000001C0016BF3: mov     rbp, rcx
 * 00000001C0016BF6: shr     rbx, 10h
 * 00000001C0016BFA: movzx   edi, r9w
 * 00000001C0016BFE: lea     r11d, [rsi-1]
 * 00000001C0016C02: mov     edx, r11d
 * 00000001C0016C05: lea     r12d, [r15+7]
 * 00000001C0016C09: shr     rdx, 5
 * 00000001C0016C0D: lea     rax, [rbx+rbx*4]
 * 00000001C0016C11: and     edx, 7FFh
 * 00000001C0016C17: and     r11d, 1Fh
 * 00000001C0016C1B: lea     r10, [rdx+rax*4]
 * 00000001C0016C1F: mov     edx, r11d
 * 00000001C0016C22: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0016C29: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0016C2E: bt      eax, edx
 * 00000001C0016C31: jnb     loc_1C0016CCF
 * 00000001C0016C37: lea     rcx, [rbx+rbx*4]
 * 00000001C0016C3B: add     rcx, rcx
 * 00000001C0016C3E: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C0016C44: jb      loc_1C0016CCF
 * 00000001C0016C4A: and     [rsp+98h+var_28], 0
 * 00000001C0016C50: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0016C58: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0016C5F: mov     r9d, edi
 * 00000001C0016C62: mov     r8, [rsp+98h+arg_20]
 * 00000001C0016C6A: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0016C6F: mov     [rsp+98h+var_30], 4
 * 00000001C0016C78: mov     [rsp+98h+var_38], rdx
 * 00000001C0016C7D: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0016C85: mov     [rsp+98h+var_40], r15
 * 00000001C0016C8A: mov     [rsp+98h+var_48], rdx
 * 00000001C0016C8F: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0016C97: mov     [rsp+98h+var_50], r15
 * 00000001C0016C9C: mov     [rsp+98h+var_58], rdx
 * 00000001C0016CA1: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0016CA9: mov     [rsp+98h+var_60], r12
 * 00000001C0016CAE: mov     [rsp+98h+var_68], rdx
 * 00000001C0016CB3: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0016CBB: mov     [rsp+98h+var_70], r12
 * 00000001C0016CC0: mov     [rsp+98h+var_78], rdx
 * 00000001C0016CC5: lea     edx, [r15+2Ah]
 * 00000001C0016CC9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016CCF: and     [rsp+98h+var_20], 0
 * 00000001C0016CD5: lea     rax, [rsp+98h+arg_48]
 * 00000001C0016CDD: mov     r9, [rsp+98h+arg_20]
 * 00000001C0016CE5: mov     r8d, esi
 * 00000001C0016CE8: mov     [rsp+98h+var_28], 4
 * 00000001C0016CF1: mov     edx, 4
 * 00000001C0016CF6: mov     [rsp+98h+var_30], rax
 * 00000001C0016CFB: mov     rcx, rbp
 * 00000001C0016CFE: mov     [rsp+98h+var_38], r15
 * 00000001C0016D03: lea     rax, [rsp+98h+arg_40]
 * 00000001C0016D0B: mov     [rsp+98h+var_40], rax
 * 00000001C0016D10: lea     rax, [rsp+98h+arg_38]
 * 00000001C0016D18: mov     [rsp+98h+var_48], r15
 * 00000001C0016D1D: mov     [rsp+98h+var_50], rax
 * 00000001C0016D22: lea     rax, [rsp+98h+arg_30]
 * 00000001C0016D2A: mov     [rsp+98h+var_58], r12
 * 00000001C0016D2F: mov     [rsp+98h+var_60], rax
 * 00000001C0016D34: lea     rax, [rsp+98h+arg_28]
 * 00000001C0016D3C: mov     [rsp+98h+var_68], r12
 * 00000001C0016D41: mov     [rsp+98h+var_70], rax
 * 00000001C0016D46: mov     word ptr [rsp+98h+var_78], di
 * 00000001C0016D4B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016D52: nop     dword ptr [rax+rax+00h]
 * 00000001C0016D57: lea     r11, [rsp+98h+var_18]
 * 00000001C0016D5F: mov     rbx, [r11+20h]
 * 00000001C0016D63: mov     rbp, [r11+28h]
 * 00000001C0016D67: mov     rsi, [r11+30h]
 * 00000001C0016D6B: mov     rsp, r11
 * 00000001C0016D6E: pop     r15
 * 00000001C0016D70: pop     r12
 * 00000001C0016D72: pop     rdi
 * 00000001C0016D73: retn
 */
