/*
 * XREFs of WPP_RECORDER_SF_qDlll @ 0x1C0009810
 * Callers:
 *     HidpWppDumpFdoPowerTracker @ 0x1C0003B5C (HidpWppDumpFdoPowerTracker.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDlll @ 0x1C0009810
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009810
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009810: mov     [rsp+arg_0], rbx
 * 00000001C0009815: push    rsi
 * 00000001C0009816: sub     rsp, 80h
 * 00000001C000981D: mov     rbx, rcx
 * 00000001C0009820: mov     esi, 59h ; 'Y'
 * 00000001C0009825: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000982C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0009833: jnz     loc_1C00133AA
 * 00000001C0009839: mov     [rsp+88h+var_10], 0
 * 00000001C0009842: lea     rax, [rsp+88h+arg_48]
 * 00000001C000984A: mov     [rsp+88h+var_18], 4
 * 00000001C0009853: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C000985A: mov     [rsp+88h+var_20], rax
 * 00000001C000985F: mov     edx, 4
 * 00000001C0009864: mov     [rsp+88h+var_28], 4
 * 00000001C000986D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0009875: mov     [rsp+88h+var_30], rax
 * 00000001C000987A: mov     rcx, rbx
 * 00000001C000987D: mov     [rsp+88h+var_38], 4
 * 00000001C0009886: lea     rax, [rsp+88h+arg_38]
 * 00000001C000988E: mov     [rsp+88h+var_40], rax
 * 00000001C0009893: lea     r8d, [rdx+5]
 * 00000001C0009897: mov     [rsp+88h+var_48], 4
 * 00000001C00098A0: lea     rax, [rsp+88h+arg_30]
 * 00000001C00098A8: mov     [rsp+88h+var_50], rax
 * 00000001C00098AD: lea     rax, [rsp+88h+arg_28]
 * 00000001C00098B5: mov     [rsp+88h+var_58], 8
 * 00000001C00098BE: mov     [rsp+88h+var_60], rax
 * 00000001C00098C3: mov     word ptr [rsp+88h+var_68], si
 * 00000001C00098C8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00098CF: nop     dword ptr [rax+rax+00h]
 * 00000001C00098D4: mov     rbx, [rsp+88h+arg_0]
 * 00000001C00098DC: add     rsp, 80h
 * 00000001C00098E3: pop     rsi
 * 00000001C00098E4: retn
 * 00000001C00133AA: cmp     byte ptr [rcx+29h], 4
 * 00000001C00133AE: jb      loc_1C0009839
 * 00000001C00133B4: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00133BB: lea     rdx, [rsp+88h+arg_48]
 * 00000001C00133C3: mov     rcx, [rcx+18h]
 * 00000001C00133C7: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00133CE: mov     [rsp+88h+var_18], 0
 * 00000001C00133D7: mov     [rsp+88h+var_20], 4
 * 00000001C00133E0: mov     [rsp+88h+var_28], rdx
 * 00000001C00133E5: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00133ED: mov     [rsp+88h+var_30], 4
 * 00000001C00133F6: mov     [rsp+88h+var_38], rdx
 * 00000001C00133FB: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0013403: mov     [rsp+88h+var_40], 4
 * 00000001C001340C: mov     [rsp+88h+var_48], rdx
 * 00000001C0013411: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0013419: mov     [rsp+88h+var_50], 4
 * 00000001C0013422: mov     [rsp+88h+var_58], rdx
 * 00000001C0013427: lea     rdx, [rsp+88h+arg_28]
 * 00000001C001342F: mov     [rsp+88h+var_60], 8
 * 00000001C0013438: mov     [rsp+88h+var_68], rdx
 * 00000001C001343D: mov     edx, 2Bh ; '+'
 * 00000001C0013442: movzx   r9d, si
 * 00000001C0013446: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001344C: nop
 * 00000001C001344D: jmp     loc_1C0009839
 */
