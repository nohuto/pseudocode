/*
 * XREFs of WPP_RECORDER_SF_LL @ 0x1C0020140
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00416E0 (PciBus_QueryDeviceRelations.c)
 *     PciBeginStateTransition @ 0x1C0046C50 (PciBeginStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_LL @ 0x1C0020140
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020140
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020140: mov     r11, rsp
 * 00000001C0020143: mov     [r11+8], rbx
 * 00000001C0020147: mov     [r11+10h], rbp
 * 00000001C002014B: push    rdi
 * 00000001C002014C: sub     rsp, 50h
 * 00000001C0020150: mov     rdi, rcx
 * 00000001C0020153: movzx   ebx, r9w
 * 00000001C0020157: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C002015E: mov     ebp, 4
 * 00000001C0020163: mov     eax, [rcx+2Ch]
 * 00000001C0020166: test    al, 2
 * 00000001C0020168: jz      short loc_1C00201AC
 * 00000001C002016A: cmp     byte ptr [rcx+29h], 2
 * 00000001C002016E: jb      short loc_1C00201AC
 * 00000001C0020170: and     qword ptr [r11-18h], 0
 * 00000001C0020175: lea     rdx, [r11+38h]
 * 00000001C0020179: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0020180: lea     r8, WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids
 * 00000001C0020187: mov     rcx, [rcx+18h]
 * 00000001C002018B: mov     [r11-20h], rbp
 * 00000001C002018F: mov     [r11-28h], rdx
 * 00000001C0020193: lea     rdx, [r11+30h]
 * 00000001C0020197: mov     [r11-30h], rbp
 * 00000001C002019B: mov     [r11-38h], rdx
 * 00000001C002019F: lea     edx, [rbp+27h]
 * 00000001C00201A2: movzx   r9d, bx
 * 00000001C00201A6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00201AC: and     [rsp+58h+var_10], 0
 * 00000001C00201B2: lea     rax, [rsp+58h+arg_30]
 * 00000001C00201BA: mov     [rsp+58h+var_18], rbp
 * 00000001C00201BF: lea     r9, WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids
 * 00000001C00201C6: mov     [rsp+58h+var_20], rax
 * 00000001C00201CB: mov     edx, 2
 * 00000001C00201D0: lea     rax, [rsp+58h+arg_28]
 * 00000001C00201D8: mov     [rsp+58h+var_28], rbp
 * 00000001C00201DD: mov     [rsp+58h+var_30], rax
 * 00000001C00201E2: mov     r8d, edx
 * 00000001C00201E5: mov     rcx, rdi
 * 00000001C00201E8: mov     [rsp+58h+var_38], bx
 * 00000001C00201ED: call    cs:__imp_WppAutoLogTrace
 * 00000001C00201F4: nop     dword ptr [rax+rax+00h]
 * 00000001C00201F9: mov     rbx, [rsp+58h+arg_0]
 * 00000001C00201FE: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0020203: add     rsp, 50h
 * 00000001C0020207: pop     rdi
 * 00000001C0020208: retn
 */
