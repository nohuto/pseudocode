/*
 * XREFs of WPP_RECORDER_SF_qdqqdq @ 0x1C00191C8
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0018ACC (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdq @ 0x1C00191C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00191C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00191C8: mov     r11, rsp
 * 00000001C00191CB: mov     [r11+8], rbx
 * 00000001C00191CF: mov     [r11+10h], rsi
 * 00000001C00191D3: mov     [r11+18h], rdi
 * 00000001C00191D7: mov     [r11+20h], r14
 * 00000001C00191DB: push    rbp
 * 00000001C00191DC: lea     rbp, [r11-27h]
 * 00000001C00191E0: sub     rsp, 90h
 * 00000001C00191E7: mov     edi, 8
 * 00000001C00191EC: mov     rbx, rcx
 * 00000001C00191EF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00191F6: lea     esi, [rdi-4]
 * 00000001C00191F9: test    dword ptr [rcx+2Ch], 200h
 * 00000001C0019200: lea     r14d, [rdi+16h]
 * 00000001C0019204: jz      short loc_1C0019278
 * 00000001C0019206: cmp     byte ptr [rcx+29h], 3
 * 00000001C001920A: jb      short loc_1C0019278
 * 00000001C001920C: and     qword ptr [r11-18h], 0
 * 00000001C0019211: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0019215: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C001921C: lea     r8, WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids
 * 00000001C0019223: mov     rcx, [rcx+18h]
 * 00000001C0019227: mov     [r11-20h], rdi
 * 00000001C001922B: mov     [r11-28h], rdx
 * 00000001C001922F: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0019233: mov     [r11-30h], rsi
 * 00000001C0019237: mov     [r11-38h], rdx
 * 00000001C001923B: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001923F: mov     [r11-40h], rdi
 * 00000001C0019243: mov     [r11-48h], rdx
 * 00000001C0019247: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001924B: mov     [r11-50h], rdi
 * 00000001C001924F: mov     [r11-58h], rdx
 * 00000001C0019253: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0019257: mov     [r11-60h], rsi
 * 00000001C001925B: mov     [r11-68h], rdx
 * 00000001C001925F: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0019263: mov     [r11-70h], rdi
 * 00000001C0019267: mov     [r11-78h], rdx
 * 00000001C001926B: lea     edx, [rdi+23h]
 * 00000001C001926E: movzx   r9d, r14w
 * 00000001C0019272: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019278: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0019281: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0019285: mov     [rsp+90h+var_10], rdi
 * 00000001C001928D: lea     r9, WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids
 * 00000001C0019294: mov     [rsp+90h+var_18], rax
 * 00000001C0019299: mov     edx, 3
 * 00000001C001929E: mov     [rsp+90h+var_20], rsi
 * 00000001C00192A3: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00192A7: mov     [rsp+90h+var_28], rax
 * 00000001C00192AC: mov     rcx, rbx
 * 00000001C00192AF: mov     [rsp+90h+var_30], rdi
 * 00000001C00192B4: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00192B8: mov     [rsp+90h+var_38], rax
 * 00000001C00192BD: lea     r8d, [rdx+7]
 * 00000001C00192C1: mov     [rsp+90h+var_40], rdi
 * 00000001C00192C6: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00192CA: mov     [rsp+90h+var_48], rax
 * 00000001C00192CF: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00192D3: mov     [rsp+90h+var_50], rsi
 * 00000001C00192D8: mov     [rsp+90h+var_58], rax
 * 00000001C00192DD: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00192E1: mov     [rsp+90h+var_60], rdi
 * 00000001C00192E6: mov     [rsp+90h+var_68], rax
 * 00000001C00192EB: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C00192F1: call    cs:__imp_WppAutoLogTrace
 * 00000001C00192F7: lea     r11, [rsp+90h+var_s0]
 * 00000001C00192FF: mov     rbx, [r11+10h]
 * 00000001C0019303: mov     rsi, [r11+18h]
 * 00000001C0019307: mov     rdi, [r11+20h]
 * 00000001C001930B: mov     r14, [r11+28h]
 * 00000001C001930F: mov     rsp, r11
 * 00000001C0019312: pop     rbp
 * 00000001C0019313: retn
 */
