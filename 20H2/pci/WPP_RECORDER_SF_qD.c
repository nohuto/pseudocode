/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C00051B8
 * Callers:
 *     PciAddDevice @ 0x1C00407B0 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C00051B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00051B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00051B8: mov     [rsp+arg_0], rbx
 * 00000001C00051BD: push    rbp
 * 00000001C00051BE: sub     rsp, 50h
 * 00000001C00051C2: mov     rbx, rcx
 * 00000001C00051C5: mov     ebp, 0Ch
 * 00000001C00051CA: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00051D1: mov     eax, [rcx+2Ch]
 * 00000001C00051D4: test    al, 2
 * 00000001C00051D6: jnz     loc_1C0013984
 * 00000001C00051DC: and     [rsp+58h+var_10], 0
 * 00000001C00051E2: lea     rax, [rsp+58h+arg_30]
 * 00000001C00051EA: mov     [rsp+58h+var_18], 4
 * 00000001C00051F3: lea     r9, WPP_ad6739b3d93d31b9eaec4ef49b3346eb_Traceguids
 * 00000001C00051FA: mov     [rsp+58h+var_20], rax
 * 00000001C00051FF: mov     edx, 4
 * 00000001C0005204: lea     rax, [rsp+58h+arg_28]
 * 00000001C000520C: mov     [rsp+58h+var_28], 8
 * 00000001C0005215: mov     [rsp+58h+var_30], rax
 * 00000001C000521A: mov     rcx, rbx
 * 00000001C000521D: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0005222: lea     r8d, [rdx-2]
 * 00000001C0005226: call    cs:__imp_WppAutoLogTrace
 * 00000001C000522D: nop     dword ptr [rax+rax+00h]
 * 00000001C0005232: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005237: add     rsp, 50h
 * 00000001C000523B: pop     rbp
 * 00000001C000523C: retn
 * 00000001C0013984: cmp     byte ptr [rcx+29h], 4
 * 00000001C0013988: jb      loc_1C00051DC
 * 00000001C001398E: and     [rsp+58h+var_18], 0
 * 00000001C0013994: lea     rdx, [rsp+58h+arg_30]
 * 00000001C001399C: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00139A3: lea     r8, WPP_ad6739b3d93d31b9eaec4ef49b3346eb_Traceguids
 * 00000001C00139AA: mov     rcx, [rcx+18h]
 * 00000001C00139AE: mov     [rsp+58h+var_20], 4
 * 00000001C00139B7: mov     [rsp+58h+var_28], rdx
 * 00000001C00139BC: lea     rdx, [rsp+58h+arg_28]
 * 00000001C00139C4: mov     [rsp+58h+var_30], 8
 * 00000001C00139CD: mov     [rsp+58h+var_38], rdx
 * 00000001C00139D2: mov     edx, 2Bh ; '+'
 * 00000001C00139D7: movzx   r9d, bp
 * 00000001C00139DB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00139E1: nop
 * 00000001C00139E2: jmp     loc_1C00051DC
 */
