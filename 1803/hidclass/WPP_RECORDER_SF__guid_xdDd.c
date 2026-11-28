/*
 * XREFs of WPP_RECORDER_SF__guid_xdDd @ 0x1C000E698
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C000BC74 (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__guid_xdDd @ 0x1C000E698
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E698
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E698: mov     r11, rsp
 * 00000001C000E69B: mov     [r11+8], rbx
 * 00000001C000E69F: mov     [r11+10h], rsi
 * 00000001C000E6A3: mov     [r11+18h], rdi
 * 00000001C000E6A7: push    r15
 * 00000001C000E6A9: sub     rsp, 80h
 * 00000001C000E6B0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000E6B7: mov     esi, 4
 * 00000001C000E6BC: mov     rdi, cs:WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink
 * 00000001C000E6C3: mov     rbx, [rsp+88h+arg_28]
 * 00000001C000E6CB: mov     eax, [rcx+2Ch]
 * 00000001C000E6CE: lea     r15d, [rsi+43h]
 * 00000001C000E6D2: test    al, 1
 * 00000001C000E6D4: jz      short loc_1C000E740
 * 00000001C000E6D6: cmp     [rcx+29h], sil
 * 00000001C000E6DA: jb      short loc_1C000E740
 * 00000001C000E6DC: and     qword ptr [r11-18h], 0
 * 00000001C000E6E1: lea     rdx, [r11+50h]
 * 00000001C000E6E5: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000E6EC: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000E6F3: mov     rcx, [rcx+18h]
 * 00000001C000E6F7: mov     [r11-20h], rsi
 * 00000001C000E6FB: mov     [r11-28h], rdx
 * 00000001C000E6FF: lea     rdx, [r11+48h]
 * 00000001C000E703: mov     [r11-30h], rsi
 * 00000001C000E707: mov     [r11-38h], rdx
 * 00000001C000E70B: lea     rdx, [r11+40h]
 * 00000001C000E70F: mov     [r11-40h], rsi
 * 00000001C000E713: mov     [r11-48h], rdx
 * 00000001C000E717: lea     rdx, [r11+38h]
 * 00000001C000E71B: mov     qword ptr [r11-50h], 8
 * 00000001C000E723: mov     [r11-58h], rdx
 * 00000001C000E727: lea     edx, [rsi+27h]
 * 00000001C000E72A: mov     qword ptr [r11-60h], 10h
 * 00000001C000E732: movzx   r9d, r15w
 * 00000001C000E736: mov     [r11-68h], rbx
 * 00000001C000E73A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000E740: and     [rsp+88h+var_10], 0
 * 00000001C000E746: lea     rax, [rsp+88h+arg_48]
 * 00000001C000E74E: mov     [rsp+88h+var_18], rsi
 * 00000001C000E753: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C000E75A: mov     [rsp+88h+var_20], rax
 * 00000001C000E75F: mov     r8d, 1
 * 00000001C000E765: mov     [rsp+88h+var_28], rsi
 * 00000001C000E76A: lea     rax, [rsp+88h+arg_40]
 * 00000001C000E772: mov     [rsp+88h+var_30], rax
 * 00000001C000E777: mov     edx, esi
 * 00000001C000E779: mov     [rsp+88h+var_38], rsi
 * 00000001C000E77E: lea     rax, [rsp+88h+arg_38]
 * 00000001C000E786: mov     [rsp+88h+var_40], rax
 * 00000001C000E78B: mov     rcx, rdi
 * 00000001C000E78E: mov     [rsp+88h+var_48], 8
 * 00000001C000E797: lea     rax, [rsp+88h+arg_30]
 * 00000001C000E79F: mov     [rsp+88h+var_50], rax
 * 00000001C000E7A4: mov     [rsp+88h+var_58], 10h
 * 00000001C000E7AD: mov     [rsp+88h+var_60], rbx
 * 00000001C000E7B2: mov     [rsp+88h+var_68], r15w
 * 00000001C000E7B8: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E7BE: lea     r11, [rsp+88h+var_8]
 * 00000001C000E7C6: mov     rbx, [r11+10h]
 * 00000001C000E7CA: mov     rsi, [r11+18h]
 * 00000001C000E7CE: mov     rdi, [r11+20h]
 * 00000001C000E7D2: mov     rsp, r11
 * 00000001C000E7D5: pop     r15
 * 00000001C000E7D7: retn
 */
