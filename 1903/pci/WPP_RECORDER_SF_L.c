/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C0014494
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C320 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00416E0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C0014494
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014494
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014494: mov     rax, rsp
 * 00000001C0014497: mov     [rax+8], rbx
 * 00000001C001449B: mov     [rax+10h], rbp
 * 00000001C001449F: mov     [rax+18h], rsi
 * 00000001C00144A3: mov     [rax+20h], rdi
 * 00000001C00144A7: push    r15
 * 00000001C00144A9: sub     rsp, 40h
 * 00000001C00144AD: mov     esi, r8d
 * 00000001C00144B0: mov     dil, dl
 * 00000001C00144B3: mov     ebx, r8d
 * 00000001C00144B6: mov     rbp, rcx
 * 00000001C00144B9: shr     rbx, 10h
 * 00000001C00144BD: mov     r15d, 0Ah
 * 00000001C00144C3: lea     r11d, [rsi-1]
 * 00000001C00144C7: mov     r9d, r11d
 * 00000001C00144CA: and     r11d, 1Fh
 * 00000001C00144CE: shr     r9, 5
 * 00000001C00144D2: lea     rax, [rbx+rbx*4]
 * 00000001C00144D6: and     r9d, 7FFh
 * 00000001C00144DD: mov     edx, r11d
 * 00000001C00144E0: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C00144E7: lea     r10, [r9+rax*4]
 * 00000001C00144EB: mov     eax, [r11+r10*4+2Ch]
 * 00000001C00144F0: bt      eax, edx
 * 00000001C00144F3: jnb     short loc_1C001453B
 * 00000001C00144F5: lea     rcx, [rbx+rbx*4]
 * 00000001C00144F9: add     rcx, rcx
 * 00000001C00144FC: cmp     [r11+rcx*8+29h], dil
 * 00000001C0014501: jb      short loc_1C001453B
 * 00000001C0014503: and     [rsp+48h+var_18], 0
 * 00000001C0014509: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001450E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0014515: mov     r8, [rsp+48h+arg_20]
 * 00000001C001451A: mov     rcx, [r11+rcx*8+18h]
 * 00000001C001451F: mov     [rsp+48h+var_20], 4
 * 00000001C0014528: mov     [rsp+48h+var_28], rdx
 * 00000001C001452D: lea     edx, [r15+21h]
 * 00000001C0014531: movzx   r9d, r15w
 * 00000001C0014535: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001453B: and     [rsp+48h+var_10], 0
 * 00000001C0014541: lea     rax, [rsp+48h+arg_28]
 * 00000001C0014546: mov     r9, [rsp+48h+arg_20]
 * 00000001C001454B: mov     r8d, esi
 * 00000001C001454E: mov     [rsp+48h+var_18], 4
 * 00000001C0014557: mov     rcx, rbp
 * 00000001C001455A: mov     [rsp+48h+var_20], rax
 * 00000001C001455F: movzx   edx, dil
 * 00000001C0014563: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C0014569: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014570: nop     dword ptr [rax+rax+00h]
 * 00000001C0014575: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001457A: mov     rbp, [rsp+48h+arg_8]
 * 00000001C001457F: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0014584: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0014589: add     rsp, 40h
 * 00000001C001458D: pop     r15
 * 00000001C001458F: retn
 */
