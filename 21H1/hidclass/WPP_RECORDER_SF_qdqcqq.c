/*
 * XREFs of WPP_RECORDER_SF_qdqcqq @ 0x1C000FD10
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqcqq @ 0x1C000FD10
 * Reason: Hex-Rays returned no pseudocode for 0x1C000FD10
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000FD10: mov     r11, rsp
 * 00000001C000FD13: mov     [r11+8], rbx
 * 00000001C000FD17: mov     [r11+10h], rsi
 * 00000001C000FD1B: mov     [r11+18h], rdi
 * 00000001C000FD1F: mov     [r11+20h], r15
 * 00000001C000FD23: push    rbp
 * 00000001C000FD24: lea     rbp, [r11-27h]
 * 00000001C000FD28: sub     rsp, 90h
 * 00000001C000FD2F: mov     esi, 4
 * 00000001C000FD34: mov     rbx, rcx
 * 00000001C000FD37: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FD3E: lea     edi, [rsi+4]
 * 00000001C000FD41: mov     eax, [rcx+2Ch]
 * 00000001C000FD44: lea     r15d, [rsi+32h]
 * 00000001C000FD48: test    dil, al
 * 00000001C000FD4B: jz      short loc_1C000FDC3
 * 00000001C000FD4D: cmp     [rcx+29h], sil
 * 00000001C000FD51: jb      short loc_1C000FDC3
 * 00000001C000FD53: and     qword ptr [r11-18h], 0
 * 00000001C000FD58: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C000FD5C: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C000FD63: lea     r8, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C000FD6A: mov     rcx, [rcx+18h]
 * 00000001C000FD6E: mov     [r11-20h], rdi
 * 00000001C000FD72: mov     [r11-28h], rdx
 * 00000001C000FD76: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C000FD7A: mov     [r11-30h], rdi
 * 00000001C000FD7E: mov     [r11-38h], rdx
 * 00000001C000FD82: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C000FD86: mov     qword ptr [r11-40h], 1
 * 00000001C000FD8E: mov     [r11-48h], rdx
 * 00000001C000FD92: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C000FD96: mov     [r11-50h], rdi
 * 00000001C000FD9A: mov     [r11-58h], rdx
 * 00000001C000FD9E: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C000FDA2: mov     [r11-60h], rsi
 * 00000001C000FDA6: mov     [r11-68h], rdx
 * 00000001C000FDAA: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C000FDAE: mov     [r11-70h], rdi
 * 00000001C000FDB2: mov     [r11-78h], rdx
 * 00000001C000FDB6: lea     edx, [rsi+27h]
 * 00000001C000FDB9: movzx   r9d, r15w
 * 00000001C000FDBD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FDC3: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C000FDCC: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C000FDD0: mov     [rsp+90h+var_10], rdi
 * 00000001C000FDD8: lea     r9, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C000FDDF: mov     [rsp+90h+var_18], rax
 * 00000001C000FDE4: mov     r8d, esi
 * 00000001C000FDE7: mov     [rsp+90h+var_20], rdi
 * 00000001C000FDEC: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C000FDF0: mov     [rsp+90h+var_28], rax
 * 00000001C000FDF5: mov     edx, esi
 * 00000001C000FDF7: mov     [rsp+90h+var_30], 1
 * 00000001C000FE00: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C000FE04: mov     [rsp+90h+var_38], rax
 * 00000001C000FE09: mov     rcx, rbx
 * 00000001C000FE0C: mov     [rsp+90h+var_40], rdi
 * 00000001C000FE11: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C000FE15: mov     [rsp+90h+var_48], rax
 * 00000001C000FE1A: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C000FE1E: mov     [rsp+90h+var_50], rsi
 * 00000001C000FE23: mov     [rsp+90h+var_58], rax
 * 00000001C000FE28: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C000FE2C: mov     [rsp+90h+var_60], rdi
 * 00000001C000FE31: mov     [rsp+90h+var_68], rax
 * 00000001C000FE36: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C000FE3C: call    cs:__imp_WppAutoLogTrace
 * 00000001C000FE43: nop     dword ptr [rax+rax+00h]
 * 00000001C000FE48: lea     r11, [rsp+90h+var_s0]
 * 00000001C000FE50: mov     rbx, [r11+10h]
 * 00000001C000FE54: mov     rsi, [r11+18h]
 * 00000001C000FE58: mov     rdi, [r11+20h]
 * 00000001C000FE5C: mov     r15, [r11+28h]
 * 00000001C000FE60: mov     rsp, r11
 * 00000001C000FE63: pop     rbp
 * 00000001C000FE64: retn
 */
