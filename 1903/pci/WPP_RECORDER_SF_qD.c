/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C0001D78
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C0001D78
 * Reason: Hex-Rays returned no pseudocode for 0x1C0001D78
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0001D78: mov     [rsp+arg_0], rbx
 * 00000001C0001D7D: push    rbp
 * 00000001C0001D7E: sub     rsp, 50h
 * 00000001C0001D82: mov     rbx, rcx
 * 00000001C0001D85: mov     ebp, 0Ch
 * 00000001C0001D8A: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0001D91: mov     eax, [rcx+2Ch]
 * 00000001C0001D94: test    al, 2
 * 00000001C0001D96: jnz     loc_1C000ECF6
 * 00000001C0001D9C: and     [rsp+58h+var_10], 0
 * 00000001C0001DA2: lea     rax, [rsp+58h+arg_30]
 * 00000001C0001DAA: mov     [rsp+58h+var_18], 4
 * 00000001C0001DB3: lea     r9, WPP_55e35b14fc7537021b29bd250b62d709_Traceguids
 * 00000001C0001DBA: mov     [rsp+58h+var_20], rax
 * 00000001C0001DBF: mov     edx, 4
 * 00000001C0001DC4: lea     rax, [rsp+58h+arg_28]
 * 00000001C0001DCC: mov     [rsp+58h+var_28], 8
 * 00000001C0001DD5: mov     [rsp+58h+var_30], rax
 * 00000001C0001DDA: mov     rcx, rbx
 * 00000001C0001DDD: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0001DE2: lea     r8d, [rdx-2]
 * 00000001C0001DE6: call    cs:__imp_WppAutoLogTrace
 * 00000001C0001DED: nop     dword ptr [rax+rax+00h]
 * 00000001C0001DF2: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0001DF7: add     rsp, 50h
 * 00000001C0001DFB: pop     rbp
 * 00000001C0001DFC: retn
 * 00000001C000ECF6: cmp     byte ptr [rcx+29h], 4
 * 00000001C000ECFA: jb      loc_1C0001D9C
 * 00000001C000ED00: and     [rsp+58h+var_18], 0
 * 00000001C000ED06: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000ED0E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000ED15: lea     r8, WPP_55e35b14fc7537021b29bd250b62d709_Traceguids
 * 00000001C000ED1C: mov     rcx, [rcx+18h]
 * 00000001C000ED20: mov     [rsp+58h+var_20], 4
 * 00000001C000ED29: mov     [rsp+58h+var_28], rdx
 * 00000001C000ED2E: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000ED36: mov     [rsp+58h+var_30], 8
 * 00000001C000ED3F: mov     [rsp+58h+var_38], rdx
 * 00000001C000ED44: mov     edx, 2Bh ; '+'
 * 00000001C000ED49: movzx   r9d, bp
 * 00000001C000ED4D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000ED53: nop
 * 00000001C000ED54: jmp     loc_1C0001D9C
 */
