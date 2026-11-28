/*
 * XREFs of WPP_RECORDER_SF_qLLLLL @ 0x1C000EFB0
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLLLL @ 0x1C000EFB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000EFB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000EFB0: mov     r11, rsp
 * 00000001C000EFB3: mov     [r11+8], rbx
 * 00000001C000EFB7: mov     [r11+10h], rdi
 * 00000001C000EFBB: mov     [r11+18h], r14
 * 00000001C000EFBF: push    rbp
 * 00000001C000EFC0: lea     rbp, [r11-27h]
 * 00000001C000EFC4: sub     rsp, 90h
 * 00000001C000EFCB: mov     rbx, rcx
 * 00000001C000EFCE: mov     edi, 4
 * 00000001C000EFD3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000EFDA: lea     r14d, [rdi+48h]
 * 00000001C000EFDE: mov     eax, [rcx+2Ch]
 * 00000001C000EFE1: test    al, 2
 * 00000001C000EFE3: jz      short loc_1C000F05B
 * 00000001C000EFE5: cmp     [rcx+29h], dil
 * 00000001C000EFE9: jb      short loc_1C000F05B
 * 00000001C000EFEB: and     qword ptr [r11-18h], 0
 * 00000001C000EFF0: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C000EFF4: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000EFFB: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000F002: mov     rcx, [rcx+18h]
 * 00000001C000F006: mov     [r11-20h], rdi
 * 00000001C000F00A: mov     [r11-28h], rdx
 * 00000001C000F00E: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C000F012: mov     [r11-30h], rdi
 * 00000001C000F016: mov     [r11-38h], rdx
 * 00000001C000F01A: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C000F01E: mov     [r11-40h], rdi
 * 00000001C000F022: mov     [r11-48h], rdx
 * 00000001C000F026: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C000F02A: mov     [r11-50h], rdi
 * 00000001C000F02E: mov     [r11-58h], rdx
 * 00000001C000F032: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C000F036: mov     [r11-60h], rdi
 * 00000001C000F03A: mov     [r11-68h], rdx
 * 00000001C000F03E: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C000F042: mov     qword ptr [r11-70h], 8
 * 00000001C000F04A: mov     [r11-78h], rdx
 * 00000001C000F04E: lea     edx, [rdi+27h]
 * 00000001C000F051: movzx   r9d, r14w
 * 00000001C000F055: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F05B: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000F064: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000F068: mov     [rsp+90h+var_10], rdi
 * 00000001C000F070: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000F077: mov     [rsp+90h+var_18], rax
 * 00000001C000F07C: mov     r8d, 2
 * 00000001C000F082: mov     [rsp+90h+var_20], rdi
 * 00000001C000F087: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000F08B: mov     [rsp+90h+var_28], rax
 * 00000001C000F090: mov     edx, edi
 * 00000001C000F092: mov     [rsp+90h+var_30], rdi
 * 00000001C000F097: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000F09B: mov     [rsp+90h+var_38], rax
 * 00000001C000F0A0: mov     rcx, rbx
 * 00000001C000F0A3: mov     [rsp+90h+var_40], rdi
 * 00000001C000F0A8: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000F0AC: mov     [rsp+90h+var_48], rax
 * 00000001C000F0B1: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000F0B5: mov     [rsp+90h+var_50], rdi
 * 00000001C000F0BA: mov     [rsp+90h+var_58], rax
 * 00000001C000F0BF: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000F0C3: mov     [rsp+90h+var_60], 8
 * 00000001C000F0CC: mov     [rsp+90h+var_68], rax
 * 00000001C000F0D1: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C000F0D7: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F0DD: lea     r11, [rsp+90h+var_s0]
 * 00000001C000F0E5: mov     rbx, [r11+10h]
 * 00000001C000F0E9: mov     rdi, [r11+18h]
 * 00000001C000F0ED: mov     r14, [r11+20h]
 * 00000001C000F0F1: mov     rsp, r11
 * 00000001C000F0F4: pop     rbp
 * 00000001C000F0F5: retn
 */
