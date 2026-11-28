/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0006194
 * Callers:
 *     PciIsHotplugInD3Supported @ 0x1C00389DC (PciIsHotplugInD3Supported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0038AB4 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsExternalFacingPort @ 0x1C0047428 (PciIsExternalFacingPort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C0006194
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006194
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006194: mov     [rsp+arg_0], rbx
 * 00000001C0006199: push    rdi
 * 00000001C000619A: sub     rsp, 50h
 * 00000001C000619E: mov     rdi, rcx
 * 00000001C00061A1: movzx   ebx, r9w
 * 00000001C00061A5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00061AC: mov     eax, [rcx+2Ch]
 * 00000001C00061AF: test    al, 10h
 * 00000001C00061B1: jnz     loc_1C0010272
 * 00000001C00061B7: and     [rsp+58h+var_10], 0
 * 00000001C00061BD: lea     rax, [rsp+58h+arg_30]
 * 00000001C00061C5: mov     [rsp+58h+var_18], 4
 * 00000001C00061CE: lea     r9, WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids
 * 00000001C00061D5: mov     [rsp+58h+var_20], rax
 * 00000001C00061DA: mov     edx, 4
 * 00000001C00061DF: lea     rax, [rsp+58h+arg_28]
 * 00000001C00061E7: mov     [rsp+58h+var_28], 8
 * 00000001C00061F0: mov     [rsp+58h+var_30], rax
 * 00000001C00061F5: mov     rcx, rdi
 * 00000001C00061F8: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C00061FD: lea     r8d, [rdx+1]
 * 00000001C0006201: call    cs:__imp_WppAutoLogTrace
 * 00000001C0006208: nop     dword ptr [rax+rax+00h]
 * 00000001C000620D: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0006212: add     rsp, 50h
 * 00000001C0006216: pop     rdi
 * 00000001C0006217: retn
 * 00000001C0010272: cmp     byte ptr [rcx+29h], 4
 * 00000001C0010276: jb      loc_1C00061B7
 * 00000001C001027C: and     [rsp+58h+var_18], 0
 * 00000001C0010282: lea     rdx, [rsp+58h+arg_30]
 * 00000001C001028A: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0010291: lea     r8, WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids
 * 00000001C0010298: mov     rcx, [rcx+18h]
 * 00000001C001029C: mov     [rsp+58h+var_20], 4
 * 00000001C00102A5: mov     [rsp+58h+var_28], rdx
 * 00000001C00102AA: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00102B2: mov     [rsp+58h+var_30], 8
 * 00000001C00102BB: mov     [rsp+58h+var_38], rdx
 * 00000001C00102C0: mov     edx, 2Bh ; '+'
 * 00000001C00102C5: movzx   r9d, bx
 * 00000001C00102C9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00102CF: nop
 * 00000001C00102D0: jmp     loc_1C00061B7
 */
