/*
 * XREFs of WPP_RECORDER_SF_LL @ 0x1C0025778
 * Callers:
 *     PciBeginStateTransition @ 0x1C0041ED0 (PciBeginStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_LL @ 0x1C0025778
 * Reason: Hex-Rays returned no pseudocode for 0x1C0025778
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0025778: mov     r11, rsp
 * 00000001C002577B: mov     [r11+8], rbx
 * 00000001C002577F: mov     [r11+10h], rbp
 * 00000001C0025783: push    rdi
 * 00000001C0025784: sub     rsp, 50h
 * 00000001C0025788: mov     rdi, rcx
 * 00000001C002578B: movzx   ebx, r9w
 * 00000001C002578F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0025796: mov     ebp, 4
 * 00000001C002579B: mov     eax, [rcx+2Ch]
 * 00000001C002579E: test    al, 2
 * 00000001C00257A0: jz      short loc_1C00257E3
 * 00000001C00257A2: cmp     byte ptr [rcx+29h], 2
 * 00000001C00257A6: jb      short loc_1C00257E3
 * 00000001C00257A8: and     qword ptr [r11-18h], 0
 * 00000001C00257AD: lea     rdx, [r11+38h]
 * 00000001C00257B1: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00257B8: lea     r8, WPP_3b9b4405b6963078153d454dc54e3882_Traceguids
 * 00000001C00257BF: mov     rcx, [rcx+18h]
 * 00000001C00257C3: mov     r9d, ebx
 * 00000001C00257C6: mov     [r11-20h], rbp
 * 00000001C00257CA: mov     [r11-28h], rdx
 * 00000001C00257CE: lea     rdx, [r11+30h]
 * 00000001C00257D2: mov     [r11-30h], rbp
 * 00000001C00257D6: mov     [r11-38h], rdx
 * 00000001C00257DA: lea     edx, [rbp+27h]
 * 00000001C00257DD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00257E3: and     [rsp+58h+var_10], 0
 * 00000001C00257E9: lea     rax, [rsp+58h+arg_30]
 * 00000001C00257F1: mov     [rsp+58h+var_18], rbp
 * 00000001C00257F6: lea     r9, WPP_3b9b4405b6963078153d454dc54e3882_Traceguids
 * 00000001C00257FD: mov     [rsp+58h+var_20], rax
 * 00000001C0025802: mov     edx, 2
 * 00000001C0025807: lea     rax, [rsp+58h+arg_28]
 * 00000001C002580F: mov     [rsp+58h+var_28], rbp
 * 00000001C0025814: mov     [rsp+58h+var_30], rax
 * 00000001C0025819: mov     r8d, edx
 * 00000001C002581C: mov     rcx, rdi
 * 00000001C002581F: mov     [rsp+58h+var_38], bx
 * 00000001C0025824: call    cs:__imp_WppAutoLogTrace
 * 00000001C002582B: nop     dword ptr [rax+rax+00h]
 * 00000001C0025830: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0025835: mov     rbp, [rsp+58h+arg_8]
 * 00000001C002583A: add     rsp, 50h
 * 00000001C002583E: pop     rdi
 * 00000001C002583F: retn
 */
