/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C001B484
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C001AB50 (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x1C001B484
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B484
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B484: mov     r11, rsp
 * 00000001C001B487: mov     [r11+8], rbx
 * 00000001C001B48B: push    rbp
 * 00000001C001B48C: sub     rsp, 50h
 * 00000001C001B490: mov     rbx, rcx
 * 00000001C001B493: mov     ebp, 33h ; '3'
 * 00000001C001B498: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B49F: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001B4A6: jz      short loc_1C001B4F2
 * 00000001C001B4A8: cmp     byte ptr [rcx+29h], 4
 * 00000001C001B4AC: jb      short loc_1C001B4F2
 * 00000001C001B4AE: and     qword ptr [r11-18h], 0
 * 00000001C001B4B3: lea     rdx, [r11+38h]
 * 00000001C001B4B7: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001B4BE: lea     r8, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C001B4C5: mov     rcx, [rcx+18h]
 * 00000001C001B4C9: mov     qword ptr [r11-20h], 1
 * 00000001C001B4D1: mov     [r11-28h], rdx
 * 00000001C001B4D5: lea     rdx, [r11+30h]
 * 00000001C001B4D9: mov     qword ptr [r11-30h], 8
 * 00000001C001B4E1: mov     [r11-38h], rdx
 * 00000001C001B4E5: lea     edx, [rbp-8]
 * 00000001C001B4E8: movzx   r9d, bp
 * 00000001C001B4EC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B4F2: and     [rsp+58h+var_10], 0
 * 00000001C001B4F8: lea     rax, [rsp+58h+arg_30]
 * 00000001C001B500: mov     [rsp+58h+var_18], 1
 * 00000001C001B509: lea     r9, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C001B510: mov     [rsp+58h+var_20], rax
 * 00000001C001B515: mov     edx, 4
 * 00000001C001B51A: lea     rax, [rsp+58h+arg_28]
 * 00000001C001B522: mov     [rsp+58h+var_28], 8
 * 00000001C001B52B: mov     [rsp+58h+var_30], rax
 * 00000001C001B530: mov     rcx, rbx
 * 00000001C001B533: mov     [rsp+58h+var_38], bp
 * 00000001C001B538: lea     r8d, [rdx+5]
 * 00000001C001B53C: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B543: nop     dword ptr [rax+rax+00h]
 * 00000001C001B548: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001B54D: add     rsp, 50h
 * 00000001C001B551: pop     rbp
 * 00000001C001B552: retn
 */
