/*
 * XREFs of WPP_RECORDER_SF_qqLL @ 0x1C00177B4
 * Callers:
 *     HIDSM_FindAndSetTargetState @ 0x1C0017084 (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLL @ 0x1C00177B4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00177B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00177B4: mov     r11, rsp
 * 00000001C00177B7: mov     [r11+8], rbx
 * 00000001C00177BB: mov     [r11+10h], rbp
 * 00000001C00177BF: mov     [r11+18h], rsi
 * 00000001C00177C3: push    rdi
 * 00000001C00177C4: sub     rsp, 70h
 * 00000001C00177C8: mov     ebp, 0Ah
 * 00000001C00177CD: mov     rbx, rcx
 * 00000001C00177D0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00177D7: lea     edi, [rbp-6]
 * 00000001C00177DA: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00177E1: lea     esi, [rbp-2]
 * 00000001C00177E4: jz      short loc_1C0017840
 * 00000001C00177E6: cmp     byte ptr [rcx+29h], 2
 * 00000001C00177EA: jb      short loc_1C0017840
 * 00000001C00177EC: and     qword ptr [r11-18h], 0
 * 00000001C00177F1: lea     rdx, [r11+48h]
 * 00000001C00177F5: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00177FC: lea     r8, WPP_f65e3909fe823b6820a5da694e004b05_Traceguids
 * 00000001C0017803: mov     rcx, [rcx+18h]
 * 00000001C0017807: mov     [r11-20h], rdi
 * 00000001C001780B: mov     [r11-28h], rdx
 * 00000001C001780F: lea     rdx, [r11+40h]
 * 00000001C0017813: mov     [r11-30h], rdi
 * 00000001C0017817: mov     [r11-38h], rdx
 * 00000001C001781B: lea     rdx, [r11+38h]
 * 00000001C001781F: mov     [r11-40h], rsi
 * 00000001C0017823: mov     [r11-48h], rdx
 * 00000001C0017827: lea     rdx, [r11+30h]
 * 00000001C001782B: mov     [r11-50h], rsi
 * 00000001C001782F: mov     [r11-58h], rdx
 * 00000001C0017833: lea     edx, [rbp+21h]
 * 00000001C0017836: movzx   r9d, bp
 * 00000001C001783A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017840: and     [rsp+78h+var_10], 0
 * 00000001C0017846: lea     rax, [rsp+78h+arg_40]
 * 00000001C001784E: mov     [rsp+78h+var_18], rdi
 * 00000001C0017853: lea     r9, WPP_f65e3909fe823b6820a5da694e004b05_Traceguids
 * 00000001C001785A: mov     [rsp+78h+var_20], rax
 * 00000001C001785F: mov     edx, 2
 * 00000001C0017864: mov     [rsp+78h+var_28], rdi
 * 00000001C0017869: lea     rax, [rsp+78h+arg_38]
 * 00000001C0017871: mov     [rsp+78h+var_30], rax
 * 00000001C0017876: mov     rcx, rbx
 * 00000001C0017879: mov     [rsp+78h+var_38], rsi
 * 00000001C001787E: lea     rax, [rsp+78h+arg_30]
 * 00000001C0017886: mov     [rsp+78h+var_40], rax
 * 00000001C001788B: lea     r8d, [rdx+7]
 * 00000001C001788F: lea     rax, [rsp+78h+arg_28]
 * 00000001C0017897: mov     [rsp+78h+var_48], rsi
 * 00000001C001789C: mov     [rsp+78h+var_50], rax
 * 00000001C00178A1: mov     [rsp+78h+var_58], bp
 * 00000001C00178A6: call    cs:__imp_WppAutoLogTrace
 * 00000001C00178AC: lea     r11, [rsp+78h+var_8]
 * 00000001C00178B1: mov     rbx, [r11+10h]
 * 00000001C00178B5: mov     rbp, [r11+18h]
 * 00000001C00178B9: mov     rsi, [r11+20h]
 * 00000001C00178BD: mov     rsp, r11
 * 00000001C00178C0: pop     rdi
 * 00000001C00178C1: retn
 */
