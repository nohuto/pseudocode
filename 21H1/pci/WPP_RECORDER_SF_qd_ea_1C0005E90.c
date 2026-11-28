/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0005E90
 * Callers:
 *     PciIsExternalFacingPort @ 0x1C003D77C (PciIsExternalFacingPort.c)
 *     PciIsHotplugInD3Supported @ 0x1C003E398 (PciIsHotplugInD3Supported.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C003E470 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qd @ 0x1C0005E90
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005E90
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005E90: mov     [rsp+arg_0], rbx
 * 00000001C0005E95: push    rdi
 * 00000001C0005E96: sub     rsp, 50h
 * 00000001C0005E9A: mov     rdi, rcx
 * 00000001C0005E9D: movzx   ebx, r9w
 * 00000001C0005EA1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0005EA8: mov     eax, [rcx+2Ch]
 * 00000001C0005EAB: test    al, 10h
 * 00000001C0005EAD: jnz     loc_1C0012DD2
 * 00000001C0005EB3: and     [rsp+58h+var_10], 0
 * 00000001C0005EB9: lea     rax, [rsp+58h+arg_30]
 * 00000001C0005EC1: mov     [rsp+58h+var_18], 4
 * 00000001C0005ECA: lea     r9, WPP_f36aa7e5875e3361d8dd3ce4a3a14bc5_Traceguids
 * 00000001C0005ED1: mov     [rsp+58h+var_20], rax
 * 00000001C0005ED6: mov     edx, 4
 * 00000001C0005EDB: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005EE3: mov     [rsp+58h+var_28], 8
 * 00000001C0005EEC: mov     [rsp+58h+var_30], rax
 * 00000001C0005EF1: mov     rcx, rdi
 * 00000001C0005EF4: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C0005EF9: lea     r8d, [rdx+1]
 * 00000001C0005EFD: call    cs:__imp_WppAutoLogTrace
 * 00000001C0005F04: nop     dword ptr [rax+rax+00h]
 * 00000001C0005F09: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005F0E: add     rsp, 50h
 * 00000001C0005F12: pop     rdi
 * 00000001C0005F13: retn
 * 00000001C0012DD2: cmp     byte ptr [rcx+29h], 4
 * 00000001C0012DD6: jb      loc_1C0005EB3
 * 00000001C0012DDC: and     [rsp+58h+var_18], 0
 * 00000001C0012DE2: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0012DEA: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012DF1: lea     r8, WPP_f36aa7e5875e3361d8dd3ce4a3a14bc5_Traceguids
 * 00000001C0012DF8: mov     rcx, [rcx+18h]
 * 00000001C0012DFC: mov     r9d, ebx
 * 00000001C0012DFF: mov     [rsp+58h+var_20], 4
 * 00000001C0012E08: mov     [rsp+58h+var_28], rdx
 * 00000001C0012E0D: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0012E15: mov     [rsp+58h+var_30], 8
 * 00000001C0012E1E: mov     [rsp+58h+var_38], rdx
 * 00000001C0012E23: mov     edx, 2Bh ; '+'
 * 00000001C0012E28: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012E2E: nop
 * 00000001C0012E2F: jmp     loc_1C0005EB3
 */
