/*
 * XREFs of WPP_RECORDER_SF_qDDLD @ 0x1C0014A9C
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C00139F8 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDLD @ 0x1C0014A9C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014A9C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014A9C: mov     r11, rsp
 * 00000001C0014A9F: mov     [r11+8], rbx
 * 00000001C0014AA3: mov     [r11+10h], rbp
 * 00000001C0014AA7: push    rdi
 * 00000001C0014AA8: sub     rsp, 80h
 * 00000001C0014AAF: mov     rbx, rcx
 * 00000001C0014AB2: mov     edi, 4
 * 00000001C0014AB7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014ABE: lea     ebp, [rdi+10h]
 * 00000001C0014AC1: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0014AC8: jz      short loc_1C0014B34
 * 00000001C0014ACA: cmp     [rcx+29h], dil
 * 00000001C0014ACE: jb      short loc_1C0014B34
 * 00000001C0014AD0: and     qword ptr [r11-18h], 0
 * 00000001C0014AD5: lea     rdx, [r11+50h]
 * 00000001C0014AD9: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0014AE0: lea     r8, WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids
 * 00000001C0014AE7: mov     rcx, [rcx+18h]
 * 00000001C0014AEB: mov     [r11-20h], rdi
 * 00000001C0014AEF: mov     [r11-28h], rdx
 * 00000001C0014AF3: lea     rdx, [r11+48h]
 * 00000001C0014AF7: mov     [r11-30h], rdi
 * 00000001C0014AFB: mov     [r11-38h], rdx
 * 00000001C0014AFF: lea     rdx, [r11+40h]
 * 00000001C0014B03: mov     [r11-40h], rdi
 * 00000001C0014B07: mov     [r11-48h], rdx
 * 00000001C0014B0B: lea     rdx, [r11+38h]
 * 00000001C0014B0F: mov     [r11-50h], rdi
 * 00000001C0014B13: mov     [r11-58h], rdx
 * 00000001C0014B17: lea     rdx, [r11+30h]
 * 00000001C0014B1B: mov     qword ptr [r11-60h], 8
 * 00000001C0014B23: mov     [r11-68h], rdx
 * 00000001C0014B27: lea     edx, [rdi+27h]
 * 00000001C0014B2A: movzx   r9d, bp
 * 00000001C0014B2E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014B34: and     [rsp+88h+var_10], 0
 * 00000001C0014B3A: lea     rax, [rsp+88h+arg_48]
 * 00000001C0014B42: mov     [rsp+88h+var_18], rdi
 * 00000001C0014B47: lea     r9, WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids
 * 00000001C0014B4E: mov     [rsp+88h+var_20], rax
 * 00000001C0014B53: mov     r8d, 9
 * 00000001C0014B59: mov     [rsp+88h+var_28], rdi
 * 00000001C0014B5E: lea     rax, [rsp+88h+arg_40]
 * 00000001C0014B66: mov     [rsp+88h+var_30], rax
 * 00000001C0014B6B: mov     edx, edi
 * 00000001C0014B6D: mov     [rsp+88h+var_38], rdi
 * 00000001C0014B72: lea     rax, [rsp+88h+arg_38]
 * 00000001C0014B7A: mov     [rsp+88h+var_40], rax
 * 00000001C0014B7F: mov     rcx, rbx
 * 00000001C0014B82: mov     [rsp+88h+var_48], rdi
 * 00000001C0014B87: lea     rax, [rsp+88h+arg_30]
 * 00000001C0014B8F: mov     [rsp+88h+var_50], rax
 * 00000001C0014B94: lea     rax, [rsp+88h+arg_28]
 * 00000001C0014B9C: mov     [rsp+88h+var_58], 8
 * 00000001C0014BA5: mov     [rsp+88h+var_60], rax
 * 00000001C0014BAA: mov     [rsp+88h+var_68], bp
 * 00000001C0014BAF: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014BB5: lea     r11, [rsp+88h+var_8]
 * 00000001C0014BBD: mov     rbx, [r11+10h]
 * 00000001C0014BC1: mov     rbp, [r11+18h]
 * 00000001C0014BC5: mov     rsp, r11
 * 00000001C0014BC8: pop     rdi
 * 00000001C0014BC9: retn
 */
