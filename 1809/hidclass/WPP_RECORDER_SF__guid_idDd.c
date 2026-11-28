/*
 * XREFs of WPP_RECORDER_SF__guid_idDd @ 0x1C0017100
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C0015AF0 (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__guid_idDd @ 0x1C0017100
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017100
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017100: mov     r11, rsp
 * 00000001C0017103: mov     [r11+8], rbx
 * 00000001C0017107: mov     [r11+10h], rsi
 * 00000001C001710B: mov     [r11+18h], rdi
 * 00000001C001710F: push    r15
 * 00000001C0017111: sub     rsp, 80h
 * 00000001C0017118: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001711F: mov     esi, 4
 * 00000001C0017124: mov     rdi, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C001712B: mov     rbx, [rsp+88h+arg_28]
 * 00000001C0017133: mov     eax, [rcx+2Ch]
 * 00000001C0017136: lea     r15d, [rsi+43h]
 * 00000001C001713A: test    al, 1
 * 00000001C001713C: jz      short loc_1C00171A8
 * 00000001C001713E: cmp     [rcx+29h], sil
 * 00000001C0017142: jb      short loc_1C00171A8
 * 00000001C0017144: and     qword ptr [r11-18h], 0
 * 00000001C0017149: lea     rdx, [r11+50h]
 * 00000001C001714D: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0017154: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C001715B: mov     rcx, [rcx+18h]
 * 00000001C001715F: mov     [r11-20h], rsi
 * 00000001C0017163: mov     [r11-28h], rdx
 * 00000001C0017167: lea     rdx, [r11+48h]
 * 00000001C001716B: mov     [r11-30h], rsi
 * 00000001C001716F: mov     [r11-38h], rdx
 * 00000001C0017173: lea     rdx, [r11+40h]
 * 00000001C0017177: mov     [r11-40h], rsi
 * 00000001C001717B: mov     [r11-48h], rdx
 * 00000001C001717F: lea     rdx, [r11+38h]
 * 00000001C0017183: mov     qword ptr [r11-50h], 8
 * 00000001C001718B: mov     [r11-58h], rdx
 * 00000001C001718F: lea     edx, [rsi+27h]
 * 00000001C0017192: mov     qword ptr [r11-60h], 10h
 * 00000001C001719A: movzx   r9d, r15w
 * 00000001C001719E: mov     [r11-68h], rbx
 * 00000001C00171A2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00171A8: and     [rsp+88h+var_10], 0
 * 00000001C00171AE: lea     rax, [rsp+88h+arg_48]
 * 00000001C00171B6: mov     [rsp+88h+var_18], rsi
 * 00000001C00171BB: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C00171C2: mov     [rsp+88h+var_20], rax
 * 00000001C00171C7: mov     r8d, 1
 * 00000001C00171CD: mov     [rsp+88h+var_28], rsi
 * 00000001C00171D2: lea     rax, [rsp+88h+arg_40]
 * 00000001C00171DA: mov     [rsp+88h+var_30], rax
 * 00000001C00171DF: mov     edx, esi
 * 00000001C00171E1: mov     [rsp+88h+var_38], rsi
 * 00000001C00171E6: lea     rax, [rsp+88h+arg_38]
 * 00000001C00171EE: mov     [rsp+88h+var_40], rax
 * 00000001C00171F3: mov     rcx, rdi
 * 00000001C00171F6: mov     [rsp+88h+var_48], 8
 * 00000001C00171FF: lea     rax, [rsp+88h+arg_30]
 * 00000001C0017207: mov     [rsp+88h+var_50], rax
 * 00000001C001720C: mov     [rsp+88h+var_58], 10h
 * 00000001C0017215: mov     [rsp+88h+var_60], rbx
 * 00000001C001721A: mov     [rsp+88h+var_68], r15w
 * 00000001C0017220: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017227: nop     dword ptr [rax+rax+00h]
 * 00000001C001722C: lea     r11, [rsp+88h+var_8]
 * 00000001C0017234: mov     rbx, [r11+10h]
 * 00000001C0017238: mov     rsi, [r11+18h]
 * 00000001C001723C: mov     rdi, [r11+20h]
 * 00000001C0017240: mov     rsp, r11
 * 00000001C0017243: pop     r15
 * 00000001C0017245: retn
 */
