/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C0013E78
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A760 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003B1C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C0013E78
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013E78
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013E78: mov     rax, rsp
 * 00000001C0013E7B: mov     [rax+8], rbx
 * 00000001C0013E7F: mov     [rax+10h], rbp
 * 00000001C0013E83: mov     [rax+18h], rsi
 * 00000001C0013E87: mov     [rax+20h], rdi
 * 00000001C0013E8B: push    r15
 * 00000001C0013E8D: sub     rsp, 40h
 * 00000001C0013E91: mov     esi, r8d
 * 00000001C0013E94: mov     dil, dl
 * 00000001C0013E97: mov     ebx, r8d
 * 00000001C0013E9A: mov     rbp, rcx
 * 00000001C0013E9D: shr     rbx, 10h
 * 00000001C0013EA1: mov     r15d, 0Ah
 * 00000001C0013EA7: lea     r11d, [rsi-1]
 * 00000001C0013EAB: mov     r9d, r11d
 * 00000001C0013EAE: and     r11d, 1Fh
 * 00000001C0013EB2: shr     r9, 5
 * 00000001C0013EB6: lea     rax, [rbx+rbx*4]
 * 00000001C0013EBA: and     r9d, 7FFh
 * 00000001C0013EC1: mov     edx, r11d
 * 00000001C0013EC4: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0013ECB: lea     r10, [r9+rax*4]
 * 00000001C0013ECF: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0013ED4: bt      eax, edx
 * 00000001C0013ED7: jnb     short loc_1C0013F1F
 * 00000001C0013ED9: lea     rcx, [rbx+rbx*4]
 * 00000001C0013EDD: add     rcx, rcx
 * 00000001C0013EE0: cmp     [r11+rcx*8+29h], dil
 * 00000001C0013EE5: jb      short loc_1C0013F1F
 * 00000001C0013EE7: and     [rsp+48h+var_18], 0
 * 00000001C0013EED: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0013EF2: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013EF9: mov     r8, [rsp+48h+arg_20]
 * 00000001C0013EFE: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0013F03: mov     [rsp+48h+var_20], 4
 * 00000001C0013F0C: mov     [rsp+48h+var_28], rdx
 * 00000001C0013F11: lea     edx, [r15+21h]
 * 00000001C0013F15: movzx   r9d, r15w
 * 00000001C0013F19: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013F1F: and     [rsp+48h+var_10], 0
 * 00000001C0013F25: lea     rax, [rsp+48h+arg_28]
 * 00000001C0013F2A: mov     r9, [rsp+48h+arg_20]
 * 00000001C0013F2F: mov     r8d, esi
 * 00000001C0013F32: mov     [rsp+48h+var_18], 4
 * 00000001C0013F3B: mov     rcx, rbp
 * 00000001C0013F3E: mov     [rsp+48h+var_20], rax
 * 00000001C0013F43: movzx   edx, dil
 * 00000001C0013F47: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C0013F4D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013F54: nop     dword ptr [rax+rax+00h]
 * 00000001C0013F59: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0013F5E: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0013F63: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0013F68: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0013F6D: add     rsp, 40h
 * 00000001C0013F71: pop     r15
 * 00000001C0013F73: retn
 */
