/*
 * XREFs of WPP_RECORDER_SF_d @ 0x1C0014D50
 * Callers:
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000D710 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpWppRundown @ 0x1C00102B4 (HidpWppRundown.c)
 *     HidpAddDevice @ 0x1C0030510 (HidpAddDevice.c)
 *     HidRegisterMinidriver @ 0x1C0033730 (HidRegisterMinidriver.c)
 *     HidpGetFastResumeDisableState @ 0x1C0033BEC (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x1C0014D50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014D50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014D50: mov     [rsp+arg_0], rbx
 * 00000001C0014D55: mov     [rsp+arg_8], rbp
 * 00000001C0014D5A: mov     [rsp+arg_10], rsi
 * 00000001C0014D5F: push    rdi
 * 00000001C0014D60: push    r14
 * 00000001C0014D62: push    r15
 * 00000001C0014D64: sub     rsp, 40h
 * 00000001C0014D68: mov     r14d, r8d
 * 00000001C0014D6B: mov     r15, rcx
 * 00000001C0014D6E: mov     edi, r8d
 * 00000001C0014D71: shr     rdi, 10h
 * 00000001C0014D75: movzx   esi, dl
 * 00000001C0014D78: lea     ebx, [r14-1]
 * 00000001C0014D7C: movzx   ebp, r9w
 * 00000001C0014D80: mov     r10d, ebx
 * 00000001C0014D83: and     ebx, 1Fh
 * 00000001C0014D86: shr     r10, 5
 * 00000001C0014D8A: lea     rax, [rdi+rdi*4]
 * 00000001C0014D8E: and     r10d, 7FFh
 * 00000001C0014D95: mov     edx, ebx
 * 00000001C0014D97: mov     ebx, 4
 * 00000001C0014D9C: lea     r11, [r10+rax*4]
 * 00000001C0014DA0: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0014DA7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0014DAC: bt      eax, edx
 * 00000001C0014DAF: jnb     short loc_1C0014DF7
 * 00000001C0014DB1: lea     rcx, [rdi+rdi*4]
 * 00000001C0014DB5: add     rcx, rcx
 * 00000001C0014DB8: cmp     [r10+rcx*8+29h], sil
 * 00000001C0014DBD: jb      short loc_1C0014DF7
 * 00000001C0014DBF: and     [rsp+58h+var_28], 0
 * 00000001C0014DC5: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0014DCD: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0014DD4: mov     r9d, ebp
 * 00000001C0014DD7: mov     r8, [rsp+58h+arg_20]
 * 00000001C0014DDF: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0014DE4: mov     [rsp+58h+var_30], rbx
 * 00000001C0014DE9: mov     [rsp+58h+var_38], rdx
 * 00000001C0014DEE: lea     edx, [rbx+27h]
 * 00000001C0014DF1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014DF7: and     [rsp+58h+var_20], 0
 * 00000001C0014DFD: lea     rax, [rsp+58h+arg_28]
 * 00000001C0014E05: mov     r9, [rsp+58h+arg_20]
 * 00000001C0014E0D: mov     r8d, r14d
 * 00000001C0014E10: mov     [rsp+58h+var_28], rbx
 * 00000001C0014E15: mov     edx, esi
 * 00000001C0014E17: mov     [rsp+58h+var_30], rax
 * 00000001C0014E1C: mov     rcx, r15
 * 00000001C0014E1F: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0014E24: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014E2B: nop     dword ptr [rax+rax+00h]
 * 00000001C0014E30: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0014E35: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0014E3A: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0014E3F: add     rsp, 40h
 * 00000001C0014E43: pop     r15
 * 00000001C0014E45: pop     r14
 * 00000001C0014E47: pop     rdi
 * 00000001C0014E48: retn
 */
