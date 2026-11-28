/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C0002B80
 * Callers:
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C0002B80
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002B80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002B80: mov     [rsp+arg_0], rbx
 * 00000001C0002B85: push    rbp
 * 00000001C0002B86: sub     rsp, 50h
 * 00000001C0002B8A: mov     rbx, rcx
 * 00000001C0002B8D: mov     ebp, 0Ch
 * 00000001C0002B92: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002B99: mov     eax, [rcx+2Ch]
 * 00000001C0002B9C: test    al, 2
 * 00000001C0002B9E: jnz     loc_1C000D77C
 * 00000001C0002BA4: and     [rsp+58h+var_10], 0
 * 00000001C0002BAA: lea     rax, [rsp+58h+arg_30]
 * 00000001C0002BB2: mov     [rsp+58h+var_18], 4
 * 00000001C0002BBB: lea     r9, WPP_1dd1e5110e2f3d4a09a8d525d70f8403_Traceguids
 * 00000001C0002BC2: mov     [rsp+58h+var_20], rax
 * 00000001C0002BC7: mov     edx, 4
 * 00000001C0002BCC: lea     rax, [rsp+58h+arg_28]
 * 00000001C0002BD4: mov     [rsp+58h+var_28], 8
 * 00000001C0002BDD: mov     [rsp+58h+var_30], rax
 * 00000001C0002BE2: mov     rcx, rbx
 * 00000001C0002BE5: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0002BEA: lea     r8d, [rdx-2]
 * 00000001C0002BEE: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002BF4: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0002BF9: add     rsp, 50h
 * 00000001C0002BFD: pop     rbp
 * 00000001C0002BFE: retn
 * 00000001C000D77C: cmp     byte ptr [rcx+29h], 4
 * 00000001C000D780: jb      loc_1C0002BA4
 * 00000001C000D786: and     [rsp+58h+var_18], 0
 * 00000001C000D78C: lea     rdx, [rsp+58h+arg_30]
 * 00000001C000D794: mov     rax, cs:pfnWppTraceMessage
 * 00000001C000D79B: lea     r8, WPP_1dd1e5110e2f3d4a09a8d525d70f8403_Traceguids
 * 00000001C000D7A2: mov     rcx, [rcx+18h]
 * 00000001C000D7A6: mov     [rsp+58h+var_20], 4
 * 00000001C000D7AF: mov     [rsp+58h+var_28], rdx
 * 00000001C000D7B4: lea     rdx, [rsp+58h+arg_28]
 * 00000001C000D7BC: mov     [rsp+58h+var_30], 8
 * 00000001C000D7C5: mov     [rsp+58h+var_38], rdx
 * 00000001C000D7CA: mov     edx, 2Bh ; '+'
 * 00000001C000D7CF: movzx   r9d, bp
 * 00000001C000D7D3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D7D9: nop
 * 00000001C000D7DA: jmp     loc_1C0002BA4
 */
