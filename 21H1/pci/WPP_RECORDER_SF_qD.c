/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C0005574
 * Callers:
 *     PciAddDevice @ 0x1C003E800 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C0005574
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005574
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005574: mov     [rsp+arg_0], rbx
 * 00000001C0005579: push    rbp
 * 00000001C000557A: sub     rsp, 50h
 * 00000001C000557E: mov     rbx, rcx
 * 00000001C0005581: mov     ebp, 0Ch
 * 00000001C0005586: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000558D: mov     eax, [rcx+2Ch]
 * 00000001C0005590: test    al, 2
 * 00000001C0005592: jnz     loc_1C00127DC
 * 00000001C0005598: and     [rsp+58h+var_10], 0
 * 00000001C000559E: lea     rax, [rsp+58h+arg_30]
 * 00000001C00055A6: mov     [rsp+58h+var_18], 4
 * 00000001C00055AF: lea     r9, WPP_88b1b8a3bedc38b1669e3a547ae74bb7_Traceguids
 * 00000001C00055B6: mov     [rsp+58h+var_20], rax
 * 00000001C00055BB: mov     edx, 4
 * 00000001C00055C0: lea     rax, [rsp+58h+arg_28]
 * 00000001C00055C8: mov     [rsp+58h+var_28], 8
 * 00000001C00055D1: mov     [rsp+58h+var_30], rax
 * 00000001C00055D6: mov     rcx, rbx
 * 00000001C00055D9: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C00055DE: lea     r8d, [rdx-2]
 * 00000001C00055E2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00055E9: nop     dword ptr [rax+rax+00h]
 * 00000001C00055EE: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00055F3: add     rsp, 50h
 * 00000001C00055F7: pop     rbp
 * 00000001C00055F8: retn
 * 00000001C00127DC: cmp     byte ptr [rcx+29h], 4
 * 00000001C00127E0: jb      loc_1C0005598
 * 00000001C00127E6: and     [rsp+58h+var_18], 0
 * 00000001C00127EC: lea     rdx, [rsp+58h+arg_30]
 * 00000001C00127F4: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00127FB: lea     r8, WPP_88b1b8a3bedc38b1669e3a547ae74bb7_Traceguids
 * 00000001C0012802: mov     rcx, [rcx+18h]
 * 00000001C0012806: mov     [rsp+58h+var_20], 4
 * 00000001C001280F: mov     [rsp+58h+var_28], rdx
 * 00000001C0012814: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001281C: mov     [rsp+58h+var_30], 8
 * 00000001C0012825: mov     [rsp+58h+var_38], rdx
 * 00000001C001282A: mov     edx, 2Bh ; '+'
 * 00000001C001282F: movzx   r9d, bp
 * 00000001C0012833: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012839: nop
 * 00000001C001283A: jmp     loc_1C0005598
 */
