/*
 * XREFs of WPP_RECORDER_SF_qdql @ 0x1C0020548
 * Callers:
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C001FCF0 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdql @ 0x1C0020548
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020548
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020548: mov     r11, rsp
 * 00000001C002054B: mov     [r11+8], rbx
 * 00000001C002054F: mov     [r11+10h], rbp
 * 00000001C0020553: mov     [r11+18h], rsi
 * 00000001C0020557: push    rdi
 * 00000001C0020558: sub     rsp, 70h
 * 00000001C002055C: mov     ebp, 45h ; 'E'
 * 00000001C0020561: mov     rbx, rcx
 * 00000001C0020564: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C002056B: lea     edi, [rbp-3Dh]
 * 00000001C002056E: mov     eax, [rcx+2Ch]
 * 00000001C0020571: lea     esi, [rbp-41h]
 * 00000001C0020574: test    dil, al
 * 00000001C0020577: jz      short loc_1C00205D3
 * 00000001C0020579: cmp     byte ptr [rcx+29h], 2
 * 00000001C002057D: jb      short loc_1C00205D3
 * 00000001C002057F: and     qword ptr [r11-18h], 0
 * 00000001C0020584: lea     rdx, [r11+48h]
 * 00000001C0020588: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C002058F: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0020596: mov     rcx, [rcx+18h]
 * 00000001C002059A: mov     [r11-20h], rsi
 * 00000001C002059E: mov     [r11-28h], rdx
 * 00000001C00205A2: lea     rdx, [r11+40h]
 * 00000001C00205A6: mov     [r11-30h], rdi
 * 00000001C00205AA: mov     [r11-38h], rdx
 * 00000001C00205AE: lea     rdx, [r11+38h]
 * 00000001C00205B2: mov     [r11-40h], rsi
 * 00000001C00205B6: mov     [r11-48h], rdx
 * 00000001C00205BA: lea     rdx, [r11+30h]
 * 00000001C00205BE: mov     [r11-50h], rdi
 * 00000001C00205C2: mov     [r11-58h], rdx
 * 00000001C00205C6: lea     edx, [rbp-1Ah]
 * 00000001C00205C9: movzx   r9d, bp
 * 00000001C00205CD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00205D3: and     [rsp+78h+var_10], 0
 * 00000001C00205D9: lea     rax, [rsp+78h+arg_40]
 * 00000001C00205E1: mov     [rsp+78h+var_18], rsi
 * 00000001C00205E6: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00205ED: mov     [rsp+78h+var_20], rax
 * 00000001C00205F2: mov     r8d, esi
 * 00000001C00205F5: mov     [rsp+78h+var_28], rdi
 * 00000001C00205FA: lea     rax, [rsp+78h+arg_38]
 * 00000001C0020602: mov     [rsp+78h+var_30], rax
 * 00000001C0020607: mov     edx, 2
 * 00000001C002060C: mov     [rsp+78h+var_38], rsi
 * 00000001C0020611: lea     rax, [rsp+78h+arg_30]
 * 00000001C0020619: mov     [rsp+78h+var_40], rax
 * 00000001C002061E: mov     rcx, rbx
 * 00000001C0020621: lea     rax, [rsp+78h+arg_28]
 * 00000001C0020629: mov     [rsp+78h+var_48], rdi
 * 00000001C002062E: mov     [rsp+78h+var_50], rax
 * 00000001C0020633: mov     [rsp+78h+var_58], bp
 * 00000001C0020638: call    cs:__imp_WppAutoLogTrace
 * 00000001C002063F: nop     dword ptr [rax+rax+00h]
 * 00000001C0020644: lea     r11, [rsp+78h+var_8]
 * 00000001C0020649: mov     rbx, [r11+10h]
 * 00000001C002064D: mov     rbp, [r11+18h]
 * 00000001C0020651: mov     rsi, [r11+20h]
 * 00000001C0020655: mov     rsp, r11
 * 00000001C0020658: pop     rdi
 * 00000001C0020659: retn
 */
