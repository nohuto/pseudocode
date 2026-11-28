/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0005AD0
 * Callers:
 *     PciIsExternalFacingPort @ 0x1C003F72C (PciIsExternalFacingPort.c)
 *     PciIsHotplugInD3Supported @ 0x1C0040348 (PciIsHotplugInD3Supported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C0040420 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C0005AD0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005AD0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005AD0: mov     [rsp+arg_0], rbx
 * 00000001C0005AD5: push    rdi
 * 00000001C0005AD6: sub     rsp, 50h
 * 00000001C0005ADA: mov     rdi, rcx
 * 00000001C0005ADD: movzx   ebx, r9w
 * 00000001C0005AE1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005AE8: mov     eax, [rcx+2Ch]
 * 00000001C0005AEB: test    al, 10h
 * 00000001C0005AED: jnz     loc_1C0013F7A
 * 00000001C0005AF3: and     [rsp+58h+var_10], 0
 * 00000001C0005AF9: lea     rax, [rsp+58h+arg_30]
 * 00000001C0005B01: mov     [rsp+58h+var_18], 4
 * 00000001C0005B0A: lea     r9, WPP_f0135661a77931b4bd95bdca3fb32940_Traceguids
 * 00000001C0005B11: mov     [rsp+58h+var_20], rax
 * 00000001C0005B16: mov     edx, 4
 * 00000001C0005B1B: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005B23: mov     [rsp+58h+var_28], 8
 * 00000001C0005B2C: mov     [rsp+58h+var_30], rax
 * 00000001C0005B31: mov     rcx, rdi
 * 00000001C0005B34: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0005B39: lea     r8d, [rdx+1]
 * 00000001C0005B3D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005B44: nop     dword ptr [rax+rax+00h]
 * 00000001C0005B49: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005B4E: add     rsp, 50h
 * 00000001C0005B52: pop     rdi
 * 00000001C0005B53: retn
 * 00000001C0013F7A: cmp     byte ptr [rcx+29h], 4
 * 00000001C0013F7E: jb      loc_1C0005AF3
 * 00000001C0013F84: and     [rsp+58h+var_18], 0
 * 00000001C0013F8A: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0013F92: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013F99: lea     r8, WPP_f0135661a77931b4bd95bdca3fb32940_Traceguids
 * 00000001C0013FA0: mov     rcx, [rcx+18h]
 * 00000001C0013FA4: mov     r9d, ebx
 * 00000001C0013FA7: mov     [rsp+58h+var_20], 4
 * 00000001C0013FB0: mov     [rsp+58h+var_28], rdx
 * 00000001C0013FB5: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0013FBD: mov     [rsp+58h+var_30], 8
 * 00000001C0013FC6: mov     [rsp+58h+var_38], rdx
 * 00000001C0013FCB: mov     edx, 2Bh ; '+'
 * 00000001C0013FD0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013FD6: nop
 * 00000001C0013FD7: jmp     loc_1C0005AF3
 */
