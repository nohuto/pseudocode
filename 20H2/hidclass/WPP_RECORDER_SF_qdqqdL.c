/*
 * XREFs of WPP_RECORDER_SF_qdqqdL @ 0x1C000A6E0
 * Callers:
 *     HidpWriteReport @ 0x1C000A0B0 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdL @ 0x1C000A6E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A6E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A6E0: mov     [rsp+arg_0], rbx
 * 00000001C000A6E5: push    rsi
 * 00000001C000A6E6: sub     rsp, 90h
 * 00000001C000A6ED: mov     rbx, rcx
 * 00000001C000A6F0: mov     esi, 61h ; 'a'
 * 00000001C000A6F5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A6FC: mov     eax, [rcx+2Ch]
 * 00000001C000A6FF: test    al, al
 * 00000001C000A701: js      loc_1C0015792
 * 00000001C000A707: mov     [rsp+98h+var_10], 0
 * 00000001C000A713: lea     rax, [rsp+98h+arg_50]
 * 00000001C000A71B: mov     [rsp+98h+var_18], 4
 * 00000001C000A727: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C000A72E: mov     [rsp+98h+var_20], rax
 * 00000001C000A733: mov     edx, 4
 * 00000001C000A738: mov     [rsp+98h+var_28], 4
 * 00000001C000A741: lea     rax, [rsp+98h+arg_48]
 * 00000001C000A749: mov     [rsp+98h+var_30], rax
 * 00000001C000A74E: mov     rcx, rbx
 * 00000001C000A751: mov     [rsp+98h+var_38], 8
 * 00000001C000A75A: lea     rax, [rsp+98h+arg_40]
 * 00000001C000A762: mov     [rsp+98h+var_40], rax
 * 00000001C000A767: lea     r8d, [rdx+4]
 * 00000001C000A76B: mov     [rsp+98h+var_48], 8
 * 00000001C000A774: lea     rax, [rsp+98h+arg_38]
 * 00000001C000A77C: mov     [rsp+98h+var_50], rax
 * 00000001C000A781: lea     rax, [rsp+98h+arg_30]
 * 00000001C000A789: mov     [rsp+98h+var_58], 4
 * 00000001C000A792: mov     [rsp+98h+var_60], rax
 * 00000001C000A797: lea     rax, [rsp+98h+arg_28]
 * 00000001C000A79F: mov     [rsp+98h+var_68], 8
 * 00000001C000A7A8: mov     [rsp+98h+var_70], rax
 * 00000001C000A7AD: mov     word ptr [rsp+98h+var_78], si
 * 00000001C000A7B2: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A7B9: nop     dword ptr [rax+rax+00h]
 * 00000001C000A7BE: mov     rbx, [rsp+98h+arg_0]
 * 00000001C000A7C6: add     rsp, 90h
 * 00000001C000A7CD: pop     rsi
 * 00000001C000A7CE: retn
 * 00000001C0015792: cmp     byte ptr [rcx+29h], 4
 * 00000001C0015796: jb      loc_1C000A707
 * 00000001C001579C: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00157A3: lea     rdx, [rsp+98h+arg_50]
 * 00000001C00157AB: mov     rcx, [rcx+18h]
 * 00000001C00157AF: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00157B6: mov     [rsp+98h+var_18], 0
 * 00000001C00157C2: mov     [rsp+98h+var_20], 4
 * 00000001C00157CB: mov     [rsp+98h+var_28], rdx
 * 00000001C00157D0: lea     rdx, [rsp+98h+arg_48]
 * 00000001C00157D8: mov     [rsp+98h+var_30], 4
 * 00000001C00157E1: mov     [rsp+98h+var_38], rdx
 * 00000001C00157E6: lea     rdx, [rsp+98h+arg_40]
 * 00000001C00157EE: mov     [rsp+98h+var_40], 8
 * 00000001C00157F7: mov     [rsp+98h+var_48], rdx
 * 00000001C00157FC: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0015804: mov     [rsp+98h+var_50], 8
 * 00000001C001580D: mov     [rsp+98h+var_58], rdx
 * 00000001C0015812: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001581A: mov     [rsp+98h+var_60], 4
 * 00000001C0015823: mov     [rsp+98h+var_68], rdx
 * 00000001C0015828: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0015830: mov     [rsp+98h+var_70], 8
 * 00000001C0015839: mov     [rsp+98h+var_78], rdx
 * 00000001C001583E: mov     edx, 2Bh ; '+'
 * 00000001C0015843: movzx   r9d, si
 * 00000001C0015847: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001584D: nop
 * 00000001C001584E: jmp     loc_1C000A707
 */
