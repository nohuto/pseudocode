/*
 * XREFs of WPP_RECORDER_SF_L @ 0x1C00136B4
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A050 (RootPmeEventDispatcher.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_L @ 0x1C00136B4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00136B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00136B4: mov     rax, rsp
 * 00000001C00136B7: mov     [rax+8], rbx
 * 00000001C00136BB: mov     [rax+10h], rbp
 * 00000001C00136BF: mov     [rax+18h], rsi
 * 00000001C00136C3: mov     [rax+20h], rdi
 * 00000001C00136C7: push    r15
 * 00000001C00136C9: sub     rsp, 40h
 * 00000001C00136CD: mov     esi, r8d
 * 00000001C00136D0: mov     dil, dl
 * 00000001C00136D3: mov     ebx, r8d
 * 00000001C00136D6: mov     rbp, rcx
 * 00000001C00136D9: shr     rbx, 10h
 * 00000001C00136DD: mov     r15d, 0Ah
 * 00000001C00136E3: lea     r11d, [rsi-1]
 * 00000001C00136E7: mov     r9d, r11d
 * 00000001C00136EA: and     r11d, 1Fh
 * 00000001C00136EE: shr     r9, 5
 * 00000001C00136F2: lea     rax, [rbx+rbx*4]
 * 00000001C00136F6: and     r9d, 7FFh
 * 00000001C00136FD: mov     edx, r11d
 * 00000001C0013700: mov     r11, cs:WPP_GLOBAL_Control
 * 00000001C0013707: lea     r10, [r9+rax*4]
 * 00000001C001370B: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0013710: bt      eax, edx
 * 00000001C0013713: jnb     short loc_1C001375B
 * 00000001C0013715: lea     rcx, [rbx+rbx*4]
 * 00000001C0013719: add     rcx, rcx
 * 00000001C001371C: cmp     [r11+rcx*8+29h], dil
 * 00000001C0013721: jb      short loc_1C001375B
 * 00000001C0013723: and     [rsp+48h+var_18], 0
 * 00000001C0013729: lea     rdx, [rsp+48h+arg_28]
 * 00000001C001372E: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0013735: mov     r8, [rsp+48h+arg_20]
 * 00000001C001373A: mov     rcx, [r11+rcx*8+18h]
 * 00000001C001373F: mov     [rsp+48h+var_20], 4
 * 00000001C0013748: mov     [rsp+48h+var_28], rdx
 * 00000001C001374D: lea     edx, [r15+21h]
 * 00000001C0013751: movzx   r9d, r15w
 * 00000001C0013755: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001375B: and     [rsp+48h+var_10], 0
 * 00000001C0013761: lea     rax, [rsp+48h+arg_28]
 * 00000001C0013766: mov     r9, [rsp+48h+arg_20]
 * 00000001C001376B: mov     r8d, esi
 * 00000001C001376E: mov     [rsp+48h+var_18], 4
 * 00000001C0013777: mov     rcx, rbp
 * 00000001C001377A: mov     [rsp+48h+var_20], rax
 * 00000001C001377F: movzx   edx, dil
 * 00000001C0013783: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C0013789: call    cs:__imp_WppAutoLogTrace
 * 00000001C001378F: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0013794: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0013799: mov     rsi, [rsp+48h+arg_10]
 * 00000001C001379E: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00137A3: add     rsp, 40h
 * 00000001C00137A7: pop     r15
 * 00000001C00137A9: retn
 */
