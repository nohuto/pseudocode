/*
 * XREFs of WPP_RECORDER_SF_qLLL @ 0x1C00176A4
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0016D40 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0017084 (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLL @ 0x1C00176A4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00176A4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00176A4: mov     r11, rsp
 * 00000001C00176A7: mov     [r11+8], rbx
 * 00000001C00176AB: mov     [r11+10h], rbp
 * 00000001C00176AF: push    rdi
 * 00000001C00176B0: sub     rsp, 70h
 * 00000001C00176B4: mov     rbx, rcx
 * 00000001C00176B7: mov     edi, 4
 * 00000001C00176BC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00176C3: lea     ebp, [rdi+8]
 * 00000001C00176C6: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00176CD: jz      short loc_1C001772D
 * 00000001C00176CF: cmp     [rcx+29h], dil
 * 00000001C00176D3: jb      short loc_1C001772D
 * 00000001C00176D5: and     qword ptr [r11-18h], 0
 * 00000001C00176DA: lea     rdx, [r11+48h]
 * 00000001C00176DE: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00176E5: lea     r8, WPP_f65e3909fe823b6820a5da694e004b05_Traceguids
 * 00000001C00176EC: mov     rcx, [rcx+18h]
 * 00000001C00176F0: mov     [r11-20h], rdi
 * 00000001C00176F4: mov     [r11-28h], rdx
 * 00000001C00176F8: lea     rdx, [r11+40h]
 * 00000001C00176FC: mov     [r11-30h], rdi
 * 00000001C0017700: mov     [r11-38h], rdx
 * 00000001C0017704: lea     rdx, [r11+38h]
 * 00000001C0017708: mov     [r11-40h], rdi
 * 00000001C001770C: mov     [r11-48h], rdx
 * 00000001C0017710: lea     rdx, [r11+30h]
 * 00000001C0017714: mov     qword ptr [r11-50h], 8
 * 00000001C001771C: mov     [r11-58h], rdx
 * 00000001C0017720: lea     edx, [rdi+27h]
 * 00000001C0017723: movzx   r9d, bp
 * 00000001C0017727: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001772D: and     [rsp+78h+var_10], 0
 * 00000001C0017733: lea     rax, [rsp+78h+arg_40]
 * 00000001C001773B: mov     [rsp+78h+var_18], rdi
 * 00000001C0017740: lea     r9, WPP_f65e3909fe823b6820a5da694e004b05_Traceguids
 * 00000001C0017747: mov     [rsp+78h+var_20], rax
 * 00000001C001774C: mov     r8d, 9
 * 00000001C0017752: mov     [rsp+78h+var_28], rdi
 * 00000001C0017757: lea     rax, [rsp+78h+arg_38]
 * 00000001C001775F: mov     [rsp+78h+var_30], rax
 * 00000001C0017764: mov     edx, edi
 * 00000001C0017766: mov     [rsp+78h+var_38], rdi
 * 00000001C001776B: lea     rax, [rsp+78h+arg_30]
 * 00000001C0017773: mov     [rsp+78h+var_40], rax
 * 00000001C0017778: mov     rcx, rbx
 * 00000001C001777B: lea     rax, [rsp+78h+arg_28]
 * 00000001C0017783: mov     [rsp+78h+var_48], 8
 * 00000001C001778C: mov     [rsp+78h+var_50], rax
 * 00000001C0017791: mov     [rsp+78h+var_58], bp
 * 00000001C0017796: call    cs:__imp_WppAutoLogTrace
 * 00000001C001779C: lea     r11, [rsp+78h+var_8]
 * 00000001C00177A1: mov     rbx, [r11+10h]
 * 00000001C00177A5: mov     rbp, [r11+18h]
 * 00000001C00177A9: mov     rsp, r11
 * 00000001C00177AC: pop     rdi
 * 00000001C00177AD: retn
 */
