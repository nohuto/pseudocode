/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0017068
 * Callers:
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000DB60 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpWppRundown @ 0x1C00115F4 (HidpWppRundown.c)
 *     HidpAddDevice @ 0x1C0034A40 (HidpAddDevice.c)
 *     HidRegisterMinidriver @ 0x1C0037C60 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C003812C (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0017068
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017068
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017068: mov     [rsp+arg_0], rbx
 * 00000001C001706D: mov     [rsp+arg_8], rbp
 * 00000001C0017072: mov     [rsp+arg_10], rsi
 * 00000001C0017077: push    rdi
 * 00000001C0017078: push    r14
 * 00000001C001707A: push    r15
 * 00000001C001707C: sub     rsp, 40h
 * 00000001C0017080: mov     r14d, r8d
 * 00000001C0017083: mov     r15, rcx
 * 00000001C0017086: mov     edi, r8d
 * 00000001C0017089: shr     rdi, 10h
 * 00000001C001708D: movzx   esi, dl
 * 00000001C0017090: lea     ebx, [r14-1]
 * 00000001C0017094: movzx   ebp, r9w
 * 00000001C0017098: mov     r10d, ebx
 * 00000001C001709B: and     ebx, 1Fh
 * 00000001C001709E: shr     r10, 5
 * 00000001C00170A2: lea     rax, [rdi+rdi*4]
 * 00000001C00170A6: and     r10d, 7FFh
 * 00000001C00170AD: mov     edx, ebx
 * 00000001C00170AF: mov     ebx, 4
 * 00000001C00170B4: lea     r11, [r10+rax*4]
 * 00000001C00170B8: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00170BF: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00170C4: bt      eax, edx
 * 00000001C00170C7: jnb     short loc_1C001710F
 * 00000001C00170C9: lea     rcx, [rdi+rdi*4]
 * 00000001C00170CD: add     rcx, rcx
 * 00000001C00170D0: cmp     [r10+rcx*8+29h], sil
 * 00000001C00170D5: jb      short loc_1C001710F
 * 00000001C00170D7: and     [rsp+58h+var_28], 0
 * 00000001C00170DD: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00170E5: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00170EC: mov     r9d, ebp
 * 00000001C00170EF: mov     r8, [rsp+58h+arg_20]
 * 00000001C00170F7: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00170FC: mov     [rsp+58h+var_30], rbx
 * 00000001C0017101: mov     [rsp+58h+var_38], rdx
 * 00000001C0017106: lea     edx, [rbx+27h]
 * 00000001C0017109: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001710F: and     [rsp+58h+var_20], 0
 * 00000001C0017115: lea     rax, [rsp+58h+arg_28]
 * 00000001C001711D: mov     r9, [rsp+58h+arg_20]
 * 00000001C0017125: mov     r8d, r14d
 * 00000001C0017128: mov     [rsp+58h+var_28], rbx
 * 00000001C001712D: mov     edx, esi
 * 00000001C001712F: mov     [rsp+58h+var_30], rax
 * 00000001C0017134: mov     rcx, r15
 * 00000001C0017137: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C001713C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017143: nop     dword ptr [rax+rax+00h]
 * 00000001C0017148: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001714D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0017152: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0017157: add     rsp, 40h
 * 00000001C001715B: pop     r15
 * 00000001C001715D: pop     r14
 * 00000001C001715F: pop     rdi
 * 00000001C0017160: retn
 */
