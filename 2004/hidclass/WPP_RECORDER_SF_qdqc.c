/*
 * XREFs of WPP_RECORDER_SF_qdqc @ 0x1C0015FA8
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqc @ 0x1C0015FA8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015FA8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015FA8: mov     r11, rsp
 * 00000001C0015FAB: mov     [r11+8], rbx
 * 00000001C0015FAF: mov     [r11+10h], rsi
 * 00000001C0015FB3: mov     [r11+18h], rdi
 * 00000001C0015FB7: push    r14
 * 00000001C0015FB9: sub     rsp, 70h
 * 00000001C0015FBD: mov     edi, 4
 * 00000001C0015FC2: mov     rbx, rcx
 * 00000001C0015FC5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015FCC: lea     esi, [rdi+4]
 * 00000001C0015FCF: mov     eax, [rcx+2Ch]
 * 00000001C0015FD2: lea     r14d, [rdi+2Ch]
 * 00000001C0015FD6: test    sil, al
 * 00000001C0015FD9: jz      short loc_1C0016039
 * 00000001C0015FDB: cmp     [rcx+29h], dil
 * 00000001C0015FDF: jb      short loc_1C0016039
 * 00000001C0015FE1: and     qword ptr [r11-18h], 0
 * 00000001C0015FE6: lea     rdx, [r11+48h]
 * 00000001C0015FEA: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0015FF1: lea     r8, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C0015FF8: mov     rcx, [rcx+18h]
 * 00000001C0015FFC: mov     qword ptr [r11-20h], 1
 * 00000001C0016004: mov     [r11-28h], rdx
 * 00000001C0016008: lea     rdx, [r11+40h]
 * 00000001C001600C: mov     [r11-30h], rsi
 * 00000001C0016010: mov     [r11-38h], rdx
 * 00000001C0016014: lea     rdx, [r11+38h]
 * 00000001C0016018: mov     [r11-40h], rdi
 * 00000001C001601C: mov     [r11-48h], rdx
 * 00000001C0016020: lea     rdx, [r11+30h]
 * 00000001C0016024: mov     [r11-50h], rsi
 * 00000001C0016028: mov     [r11-58h], rdx
 * 00000001C001602C: lea     edx, [rdi+27h]
 * 00000001C001602F: movzx   r9d, r14w
 * 00000001C0016033: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016039: and     [rsp+78h+var_10], 0
 * 00000001C001603F: lea     rax, [rsp+78h+arg_40]
 * 00000001C0016047: mov     [rsp+78h+var_18], 1
 * 00000001C0016050: lea     r9, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C0016057: mov     [rsp+78h+var_20], rax
 * 00000001C001605C: mov     r8d, edi
 * 00000001C001605F: mov     [rsp+78h+var_28], rsi
 * 00000001C0016064: lea     rax, [rsp+78h+arg_38]
 * 00000001C001606C: mov     [rsp+78h+var_30], rax
 * 00000001C0016071: mov     edx, edi
 * 00000001C0016073: mov     [rsp+78h+var_38], rdi
 * 00000001C0016078: lea     rax, [rsp+78h+arg_30]
 * 00000001C0016080: mov     [rsp+78h+var_40], rax
 * 00000001C0016085: mov     rcx, rbx
 * 00000001C0016088: lea     rax, [rsp+78h+arg_28]
 * 00000001C0016090: mov     [rsp+78h+var_48], rsi
 * 00000001C0016095: mov     [rsp+78h+var_50], rax
 * 00000001C001609A: mov     [rsp+78h+var_58], r14w
 * 00000001C00160A0: call    cs:__imp_WppAutoLogTrace
 * 00000001C00160A7: nop     dword ptr [rax+rax+00h]
 * 00000001C00160AC: lea     r11, [rsp+78h+var_8]
 * 00000001C00160B1: mov     rbx, [r11+10h]
 * 00000001C00160B5: mov     rsi, [r11+18h]
 * 00000001C00160B9: mov     rdi, [r11+20h]
 * 00000001C00160BD: mov     rsp, r11
 * 00000001C00160C0: pop     r14
 * 00000001C00160C2: retn
 */
