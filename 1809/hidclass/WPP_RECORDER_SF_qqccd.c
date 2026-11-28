/*
 * XREFs of WPP_RECORDER_SF_qqccd @ 0x1C0014AD0
 * Callers:
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqccd @ 0x1C0014AD0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014AD0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014AD0: mov     [rsp+arg_0], rbx
 * 00000001C0014AD5: mov     [rsp+arg_8], rbp
 * 00000001C0014ADA: mov     [rsp+arg_10], rsi
 * 00000001C0014ADF: push    rdi
 * 00000001C0014AE0: push    r12
 * 00000001C0014AE2: push    r15
 * 00000001C0014AE4: sub     rsp, 80h
 * 00000001C0014AEB: mov     esi, r8d
 * 00000001C0014AEE: mov     r15d, 1
 * 00000001C0014AF4: mov     ebx, r8d
 * 00000001C0014AF7: movzx   edi, r9w
 * 00000001C0014AFB: shr     rbx, 10h
 * 00000001C0014AFF: mov     rbp, rcx
 * 00000001C0014B02: lea     r11d, [rsi-1]
 * 00000001C0014B06: mov     edx, r11d
 * 00000001C0014B09: lea     r12d, [r15+7]
 * 00000001C0014B0D: shr     rdx, 5
 * 00000001C0014B11: lea     rax, [rbx+rbx*4]
 * 00000001C0014B15: and     edx, 7FFh
 * 00000001C0014B1B: and     r11d, 1Fh
 * 00000001C0014B1F: lea     r10, [rdx+rax*4]
 * 00000001C0014B23: mov     edx, r11d
 * 00000001C0014B26: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0014B2D: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0014B32: bt      eax, edx
 * 00000001C0014B35: jnb     loc_1C0014BD4
 * 00000001C0014B3B: lea     rcx, [rbx+rbx*4]
 * 00000001C0014B3F: add     rcx, rcx
 * 00000001C0014B42: cmp     byte ptr [r11+rcx*8+29h], 4
 * 00000001C0014B48: jb      loc_1C0014BD4
 * 00000001C0014B4E: and     [rsp+98h+var_28], 0
 * 00000001C0014B54: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0014B5C: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0014B63: mov     r8, [rsp+98h+arg_20]
 * 00000001C0014B6B: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0014B70: mov     [rsp+98h+var_30], 4
 * 00000001C0014B79: mov     [rsp+98h+var_38], rdx
 * 00000001C0014B7E: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0014B86: mov     [rsp+98h+var_40], r15
 * 00000001C0014B8B: mov     [rsp+98h+var_48], rdx
 * 00000001C0014B90: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0014B98: mov     [rsp+98h+var_50], r15
 * 00000001C0014B9D: mov     [rsp+98h+var_58], rdx
 * 00000001C0014BA2: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0014BAA: mov     [rsp+98h+var_60], r12
 * 00000001C0014BAF: mov     [rsp+98h+var_68], rdx
 * 00000001C0014BB4: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0014BBC: mov     [rsp+98h+var_70], r12
 * 00000001C0014BC1: mov     [rsp+98h+var_78], rdx
 * 00000001C0014BC6: lea     edx, [r15+2Ah]
 * 00000001C0014BCA: movzx   r9d, r9w
 * 00000001C0014BCE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014BD4: and     [rsp+98h+var_20], 0
 * 00000001C0014BDA: lea     rax, [rsp+98h+arg_48]
 * 00000001C0014BE2: mov     r9, [rsp+98h+arg_20]
 * 00000001C0014BEA: mov     r8d, esi
 * 00000001C0014BED: mov     [rsp+98h+var_28], 4
 * 00000001C0014BF6: mov     edx, 4
 * 00000001C0014BFB: mov     [rsp+98h+var_30], rax
 * 00000001C0014C00: mov     rcx, rbp
 * 00000001C0014C03: mov     [rsp+98h+var_38], r15
 * 00000001C0014C08: lea     rax, [rsp+98h+arg_40]
 * 00000001C0014C10: mov     [rsp+98h+var_40], rax
 * 00000001C0014C15: lea     rax, [rsp+98h+arg_38]
 * 00000001C0014C1D: mov     [rsp+98h+var_48], r15
 * 00000001C0014C22: mov     [rsp+98h+var_50], rax
 * 00000001C0014C27: lea     rax, [rsp+98h+arg_30]
 * 00000001C0014C2F: mov     [rsp+98h+var_58], r12
 * 00000001C0014C34: mov     [rsp+98h+var_60], rax
 * 00000001C0014C39: lea     rax, [rsp+98h+arg_28]
 * 00000001C0014C41: mov     [rsp+98h+var_68], r12
 * 00000001C0014C46: mov     [rsp+98h+var_70], rax
 * 00000001C0014C4B: mov     word ptr [rsp+98h+var_78], di
 * 00000001C0014C50: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014C57: nop     dword ptr [rax+rax+00h]
 * 00000001C0014C5C: lea     r11, [rsp+98h+var_18]
 * 00000001C0014C64: mov     rbx, [r11+20h]
 * 00000001C0014C68: mov     rbp, [r11+28h]
 * 00000001C0014C6C: mov     rsi, [r11+30h]
 * 00000001C0014C70: mov     rsp, r11
 * 00000001C0014C73: pop     r15
 * 00000001C0014C75: pop     r12
 * 00000001C0014C77: pop     rdi
 * 00000001C0014C78: retn
 */
