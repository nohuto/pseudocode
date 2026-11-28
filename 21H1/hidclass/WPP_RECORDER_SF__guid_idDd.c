/*
 * XREFs of WPP_RECORDER_SF__guid_idDd @ 0x1C001943C
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C0017AD8 (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF__guid_idDd @ 0x1C001943C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001943C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001943C: mov     r11, rsp
 * 00000001C001943F: mov     [r11+8], rbx
 * 00000001C0019443: mov     [r11+10h], rsi
 * 00000001C0019447: mov     [r11+18h], rdi
 * 00000001C001944B: push    r15
 * 00000001C001944D: sub     rsp, 80h
 * 00000001C0019454: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001945B: mov     esi, 4
 * 00000001C0019460: mov     rdi, cs:g_RecorderLog
 * 00000001C0019467: mov     rbx, [rsp+88h+arg_28]
 * 00000001C001946F: mov     eax, [rcx+2Ch]
 * 00000001C0019472: lea     r15d, [rsi+4Dh]
 * 00000001C0019476: test    al, 1
 * 00000001C0019478: jz      short loc_1C00194E4
 * 00000001C001947A: cmp     [rcx+29h], sil
 * 00000001C001947E: jb      short loc_1C00194E4
 * 00000001C0019480: and     qword ptr [r11-18h], 0
 * 00000001C0019485: lea     rdx, [r11+50h]
 * 00000001C0019489: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0019490: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0019497: mov     rcx, [rcx+18h]
 * 00000001C001949B: mov     [r11-20h], rsi
 * 00000001C001949F: mov     [r11-28h], rdx
 * 00000001C00194A3: lea     rdx, [r11+48h]
 * 00000001C00194A7: mov     [r11-30h], rsi
 * 00000001C00194AB: mov     [r11-38h], rdx
 * 00000001C00194AF: lea     rdx, [r11+40h]
 * 00000001C00194B3: mov     [r11-40h], rsi
 * 00000001C00194B7: mov     [r11-48h], rdx
 * 00000001C00194BB: lea     rdx, [r11+38h]
 * 00000001C00194BF: mov     qword ptr [r11-50h], 8
 * 00000001C00194C7: mov     [r11-58h], rdx
 * 00000001C00194CB: lea     edx, [rsi+27h]
 * 00000001C00194CE: mov     qword ptr [r11-60h], 10h
 * 00000001C00194D6: movzx   r9d, r15w
 * 00000001C00194DA: mov     [r11-68h], rbx
 * 00000001C00194DE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00194E4: and     [rsp+88h+var_10], 0
 * 00000001C00194EA: lea     rax, [rsp+88h+arg_48]
 * 00000001C00194F2: mov     [rsp+88h+var_18], rsi
 * 00000001C00194F7: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00194FE: mov     [rsp+88h+var_20], rax
 * 00000001C0019503: mov     r8d, 1
 * 00000001C0019509: mov     [rsp+88h+var_28], rsi
 * 00000001C001950E: lea     rax, [rsp+88h+arg_40]
 * 00000001C0019516: mov     [rsp+88h+var_30], rax
 * 00000001C001951B: mov     edx, esi
 * 00000001C001951D: mov     [rsp+88h+var_38], rsi
 * 00000001C0019522: lea     rax, [rsp+88h+arg_38]
 * 00000001C001952A: mov     [rsp+88h+var_40], rax
 * 00000001C001952F: mov     rcx, rdi
 * 00000001C0019532: mov     [rsp+88h+var_48], 8
 * 00000001C001953B: lea     rax, [rsp+88h+arg_30]
 * 00000001C0019543: mov     [rsp+88h+var_50], rax
 * 00000001C0019548: mov     [rsp+88h+var_58], 10h
 * 00000001C0019551: mov     [rsp+88h+var_60], rbx
 * 00000001C0019556: mov     [rsp+88h+var_68], r15w
 * 00000001C001955C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019563: nop     dword ptr [rax+rax+00h]
 * 00000001C0019568: lea     r11, [rsp+88h+var_8]
 * 00000001C0019570: mov     rbx, [r11+10h]
 * 00000001C0019574: mov     rsi, [r11+18h]
 * 00000001C0019578: mov     rdi, [r11+20h]
 * 00000001C001957C: mov     rsp, r11
 * 00000001C001957F: pop     r15
 * 00000001C0019581: retn
 */
