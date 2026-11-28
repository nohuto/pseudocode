/*
 * XREFs of WPP_RECORDER_SF_qLLLLL @ 0x1C000CF1C
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000C830 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLLLL @ 0x1C000CF1C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000CF1C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000CF1C: mov     rax, rsp
 * 00000001C000CF1F: mov     [rax+8], rbx
 * 00000001C000CF23: mov     [rax+10h], rdi
 * 00000001C000CF27: mov     [rax+18h], r14
 * 00000001C000CF2B: push    rbp
 * 00000001C000CF2C: lea     rbp, [rax-27h]
 * 00000001C000CF30: sub     rsp, 90h
 * 00000001C000CF37: mov     rbx, rcx
 * 00000001C000CF3A: mov     edi, 4
 * 00000001C000CF3F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000CF46: lea     r14d, [rdi+51h]
 * 00000001C000CF4A: mov     eax, [rcx+2Ch]
 * 00000001C000CF4D: test    al, 2
 * 00000001C000CF4F: jnz     loc_1C001378C
 * 00000001C000CF55: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000CF5E: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000CF62: mov     [rsp+90h+var_10], rdi
 * 00000001C000CF6A: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C000CF71: mov     [rsp+90h+var_18], rax
 * 00000001C000CF76: mov     r8d, 2
 * 00000001C000CF7C: mov     [rsp+90h+var_20], rdi
 * 00000001C000CF81: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000CF85: mov     [rsp+90h+var_28], rax
 * 00000001C000CF8A: mov     edx, edi
 * 00000001C000CF8C: mov     [rsp+90h+var_30], rdi
 * 00000001C000CF91: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000CF95: mov     [rsp+90h+var_38], rax
 * 00000001C000CF9A: mov     rcx, rbx
 * 00000001C000CF9D: mov     [rsp+90h+var_40], rdi
 * 00000001C000CFA2: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000CFA6: mov     [rsp+90h+var_48], rax
 * 00000001C000CFAB: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000CFAF: mov     [rsp+90h+var_50], rdi
 * 00000001C000CFB4: mov     [rsp+90h+var_58], rax
 * 00000001C000CFB9: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000CFBD: mov     [rsp+90h+var_60], 8
 * 00000001C000CFC6: mov     [rsp+90h+var_68], rax
 * 00000001C000CFCB: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000CFD1: call    cs:__imp_WppAutoLogTrace
 * 00000001C000CFD8: nop     dword ptr [rax+rax+00h]
 * 00000001C000CFDD: lea     r11, [rsp+90h+var_s0]
 * 00000001C000CFE5: mov     rbx, [r11+10h]
 * 00000001C000CFE9: mov     rdi, [r11+18h]
 * 00000001C000CFED: mov     r14, [r11+20h]
 * 00000001C000CFF1: mov     rsp, r11
 * 00000001C000CFF4: pop     rbp
 * 00000001C000CFF5: retn
 * 00000001C001378C: cmp     [rcx+29h], dil
 * 00000001C0013790: jb      loc_1C000CF55
 * 00000001C0013796: and     [rsp+90h+var_10], 0
 * 00000001C001379F: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C00137A3: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00137AA: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00137B1: mov     rcx, [rcx+18h]
 * 00000001C00137B5: mov     [rsp+90h+var_18], rdi
 * 00000001C00137BA: mov     [rsp+90h+var_20], rdx
 * 00000001C00137BF: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C00137C3: mov     [rsp+90h+var_28], rdi
 * 00000001C00137C8: mov     [rsp+90h+var_30], rdx
 * 00000001C00137CD: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C00137D1: mov     [rsp+90h+var_38], rdi
 * 00000001C00137D6: mov     [rsp+90h+var_40], rdx
 * 00000001C00137DB: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C00137DF: mov     [rsp+90h+var_48], rdi
 * 00000001C00137E4: mov     [rsp+90h+var_50], rdx
 * 00000001C00137E9: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C00137ED: mov     [rsp+90h+var_58], rdi
 * 00000001C00137F2: mov     [rsp+90h+var_60], rdx
 * 00000001C00137F7: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C00137FB: mov     [rsp+90h+var_68], 8
 * 00000001C0013804: mov     [rsp+90h+var_70], rdx
 * 00000001C0013809: mov     edx, 2Bh ; '+'
 * 00000001C001380E: movzx   r9d, r14w
 * 00000001C0013812: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013818: nop
 * 00000001C0013819: jmp     loc_1C000CF55
 */
