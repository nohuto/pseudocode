/*
 * XREFs of WPP_RECORDER_SF_i @ 0x1C0003614
 * Callers:
 *     PciBus_PoFxActive @ 0x1C0003320 (PciBus_PoFxActive.c)
 *     PciBus_PoFxIdle @ 0x1C0003580 (PciBus_PoFxIdle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_i @ 0x1C0003614
 * Reason: Hex-Rays returned no pseudocode for 0x1C0003614
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0003614: mov     [rsp+arg_0], rbx
 * 00000001C0003619: push    rdi
 * 00000001C000361A: sub     rsp, 40h
 * 00000001C000361E: mov     rdi, rcx
 * 00000001C0003621: movzx   ebx, r9w
 * 00000001C0003625: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000362C: mov     eax, [rcx+2Ch]
 * 00000001C000362F: test    al, 10h
 * 00000001C0003631: jnz     loc_1C001355C
 * 00000001C0003637: and     [rsp+48h+var_10], 0
 * 00000001C000363D: lea     rax, [rsp+48h+arg_28]
 * 00000001C0003642: mov     edx, 4
 * 00000001C0003647: mov     [rsp+48h+var_18], 8
 * 00000001C0003650: mov     [rsp+48h+var_20], rax
 * 00000001C0003655: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C000365C: mov     rcx, rdi
 * 00000001C000365F: mov     word ptr [rsp+48h+var_28], bx
 * 00000001C0003664: lea     r8d, [rdx+1]
 * 00000001C0003668: call    cs:__imp_WppAutoLogTrace
 * 00000001C000366F: nop     dword ptr [rax+rax+00h]
 * 00000001C0003674: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0003679: add     rsp, 40h
 * 00000001C000367D: pop     rdi
 * 00000001C000367E: retn
 * 00000001C001355C: cmp     byte ptr [rcx+29h], 4
 * 00000001C0013560: jb      loc_1C0003637
 * 00000001C0013566: and     [rsp+48h+var_18], 0
 * 00000001C001356C: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0013571: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013578: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001357F: mov     rcx, [rcx+18h]
 * 00000001C0013583: mov     r9d, ebx
 * 00000001C0013586: mov     [rsp+48h+var_20], 8
 * 00000001C001358F: mov     [rsp+48h+var_28], rdx
 * 00000001C0013594: mov     edx, 2Bh ; '+'
 * 00000001C0013599: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001359F: nop
 * 00000001C00135A0: jmp     loc_1C0003637
 */
