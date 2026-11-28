/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0006B44
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C000BC74 (HidClassWppEnableCallback.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000CD24 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidRegisterMinidriver @ 0x1C00258D0 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C00262CC (HidpGetFastResumeDisableState.c)
 *     HidpAddDevice @ 0x1C0029CE0 (HidpAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0006B44
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006B44
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006B44: mov     [rsp+arg_0], rbx
 * 00000001C0006B49: mov     [rsp+arg_8], rbp
 * 00000001C0006B4E: mov     [rsp+arg_10], rsi
 * 00000001C0006B53: push    rdi
 * 00000001C0006B54: push    r14
 * 00000001C0006B56: push    r15
 * 00000001C0006B58: sub     rsp, 40h
 * 00000001C0006B5C: mov     r14d, r8d
 * 00000001C0006B5F: mov     sil, dl
 * 00000001C0006B62: mov     edi, r8d
 * 00000001C0006B65: movzx   ebp, r9w
 * 00000001C0006B69: shr     rdi, 10h
 * 00000001C0006B6D: mov     r15, rcx
 * 00000001C0006B70: lea     ebx, [r14-1]
 * 00000001C0006B74: mov     r10d, ebx
 * 00000001C0006B77: and     ebx, 1Fh
 * 00000001C0006B7A: shr     r10, 5
 * 00000001C0006B7E: lea     rax, [rdi+rdi*4]
 * 00000001C0006B82: and     r10d, 7FFh
 * 00000001C0006B89: mov     edx, ebx
 * 00000001C0006B8B: mov     ebx, 4
 * 00000001C0006B90: lea     r11, [r10+rax*4]
 * 00000001C0006B94: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006B9B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0006BA0: bt      eax, edx
 * 00000001C0006BA3: jnb     short loc_1C0006BEC
 * 00000001C0006BA5: lea     rcx, [rdi+rdi*4]
 * 00000001C0006BA9: add     rcx, rcx
 * 00000001C0006BAC: cmp     [r10+rcx*8+29h], sil
 * 00000001C0006BB1: jb      short loc_1C0006BEC
 * 00000001C0006BB3: and     [rsp+58h+var_28], 0
 * 00000001C0006BB9: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0006BC1: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0006BC8: mov     r8, [rsp+58h+arg_20]
 * 00000001C0006BD0: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0006BD5: mov     [rsp+58h+var_30], rbx
 * 00000001C0006BDA: mov     [rsp+58h+var_38], rdx
 * 00000001C0006BDF: lea     edx, [rbx+27h]
 * 00000001C0006BE2: movzx   r9d, r9w
 * 00000001C0006BE6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0006BEC: and     [rsp+58h+var_20], 0
 * 00000001C0006BF2: lea     rax, [rsp+58h+arg_28]
 * 00000001C0006BFA: mov     r9, [rsp+58h+arg_20]
 * 00000001C0006C02: mov     r8d, r14d
 * 00000001C0006C05: mov     [rsp+58h+var_28], rbx
 * 00000001C0006C0A: mov     rcx, r15
 * 00000001C0006C0D: mov     [rsp+58h+var_30], rax
 * 00000001C0006C12: movzx   edx, sil
 * 00000001C0006C16: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0006C1B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006C21: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006C26: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0006C2B: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0006C30: add     rsp, 40h
 * 00000001C0006C34: pop     r15
 * 00000001C0006C36: pop     r14
 * 00000001C0006C38: pop     rdi
 * 00000001C0006C39: retn
 */
