/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C0018EAC
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F7C0 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0043740 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C0018EAC
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018EAC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018EAC: mov     rax, rsp
 * 00000001C0018EAF: mov     [rax+8], rbx
 * 00000001C0018EB3: mov     [rax+10h], rbp
 * 00000001C0018EB7: mov     [rax+18h], rsi
 * 00000001C0018EBB: mov     [rax+20h], rdi
 * 00000001C0018EBF: push    r15
 * 00000001C0018EC1: sub     rsp, 40h
 * 00000001C0018EC5: mov     esi, r8d
 * 00000001C0018EC8: mov     rbp, rcx
 * 00000001C0018ECB: mov     ebx, r8d
 * 00000001C0018ECE: mov     r15d, 0Ah
 * 00000001C0018ED4: shr     rbx, 10h
 * 00000001C0018ED8: movzx   edi, dl
 * 00000001C0018EDB: lea     r11d, [rsi-1]
 * 00000001C0018EDF: mov     r9d, r11d
 * 00000001C0018EE2: and     r11d, 1Fh
 * 00000001C0018EE6: shr     r9, 5
 * 00000001C0018EEA: lea     rax, [rbx+rbx*4]
 * 00000001C0018EEE: and     r9d, 7FFh
 * 00000001C0018EF5: mov     edx, r11d
 * 00000001C0018EF8: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0018EFF: lea     r10, [r9+rax*4]
 * 00000001C0018F03: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0018F08: bt      eax, edx
 * 00000001C0018F0B: jnb     short loc_1C0018F53
 * 00000001C0018F0D: lea     rcx, [rbx+rbx*4]
 * 00000001C0018F11: add     rcx, rcx
 * 00000001C0018F14: cmp     [r11+rcx*8+29h], dil
 * 00000001C0018F19: jb      short loc_1C0018F53
 * 00000001C0018F1B: and     [rsp+48h+var_18], 0
 * 00000001C0018F21: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0018F26: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0018F2D: mov     r8, [rsp+48h+arg_20]
 * 00000001C0018F32: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0018F37: mov     [rsp+48h+var_20], 4
 * 00000001C0018F40: mov     [rsp+48h+var_28], rdx
 * 00000001C0018F45: lea     edx, [r15+21h]
 * 00000001C0018F49: movzx   r9d, r15w
 * 00000001C0018F4D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018F53: and     [rsp+48h+var_10], 0
 * 00000001C0018F59: lea     rax, [rsp+48h+arg_28]
 * 00000001C0018F5E: mov     r9, [rsp+48h+arg_20]
 * 00000001C0018F63: mov     r8d, esi
 * 00000001C0018F66: mov     [rsp+48h+var_18], 4
 * 00000001C0018F6F: mov     edx, edi
 * 00000001C0018F71: mov     [rsp+48h+var_20], rax
 * 00000001C0018F76: mov     rcx, rbp
 * 00000001C0018F79: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C0018F7F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018F86: nop     dword ptr [rax+rax+00h]
 * 00000001C0018F8B: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0018F90: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0018F95: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0018F9A: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0018F9F: add     rsp, 40h
 * 00000001C0018FA3: pop     r15
 * 00000001C0018FA5: retn
 */
