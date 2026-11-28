/*
 * XREFs of WPP_RECORDER_SF_qdqqc @ 0x1C001622C
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C001547C (HidpIrpMajorDefault.c)
 *     HidpIrpMajorWrite @ 0x1C001B354 (HidpIrpMajorWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqc @ 0x1C001622C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001622C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001622C: mov     r11, rsp
 * 00000001C001622F: mov     [r11+8], rbx
 * 00000001C0016233: mov     [r11+10h], rbp
 * 00000001C0016237: mov     [r11+18h], rsi
 * 00000001C001623B: push    rdi
 * 00000001C001623C: sub     rsp, 80h
 * 00000001C0016243: mov     rsi, rcx
 * 00000001C0016246: movzx   edi, r9w
 * 00000001C001624A: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016251: mov     ebp, 8
 * 00000001C0016256: movzx   ebx, dl
 * 00000001C0016259: mov     eax, [rcx+2Ch]
 * 00000001C001625C: test    bpl, al
 * 00000001C001625F: jz      short loc_1C00162CE
 * 00000001C0016261: cmp     [rcx+29h], bl
 * 00000001C0016264: jb      short loc_1C00162CE
 * 00000001C0016266: and     qword ptr [r11-18h], 0
 * 00000001C001626B: lea     rdx, [r11+50h]
 * 00000001C001626F: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0016276: mov     r9d, edi
 * 00000001C0016279: mov     r8, [rsp+88h+arg_20]
 * 00000001C0016281: mov     rcx, [rcx+18h]
 * 00000001C0016285: mov     qword ptr [r11-20h], 1
 * 00000001C001628D: mov     [r11-28h], rdx
 * 00000001C0016291: lea     rdx, [r11+48h]
 * 00000001C0016295: mov     [r11-30h], rbp
 * 00000001C0016299: mov     [r11-38h], rdx
 * 00000001C001629D: lea     rdx, [r11+40h]
 * 00000001C00162A1: mov     [r11-40h], rbp
 * 00000001C00162A5: mov     [r11-48h], rdx
 * 00000001C00162A9: lea     rdx, [r11+38h]
 * 00000001C00162AD: mov     qword ptr [r11-50h], 4
 * 00000001C00162B5: mov     [r11-58h], rdx
 * 00000001C00162B9: lea     rdx, [r11+30h]
 * 00000001C00162BD: mov     [r11-60h], rbp
 * 00000001C00162C1: mov     [r11-68h], rdx
 * 00000001C00162C5: lea     edx, [rbp+23h]
 * 00000001C00162C8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00162CE: and     [rsp+88h+var_10], 0
 * 00000001C00162D4: lea     rax, [rsp+88h+arg_48]
 * 00000001C00162DC: mov     r9, [rsp+88h+arg_20]
 * 00000001C00162E4: mov     r8d, 4
 * 00000001C00162EA: mov     [rsp+88h+var_18], 1
 * 00000001C00162F3: mov     edx, ebx
 * 00000001C00162F5: mov     [rsp+88h+var_20], rax
 * 00000001C00162FA: mov     rcx, rsi
 * 00000001C00162FD: mov     [rsp+88h+var_28], rbp
 * 00000001C0016302: lea     rax, [rsp+88h+arg_40]
 * 00000001C001630A: mov     [rsp+88h+var_30], rax
 * 00000001C001630F: lea     rax, [rsp+88h+arg_38]
 * 00000001C0016317: mov     [rsp+88h+var_38], rbp
 * 00000001C001631C: mov     [rsp+88h+var_40], rax
 * 00000001C0016321: lea     rax, [rsp+88h+arg_30]
 * 00000001C0016329: mov     [rsp+88h+var_48], 4
 * 00000001C0016332: mov     [rsp+88h+var_50], rax
 * 00000001C0016337: lea     rax, [rsp+88h+arg_28]
 * 00000001C001633F: mov     [rsp+88h+var_58], rbp
 * 00000001C0016344: mov     [rsp+88h+var_60], rax
 * 00000001C0016349: mov     [rsp+88h+var_68], di
 * 00000001C001634E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016355: nop     dword ptr [rax+rax+00h]
 * 00000001C001635A: lea     r11, [rsp+88h+var_8]
 * 00000001C0016362: mov     rbx, [r11+10h]
 * 00000001C0016366: mov     rbp, [r11+18h]
 * 00000001C001636A: mov     rsi, [r11+20h]
 * 00000001C001636E: mov     rsp, r11
 * 00000001C0016371: pop     rdi
 * 00000001C0016372: retn
 */
