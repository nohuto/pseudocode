/*
 * XREFs of WPP_RECORDER_SF_qdqqdq @ 0x1C001EE04
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006080 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdq @ 0x1C001EE04
 * Reason: Hex-Rays returned no pseudocode for 0x1C001EE04
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001EE04: mov     r11, rsp
 * 00000001C001EE07: mov     [r11+8], rbx
 * 00000001C001EE0B: mov     [r11+10h], rsi
 * 00000001C001EE0F: mov     [r11+18h], rdi
 * 00000001C001EE13: mov     [r11+20h], r14
 * 00000001C001EE17: push    rbp
 * 00000001C001EE18: lea     rbp, [r11-27h]
 * 00000001C001EE1C: sub     rsp, 90h
 * 00000001C001EE23: mov     edi, 8
 * 00000001C001EE28: mov     rbx, rcx
 * 00000001C001EE2B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001EE32: lea     esi, [rdi-4]
 * 00000001C001EE35: test    dword ptr [rcx+2Ch], 200h
 * 00000001C001EE3C: lea     r14d, [rdi+16h]
 * 00000001C001EE40: jz      short loc_1C001EEB4
 * 00000001C001EE42: cmp     byte ptr [rcx+29h], 3
 * 00000001C001EE46: jb      short loc_1C001EEB4
 * 00000001C001EE48: and     qword ptr [r11-18h], 0
 * 00000001C001EE4D: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C001EE51: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001EE58: lea     r8, WPP_9fd3685ccadf343f669b5d167151722c_Traceguids
 * 00000001C001EE5F: mov     rcx, [rcx+18h]
 * 00000001C001EE63: mov     [r11-20h], rdi
 * 00000001C001EE67: mov     [r11-28h], rdx
 * 00000001C001EE6B: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001EE6F: mov     [r11-30h], rsi
 * 00000001C001EE73: mov     [r11-38h], rdx
 * 00000001C001EE77: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001EE7B: mov     [r11-40h], rdi
 * 00000001C001EE7F: mov     [r11-48h], rdx
 * 00000001C001EE83: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001EE87: mov     [r11-50h], rdi
 * 00000001C001EE8B: mov     [r11-58h], rdx
 * 00000001C001EE8F: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001EE93: mov     [r11-60h], rsi
 * 00000001C001EE97: mov     [r11-68h], rdx
 * 00000001C001EE9B: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001EE9F: mov     [r11-70h], rdi
 * 00000001C001EEA3: mov     [r11-78h], rdx
 * 00000001C001EEA7: lea     edx, [rdi+23h]
 * 00000001C001EEAA: movzx   r9d, r14w
 * 00000001C001EEAE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001EEB4: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001EEBD: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C001EEC1: mov     [rsp+90h+var_10], rdi
 * 00000001C001EEC9: lea     r9, WPP_9fd3685ccadf343f669b5d167151722c_Traceguids
 * 00000001C001EED0: mov     [rsp+90h+var_18], rax
 * 00000001C001EED5: mov     edx, 3
 * 00000001C001EEDA: mov     [rsp+90h+var_20], rsi
 * 00000001C001EEDF: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C001EEE3: mov     [rsp+90h+var_28], rax
 * 00000001C001EEE8: mov     rcx, rbx
 * 00000001C001EEEB: mov     [rsp+90h+var_30], rdi
 * 00000001C001EEF0: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C001EEF4: mov     [rsp+90h+var_38], rax
 * 00000001C001EEF9: lea     r8d, [rdx+7]
 * 00000001C001EEFD: mov     [rsp+90h+var_40], rdi
 * 00000001C001EF02: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C001EF06: mov     [rsp+90h+var_48], rax
 * 00000001C001EF0B: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C001EF0F: mov     [rsp+90h+var_50], rsi
 * 00000001C001EF14: mov     [rsp+90h+var_58], rax
 * 00000001C001EF19: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C001EF1D: mov     [rsp+90h+var_60], rdi
 * 00000001C001EF22: mov     [rsp+90h+var_68], rax
 * 00000001C001EF27: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C001EF2D: call    cs:__imp_WppAutoLogTrace
 * 00000001C001EF34: nop     dword ptr [rax+rax+00h]
 * 00000001C001EF39: lea     r11, [rsp+90h+var_s0]
 * 00000001C001EF41: mov     rbx, [r11+10h]
 * 00000001C001EF45: mov     rsi, [r11+18h]
 * 00000001C001EF49: mov     rdi, [r11+20h]
 * 00000001C001EF4D: mov     r14, [r11+28h]
 * 00000001C001EF51: mov     rsp, r11
 * 00000001C001EF54: pop     rbp
 * 00000001C001EF55: retn
 */
