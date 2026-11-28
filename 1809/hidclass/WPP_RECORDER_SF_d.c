/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0012D5C
 * Callers:
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C0009AD0 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidClassWppEnableCallback @ 0x1C0015AF0 (HidClassWppEnableCallback.c)
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 *     HidRegisterMinidriver @ 0x1C002F300 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C002F764 (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0012D5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012D5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012D5C: mov     [rsp+arg_0], rbx
 * 00000001C0012D61: mov     [rsp+arg_8], rbp
 * 00000001C0012D66: mov     [rsp+arg_10], rsi
 * 00000001C0012D6B: push    rdi
 * 00000001C0012D6C: push    r14
 * 00000001C0012D6E: push    r15
 * 00000001C0012D70: sub     rsp, 40h
 * 00000001C0012D74: mov     r14d, r8d
 * 00000001C0012D77: mov     sil, dl
 * 00000001C0012D7A: mov     edi, r8d
 * 00000001C0012D7D: movzx   ebp, r9w
 * 00000001C0012D81: shr     rdi, 10h
 * 00000001C0012D85: mov     r15, rcx
 * 00000001C0012D88: lea     ebx, [r14-1]
 * 00000001C0012D8C: mov     r10d, ebx
 * 00000001C0012D8F: and     ebx, 1Fh
 * 00000001C0012D92: shr     r10, 5
 * 00000001C0012D96: lea     rax, [rdi+rdi*4]
 * 00000001C0012D9A: and     r10d, 7FFh
 * 00000001C0012DA1: mov     edx, ebx
 * 00000001C0012DA3: mov     ebx, 4
 * 00000001C0012DA8: lea     r11, [r10+rax*4]
 * 00000001C0012DAC: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0012DB3: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0012DB8: bt      eax, edx
 * 00000001C0012DBB: jnb     short loc_1C0012E04
 * 00000001C0012DBD: lea     rcx, [rdi+rdi*4]
 * 00000001C0012DC1: add     rcx, rcx
 * 00000001C0012DC4: cmp     [r10+rcx*8+29h], sil
 * 00000001C0012DC9: jb      short loc_1C0012E04
 * 00000001C0012DCB: and     [rsp+58h+var_28], 0
 * 00000001C0012DD1: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0012DD9: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0012DE0: mov     r8, [rsp+58h+arg_20]
 * 00000001C0012DE8: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0012DED: mov     [rsp+58h+var_30], rbx
 * 00000001C0012DF2: mov     [rsp+58h+var_38], rdx
 * 00000001C0012DF7: lea     edx, [rbx+27h]
 * 00000001C0012DFA: movzx   r9d, r9w
 * 00000001C0012DFE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012E04: and     [rsp+58h+var_20], 0
 * 00000001C0012E0A: lea     rax, [rsp+58h+arg_28]
 * 00000001C0012E12: mov     r9, [rsp+58h+arg_20]
 * 00000001C0012E1A: mov     r8d, r14d
 * 00000001C0012E1D: mov     [rsp+58h+var_28], rbx
 * 00000001C0012E22: mov     rcx, r15
 * 00000001C0012E25: mov     [rsp+58h+var_30], rax
 * 00000001C0012E2A: movzx   edx, sil
 * 00000001C0012E2E: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0012E33: call    cs:__imp_WppAutoLogTrace
 * 00000001C0012E3A: nop     dword ptr [rax+rax+00h]
 * 00000001C0012E3F: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0012E44: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0012E49: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0012E4E: add     rsp, 40h
 * 00000001C0012E52: pop     r15
 * 00000001C0012E54: pop     r14
 * 00000001C0012E56: pop     rdi
 * 00000001C0012E57: retn
 */
