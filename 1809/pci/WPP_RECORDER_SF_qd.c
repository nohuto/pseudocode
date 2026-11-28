/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0002D94
 * Callers:
 *     PciIsExternalFacingPort @ 0x1C0036F1C (PciIsExternalFacingPort.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0043514 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsHotplugInD3Supported @ 0x1C004362C (PciIsHotplugInD3Supported.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C0002D94
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002D94
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002D94: mov     [rsp+arg_0], rbx
 * 00000001C0002D99: push    rdi
 * 00000001C0002D9A: sub     rsp, 50h
 * 00000001C0002D9E: mov     rdi, rcx
 * 00000001C0002DA1: movzx   ebx, r9w
 * 00000001C0002DA5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002DAC: mov     eax, [rcx+2Ch]
 * 00000001C0002DAF: test    al, 10h
 * 00000001C0002DB1: jnz     loc_1C000D556
 * 00000001C0002DB7: and     [rsp+58h+var_10], 0
 * 00000001C0002DBD: lea     rax, [rsp+58h+arg_30]
 * 00000001C0002DC5: mov     [rsp+58h+var_18], 4
 * 00000001C0002DCE: lea     r9, WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids
 * 00000001C0002DD5: mov     [rsp+58h+var_20], rax
 * 00000001C0002DDA: mov     edx, 4
 * 00000001C0002DDF: lea     rax, [rsp+58h+arg_28]
 * 00000001C0002DE7: mov     [rsp+58h+var_28], 8
 * 00000001C0002DF0: mov     [rsp+58h+var_30], rax
 * 00000001C0002DF5: mov     rcx, rdi
 * 00000001C0002DF8: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0002DFD: lea     r8d, [rdx+1]
 * 00000001C0002E01: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002E08: nop     dword ptr [rax+rax+00h]
 * 00000001C0002E0D: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002E12: add     rsp, 50h
 * 00000001C0002E16: pop     rdi
 * 00000001C0002E17: retn
 * 00000001C000D556: cmp     byte ptr [rcx+29h], 4
 * 00000001C000D55A: jb      loc_1C0002DB7
 * 00000001C000D560: and     [rsp+58h+var_18], 0
 * 00000001C000D566: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000D56E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000D575: lea     r8, WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids
 * 00000001C000D57C: mov     rcx, [rcx+18h]
 * 00000001C000D580: mov     [rsp+58h+var_20], 4
 * 00000001C000D589: mov     [rsp+58h+var_28], rdx
 * 00000001C000D58E: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000D596: mov     [rsp+58h+var_30], 8
 * 00000001C000D59F: mov     [rsp+58h+var_38], rdx
 * 00000001C000D5A4: mov     edx, 2Bh ; '+'
 * 00000001C000D5A9: movzx   r9d, bx
 * 00000001C000D5AD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D5B3: nop
 * 00000001C000D5B4: jmp     loc_1C0002DB7
 */
