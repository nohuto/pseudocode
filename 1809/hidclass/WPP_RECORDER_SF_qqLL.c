/*
 * XREFs of WPP_RECORDER_SF_qqLL @ 0x1C001C010
 * Callers:
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C001B9CC (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLL @ 0x1C001C010
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C010
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C010: mov     r11, rsp
 * 00000001C001C013: mov     [r11+8], rbx
 * 00000001C001C017: mov     [r11+10h], rbp
 * 00000001C001C01B: mov     [r11+18h], rsi
 * 00000001C001C01F: push    rdi
 * 00000001C001C020: sub     rsp, 70h
 * 00000001C001C024: mov     ebp, 0Ah
 * 00000001C001C029: mov     rbx, rcx
 * 00000001C001C02C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C033: lea     edi, [rbp-6]
 * 00000001C001C036: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001C03D: lea     esi, [rbp-2]
 * 00000001C001C040: jz      short loc_1C001C09C
 * 00000001C001C042: cmp     byte ptr [rcx+29h], 2
 * 00000001C001C046: jb      short loc_1C001C09C
 * 00000001C001C048: and     qword ptr [r11-18h], 0
 * 00000001C001C04D: lea     rdx, [r11+48h]
 * 00000001C001C051: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001C058: lea     r8, WPP_f65e3909fe823b6820a5da694e004b05_Traceguids
 * 00000001C001C05F: mov     rcx, [rcx+18h]
 * 00000001C001C063: mov     [r11-20h], rdi
 * 00000001C001C067: mov     [r11-28h], rdx
 * 00000001C001C06B: lea     rdx, [r11+40h]
 * 00000001C001C06F: mov     [r11-30h], rdi
 * 00000001C001C073: mov     [r11-38h], rdx
 * 00000001C001C077: lea     rdx, [r11+38h]
 * 00000001C001C07B: mov     [r11-40h], rsi
 * 00000001C001C07F: mov     [r11-48h], rdx
 * 00000001C001C083: lea     rdx, [r11+30h]
 * 00000001C001C087: mov     [r11-50h], rsi
 * 00000001C001C08B: mov     [r11-58h], rdx
 * 00000001C001C08F: lea     edx, [rbp+21h]
 * 00000001C001C092: movzx   r9d, bp
 * 00000001C001C096: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C09C: and     [rsp+78h+var_10], 0
 * 00000001C001C0A2: lea     rax, [rsp+78h+arg_40]
 * 00000001C001C0AA: mov     [rsp+78h+var_18], rdi
 * 00000001C001C0AF: lea     r9, WPP_f65e3909fe823b6820a5da694e004b05_Traceguids
 * 00000001C001C0B6: mov     [rsp+78h+var_20], rax
 * 00000001C001C0BB: mov     edx, 2
 * 00000001C001C0C0: mov     [rsp+78h+var_28], rdi
 * 00000001C001C0C5: lea     rax, [rsp+78h+arg_38]
 * 00000001C001C0CD: mov     [rsp+78h+var_30], rax
 * 00000001C001C0D2: mov     rcx, rbx
 * 00000001C001C0D5: mov     [rsp+78h+var_38], rsi
 * 00000001C001C0DA: lea     rax, [rsp+78h+arg_30]
 * 00000001C001C0E2: mov     [rsp+78h+var_40], rax
 * 00000001C001C0E7: lea     r8d, [rdx+7]
 * 00000001C001C0EB: lea     rax, [rsp+78h+arg_28]
 * 00000001C001C0F3: mov     [rsp+78h+var_48], rsi
 * 00000001C001C0F8: mov     [rsp+78h+var_50], rax
 * 00000001C001C0FD: mov     [rsp+78h+var_58], bp
 * 00000001C001C102: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C109: nop     dword ptr [rax+rax+00h]
 * 00000001C001C10E: lea     r11, [rsp+78h+var_8]
 * 00000001C001C113: mov     rbx, [r11+10h]
 * 00000001C001C117: mov     rbp, [r11+18h]
 * 00000001C001C11B: mov     rsi, [r11+20h]
 * 00000001C001C11F: mov     rsp, r11
 * 00000001C001C122: pop     rdi
 * 00000001C001C123: retn
 */
