/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C001DD0C
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C001D65C (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x1C001DD0C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001DD0C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001DD0C: mov     r11, rsp
 * 00000001C001DD0F: mov     [r11+8], rbx
 * 00000001C001DD13: push    rbp
 * 00000001C001DD14: sub     rsp, 50h
 * 00000001C001DD18: mov     rbx, rcx
 * 00000001C001DD1B: mov     ebp, 35h ; '5'
 * 00000001C001DD20: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001DD27: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001DD2E: jz      short loc_1C001DD7A
 * 00000001C001DD30: cmp     byte ptr [rcx+29h], 4
 * 00000001C001DD34: jb      short loc_1C001DD7A
 * 00000001C001DD36: and     qword ptr [r11-18h], 0
 * 00000001C001DD3B: lea     rdx, [r11+38h]
 * 00000001C001DD3F: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001DD46: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001DD4D: mov     rcx, [rcx+18h]
 * 00000001C001DD51: mov     qword ptr [r11-20h], 1
 * 00000001C001DD59: mov     [r11-28h], rdx
 * 00000001C001DD5D: lea     rdx, [r11+30h]
 * 00000001C001DD61: mov     qword ptr [r11-30h], 8
 * 00000001C001DD69: mov     [r11-38h], rdx
 * 00000001C001DD6D: lea     edx, [rbp-0Ah]
 * 00000001C001DD70: movzx   r9d, bp
 * 00000001C001DD74: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001DD7A: and     [rsp+58h+var_10], 0
 * 00000001C001DD80: lea     rax, [rsp+58h+arg_30]
 * 00000001C001DD88: mov     [rsp+58h+var_18], 1
 * 00000001C001DD91: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001DD98: mov     [rsp+58h+var_20], rax
 * 00000001C001DD9D: mov     edx, 4
 * 00000001C001DDA2: lea     rax, [rsp+58h+arg_28]
 * 00000001C001DDAA: mov     [rsp+58h+var_28], 8
 * 00000001C001DDB3: mov     [rsp+58h+var_30], rax
 * 00000001C001DDB8: mov     rcx, rbx
 * 00000001C001DDBB: mov     [rsp+58h+var_38], bp
 * 00000001C001DDC0: lea     r8d, [rdx+5]
 * 00000001C001DDC4: call    cs:__imp_WppAutoLogTrace
 * 00000001C001DDCB: nop     dword ptr [rax+rax+00h]
 * 00000001C001DDD0: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001DDD5: add     rsp, 50h
 * 00000001C001DDD9: pop     rbp
 * 00000001C001DDDA: retn
 */
