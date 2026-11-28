/*
 * XREFs of WPP_RECORDER_SF_qdqLc @ 0x1C00172B8
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLc @ 0x1C00172B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00172B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00172B8: mov     r11, rsp
 * 00000001C00172BB: mov     [r11+8], rbx
 * 00000001C00172BF: mov     [r11+10h], rsi
 * 00000001C00172C3: mov     [r11+18h], rdi
 * 00000001C00172C7: push    r14
 * 00000001C00172C9: sub     rsp, 80h
 * 00000001C00172D0: mov     edi, 4
 * 00000001C00172D5: mov     rbx, rcx
 * 00000001C00172D8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00172DF: lea     esi, [rdi+4]
 * 00000001C00172E2: mov     eax, [rcx+2Ch]
 * 00000001C00172E5: lea     r14d, [rdi+14h]
 * 00000001C00172E9: test    al, 10h
 * 00000001C00172EB: jz      short loc_1C0017357
 * 00000001C00172ED: cmp     byte ptr [rcx+29h], 2
 * 00000001C00172F1: jb      short loc_1C0017357
 * 00000001C00172F3: and     qword ptr [r11-18h], 0
 * 00000001C00172F8: lea     rdx, [r11+50h]
 * 00000001C00172FC: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0017303: lea     r8, WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids
 * 00000001C001730A: mov     rcx, [rcx+18h]
 * 00000001C001730E: mov     qword ptr [r11-20h], 1
 * 00000001C0017316: mov     [r11-28h], rdx
 * 00000001C001731A: lea     rdx, [r11+48h]
 * 00000001C001731E: mov     [r11-30h], rdi
 * 00000001C0017322: mov     [r11-38h], rdx
 * 00000001C0017326: lea     rdx, [r11+40h]
 * 00000001C001732A: mov     [r11-40h], rsi
 * 00000001C001732E: mov     [r11-48h], rdx
 * 00000001C0017332: lea     rdx, [r11+38h]
 * 00000001C0017336: mov     [r11-50h], rdi
 * 00000001C001733A: mov     [r11-58h], rdx
 * 00000001C001733E: lea     rdx, [r11+30h]
 * 00000001C0017342: mov     [r11-60h], rsi
 * 00000001C0017346: mov     [r11-68h], rdx
 * 00000001C001734A: lea     edx, [rdi+27h]
 * 00000001C001734D: movzx   r9d, r14w
 * 00000001C0017351: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017357: and     [rsp+88h+var_10], 0
 * 00000001C001735D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0017365: mov     [rsp+88h+var_18], 1
 * 00000001C001736E: lea     r9, WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids
 * 00000001C0017375: mov     [rsp+88h+var_20], rax
 * 00000001C001737A: mov     edx, 2
 * 00000001C001737F: mov     [rsp+88h+var_28], rdi
 * 00000001C0017384: lea     rax, [rsp+88h+arg_40]
 * 00000001C001738C: mov     [rsp+88h+var_30], rax
 * 00000001C0017391: mov     rcx, rbx
 * 00000001C0017394: mov     [rsp+88h+var_38], rsi
 * 00000001C0017399: lea     rax, [rsp+88h+arg_38]
 * 00000001C00173A1: mov     [rsp+88h+var_40], rax
 * 00000001C00173A6: lea     r8d, [rdx+3]
 * 00000001C00173AA: mov     [rsp+88h+var_48], rdi
 * 00000001C00173AF: lea     rax, [rsp+88h+arg_30]
 * 00000001C00173B7: mov     [rsp+88h+var_50], rax
 * 00000001C00173BC: lea     rax, [rsp+88h+arg_28]
 * 00000001C00173C4: mov     [rsp+88h+var_58], rsi
 * 00000001C00173C9: mov     [rsp+88h+var_60], rax
 * 00000001C00173CE: mov     [rsp+88h+var_68], r14w
 * 00000001C00173D4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00173DB: nop     dword ptr [rax+rax+00h]
 * 00000001C00173E0: lea     r11, [rsp+88h+var_8]
 * 00000001C00173E8: mov     rbx, [r11+10h]
 * 00000001C00173EC: mov     rsi, [r11+18h]
 * 00000001C00173F0: mov     rdi, [r11+20h]
 * 00000001C00173F4: mov     rsp, r11
 * 00000001C00173F7: pop     r14
 * 00000001C00173F9: retn
 */
