/*
 * XREFs of WPP_RECORDER_SF_qDddddd @ 0x1C0017420
 * Callers:
 *     LogParserError @ 0x1C00328F8 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDddddd @ 0x1C0017420
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017420
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017420: mov     r11, rsp
 * 00000001C0017423: mov     [r11+8], rbx
 * 00000001C0017427: mov     [r11+10h], rdi
 * 00000001C001742B: mov     [r11+18h], r14
 * 00000001C001742F: push    rbp
 * 00000001C0017430: lea     rbp, [r11-1Fh]
 * 00000001C0017434: sub     rsp, 0A0h
 * 00000001C001743B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0017442: mov     edi, 4
 * 00000001C0017447: mov     rbx, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C001744E: mov     eax, [rcx+2Ch]
 * 00000001C0017451: lea     r14d, [rdi+2Fh]
 * 00000001C0017455: test    dil, al
 * 00000001C0017458: jz      loc_1C00174E1
 * 00000001C001745E: cmp     byte ptr [rcx+29h], 2
 * 00000001C0017462: jb      short loc_1C00174E1
 * 00000001C0017464: and     qword ptr [r11-18h], 0
 * 00000001C0017469: lea     rdx, [rbp+17h+arg_58]
 * 00000001C001746D: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0017474: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C001747B: mov     rcx, [rcx+18h]
 * 00000001C001747F: mov     [r11-20h], rdi
 * 00000001C0017483: mov     [r11-28h], rdx
 * 00000001C0017487: lea     rdx, [rbp+17h+arg_50]
 * 00000001C001748B: mov     [r11-30h], rdi
 * 00000001C001748F: mov     [r11-38h], rdx
 * 00000001C0017493: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0017497: mov     [r11-40h], rdi
 * 00000001C001749B: mov     [r11-48h], rdx
 * 00000001C001749F: lea     rdx, [rbp+17h+arg_40]
 * 00000001C00174A3: mov     [r11-50h], rdi
 * 00000001C00174A7: mov     [r11-58h], rdx
 * 00000001C00174AB: lea     rdx, [rbp+17h+arg_38]
 * 00000001C00174AF: mov     [r11-60h], rdi
 * 00000001C00174B3: mov     [r11-68h], rdx
 * 00000001C00174B7: lea     rdx, [rbp+17h+arg_30]
 * 00000001C00174BB: mov     [r11-70h], rdi
 * 00000001C00174BF: mov     [r11-78h], rdx
 * 00000001C00174C3: lea     rdx, [rbp+17h+arg_28]
 * 00000001C00174C7: mov     qword ptr [r11-80h], 8
 * 00000001C00174CF: mov     [rsp+0A0h+var_80], rdx
 * 00000001C00174D4: lea     edx, [rdi+27h]
 * 00000001C00174D7: movzx   r9d, r14w
 * 00000001C00174DB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00174E1: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C00174EA: lea     rax, [rbp+17h+arg_58]
 * 00000001C00174EE: mov     [rsp+0A0h+var_10], rdi
 * 00000001C00174F6: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C00174FD: mov     [rsp+0A0h+var_18], rax
 * 00000001C0017505: mov     edx, 2
 * 00000001C001750A: mov     [rsp+0A0h+var_20], rdi
 * 00000001C0017512: lea     rax, [rbp+17h+arg_50]
 * 00000001C0017516: mov     [rsp+0A0h+var_28], rax
 * 00000001C001751B: mov     rcx, rbx
 * 00000001C001751E: mov     [rsp+0A0h+var_30], rdi
 * 00000001C0017523: lea     rax, [rbp+17h+arg_48]
 * 00000001C0017527: mov     [rsp+0A0h+var_38], rax
 * 00000001C001752C: lea     r8d, [rdx+1]
 * 00000001C0017530: mov     [rsp+0A0h+var_40], rdi
 * 00000001C0017535: lea     rax, [rbp+17h+arg_40]
 * 00000001C0017539: mov     [rsp+0A0h+var_48], rax
 * 00000001C001753E: lea     rax, [rbp+17h+arg_38]
 * 00000001C0017542: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0017547: mov     [rsp+0A0h+var_58], rax
 * 00000001C001754C: lea     rax, [rbp+17h+arg_30]
 * 00000001C0017550: mov     [rsp+0A0h+var_60], rdi
 * 00000001C0017555: mov     [rsp+0A0h+var_68], rax
 * 00000001C001755A: lea     rax, [rbp+17h+arg_28]
 * 00000001C001755E: mov     [rsp+0A0h+var_70], 8
 * 00000001C0017567: mov     [rsp+0A0h+var_78], rax
 * 00000001C001756C: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0017572: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017579: nop     dword ptr [rax+rax+00h]
 * 00000001C001757E: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0017586: mov     rbx, [r11+10h]
 * 00000001C001758A: mov     rdi, [r11+18h]
 * 00000001C001758E: mov     r14, [r11+20h]
 * 00000001C0017592: mov     rsp, r11
 * 00000001C0017595: pop     rbp
 * 00000001C0017596: retn
 */
