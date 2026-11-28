/*
 * XREFs of WPP_RECORDER_SF_qdqqdI @ 0x1C0009B60
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C00098F0 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdI @ 0x1C0009B60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009B60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009B60: mov     [rsp+arg_0], rbx
 * 00000001C0009B65: push    rsi
 * 00000001C0009B66: sub     rsp, 90h
 * 00000001C0009B6D: mov     rbx, rcx
 * 00000001C0009B70: mov     esi, 0Bh
 * 00000001C0009B75: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0009B7C: mov     eax, [rcx+2Ch]
 * 00000001C0009B7F: test    al, 20h
 * 00000001C0009B81: jnz     loc_1C0013452
 * 00000001C0009B87: mov     [rsp+98h+var_10], 0
 * 00000001C0009B93: lea     rax, [rsp+98h+arg_50]
 * 00000001C0009B9B: mov     [rsp+98h+var_18], 8
 * 00000001C0009BA7: lea     r9, WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids
 * 00000001C0009BAE: mov     [rsp+98h+var_20], rax
 * 00000001C0009BB3: mov     edx, 4
 * 00000001C0009BB8: mov     [rsp+98h+var_28], 4
 * 00000001C0009BC1: lea     rax, [rsp+98h+arg_48]
 * 00000001C0009BC9: mov     [rsp+98h+var_30], rax
 * 00000001C0009BCE: mov     rcx, rbx
 * 00000001C0009BD1: mov     [rsp+98h+var_38], 8
 * 00000001C0009BDA: lea     rax, [rsp+98h+arg_40]
 * 00000001C0009BE2: mov     [rsp+98h+var_40], rax
 * 00000001C0009BE7: lea     r8d, [rdx+2]
 * 00000001C0009BEB: mov     [rsp+98h+var_48], 8
 * 00000001C0009BF4: lea     rax, [rsp+98h+arg_38]
 * 00000001C0009BFC: mov     [rsp+98h+var_50], rax
 * 00000001C0009C01: lea     rax, [rsp+98h+arg_30]
 * 00000001C0009C09: mov     [rsp+98h+var_58], 4
 * 00000001C0009C12: mov     [rsp+98h+var_60], rax
 * 00000001C0009C17: lea     rax, [rsp+98h+arg_28]
 * 00000001C0009C1F: mov     [rsp+98h+var_68], 8
 * 00000001C0009C28: mov     [rsp+98h+var_70], rax
 * 00000001C0009C2D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C0009C32: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009C39: nop     dword ptr [rax+rax+00h]
 * 00000001C0009C3E: mov     rbx, [rsp+98h+arg_0]
 * 00000001C0009C46: add     rsp, 90h
 * 00000001C0009C4D: pop     rsi
 * 00000001C0009C4E: retn
 * 00000001C0013452: cmp     byte ptr [rcx+29h], 4
 * 00000001C0013456: jb      loc_1C0009B87
 * 00000001C001345C: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013463: lea     rdx, [rsp+98h+arg_50]
 * 00000001C001346B: mov     rcx, [rcx+18h]
 * 00000001C001346F: lea     r8, WPP_1ce1d0609c533ca142560f26a80f8f41_Traceguids
 * 00000001C0013476: mov     [rsp+98h+var_18], 0
 * 00000001C0013482: mov     [rsp+98h+var_20], 8
 * 00000001C001348B: mov     [rsp+98h+var_28], rdx
 * 00000001C0013490: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0013498: mov     [rsp+98h+var_30], 4
 * 00000001C00134A1: mov     [rsp+98h+var_38], rdx
 * 00000001C00134A6: lea     rdx, [rsp+98h+arg_40]
 * 00000001C00134AE: mov     [rsp+98h+var_40], 8
 * 00000001C00134B7: mov     [rsp+98h+var_48], rdx
 * 00000001C00134BC: lea     rdx, [rsp+98h+arg_38]
 * 00000001C00134C4: mov     [rsp+98h+var_50], 8
 * 00000001C00134CD: mov     [rsp+98h+var_58], rdx
 * 00000001C00134D2: lea     rdx, [rsp+98h+arg_30]
 * 00000001C00134DA: mov     [rsp+98h+var_60], 4
 * 00000001C00134E3: mov     [rsp+98h+var_68], rdx
 * 00000001C00134E8: lea     rdx, [rsp+98h+arg_28]
 * 00000001C00134F0: mov     [rsp+98h+var_70], 8
 * 00000001C00134F9: mov     [rsp+98h+var_78], rdx
 * 00000001C00134FE: mov     edx, 2Bh ; '+'
 * 00000001C0013503: movzx   r9d, si
 * 00000001C0013507: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001350D: nop
 * 00000001C001350E: jmp     loc_1C0009B87
 */
