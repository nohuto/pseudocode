/*
 * XREFs of WPP_RECORDER_SF_qdql @ 0x1C0016848
 * Callers:
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0014FD8 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdql @ 0x1C0016848
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016848
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016848: mov     r11, rsp
 * 00000001C001684B: mov     [r11+8], rbx
 * 00000001C001684F: mov     [r11+10h], rbp
 * 00000001C0016853: mov     [r11+18h], rsi
 * 00000001C0016857: push    rdi
 * 00000001C0016858: sub     rsp, 70h
 * 00000001C001685C: mov     ebp, 3Fh ; '?'
 * 00000001C0016861: mov     rbx, rcx
 * 00000001C0016864: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001686B: lea     edi, [rbp-37h]
 * 00000001C001686E: mov     eax, [rcx+2Ch]
 * 00000001C0016871: lea     esi, [rbp-3Bh]
 * 00000001C0016874: test    dil, al
 * 00000001C0016877: jz      short loc_1C00168D3
 * 00000001C0016879: cmp     byte ptr [rcx+29h], 2
 * 00000001C001687D: jb      short loc_1C00168D3
 * 00000001C001687F: and     qword ptr [r11-18h], 0
 * 00000001C0016884: lea     rdx, [r11+48h]
 * 00000001C0016888: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C001688F: lea     r8, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C0016896: mov     rcx, [rcx+18h]
 * 00000001C001689A: mov     [r11-20h], rsi
 * 00000001C001689E: mov     [r11-28h], rdx
 * 00000001C00168A2: lea     rdx, [r11+40h]
 * 00000001C00168A6: mov     [r11-30h], rdi
 * 00000001C00168AA: mov     [r11-38h], rdx
 * 00000001C00168AE: lea     rdx, [r11+38h]
 * 00000001C00168B2: mov     [r11-40h], rsi
 * 00000001C00168B6: mov     [r11-48h], rdx
 * 00000001C00168BA: lea     rdx, [r11+30h]
 * 00000001C00168BE: mov     [r11-50h], rdi
 * 00000001C00168C2: mov     [r11-58h], rdx
 * 00000001C00168C6: lea     edx, [rbp-14h]
 * 00000001C00168C9: movzx   r9d, bp
 * 00000001C00168CD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00168D3: and     [rsp+78h+var_10], 0
 * 00000001C00168D9: lea     rax, [rsp+78h+arg_40]
 * 00000001C00168E1: mov     [rsp+78h+var_18], rsi
 * 00000001C00168E6: lea     r9, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C00168ED: mov     [rsp+78h+var_20], rax
 * 00000001C00168F2: mov     r8d, esi
 * 00000001C00168F5: mov     [rsp+78h+var_28], rdi
 * 00000001C00168FA: lea     rax, [rsp+78h+arg_38]
 * 00000001C0016902: mov     [rsp+78h+var_30], rax
 * 00000001C0016907: mov     edx, 2
 * 00000001C001690C: mov     [rsp+78h+var_38], rsi
 * 00000001C0016911: lea     rax, [rsp+78h+arg_30]
 * 00000001C0016919: mov     [rsp+78h+var_40], rax
 * 00000001C001691E: mov     rcx, rbx
 * 00000001C0016921: lea     rax, [rsp+78h+arg_28]
 * 00000001C0016929: mov     [rsp+78h+var_48], rdi
 * 00000001C001692E: mov     [rsp+78h+var_50], rax
 * 00000001C0016933: mov     [rsp+78h+var_58], bp
 * 00000001C0016938: call    cs:__imp_WppAutoLogTrace
 * 00000001C001693E: lea     r11, [rsp+78h+var_8]
 * 00000001C0016943: mov     rbx, [r11+10h]
 * 00000001C0016947: mov     rbp, [r11+18h]
 * 00000001C001694B: mov     rsi, [r11+20h]
 * 00000001C001694F: mov     rsp, r11
 * 00000001C0016952: pop     rdi
 * 00000001C0016953: retn
 */
