/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C0017D14
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000FA50 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0041760 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C0017D14
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017D14
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017D14: mov     rax, rsp
 * 00000001C0017D17: mov     [rax+8], rbx
 * 00000001C0017D1B: mov     [rax+10h], rbp
 * 00000001C0017D1F: mov     [rax+18h], rsi
 * 00000001C0017D23: mov     [rax+20h], rdi
 * 00000001C0017D27: push    r15
 * 00000001C0017D29: sub     rsp, 40h
 * 00000001C0017D2D: mov     esi, r8d
 * 00000001C0017D30: mov     rbp, rcx
 * 00000001C0017D33: mov     ebx, r8d
 * 00000001C0017D36: mov     r15d, 0Ah
 * 00000001C0017D3C: shr     rbx, 10h
 * 00000001C0017D40: movzx   edi, dl
 * 00000001C0017D43: lea     r11d, [rsi-1]
 * 00000001C0017D47: mov     r9d, r11d
 * 00000001C0017D4A: and     r11d, 1Fh
 * 00000001C0017D4E: shr     r9, 5
 * 00000001C0017D52: lea     rax, [rbx+rbx*4]
 * 00000001C0017D56: and     r9d, 7FFh
 * 00000001C0017D5D: mov     edx, r11d
 * 00000001C0017D60: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0017D67: lea     r10, [r9+rax*4]
 * 00000001C0017D6B: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0017D70: bt      eax, edx
 * 00000001C0017D73: jnb     short loc_1C0017DBB
 * 00000001C0017D75: lea     rcx, [rbx+rbx*4]
 * 00000001C0017D79: add     rcx, rcx
 * 00000001C0017D7C: cmp     [r11+rcx*8+29h], dil
 * 00000001C0017D81: jb      short loc_1C0017DBB
 * 00000001C0017D83: and     [rsp+48h+var_18], 0
 * 00000001C0017D89: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0017D8E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0017D95: mov     r8, [rsp+48h+arg_20]
 * 00000001C0017D9A: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0017D9F: mov     [rsp+48h+var_20], 4
 * 00000001C0017DA8: mov     [rsp+48h+var_28], rdx
 * 00000001C0017DAD: lea     edx, [r15+21h]
 * 00000001C0017DB1: movzx   r9d, r15w
 * 00000001C0017DB5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017DBB: and     [rsp+48h+var_10], 0
 * 00000001C0017DC1: lea     rax, [rsp+48h+arg_28]
 * 00000001C0017DC6: mov     r9, [rsp+48h+arg_20]
 * 00000001C0017DCB: mov     r8d, esi
 * 00000001C0017DCE: mov     [rsp+48h+var_18], 4
 * 00000001C0017DD7: mov     edx, edi
 * 00000001C0017DD9: mov     [rsp+48h+var_20], rax
 * 00000001C0017DDE: mov     rcx, rbp
 * 00000001C0017DE1: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C0017DE7: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017DEE: nop     dword ptr [rax+rax+00h]
 * 00000001C0017DF3: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0017DF8: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0017DFD: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0017E02: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0017E07: add     rsp, 40h
 * 00000001C0017E0B: pop     r15
 * 00000001C0017E0D: retn
 */
