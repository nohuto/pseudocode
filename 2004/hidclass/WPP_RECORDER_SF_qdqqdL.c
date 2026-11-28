/*
 * XREFs of WPP_RECORDER_SF_qdqqdL @ 0x1C000A290
 * Callers:
 *     HidpWriteReport @ 0x1C0009C60 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdL @ 0x1C000A290
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A290
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A290: mov     [rsp+arg_0], rbx
 * 00000001C000A295: push    rsi
 * 00000001C000A296: sub     rsp, 90h
 * 00000001C000A29D: mov     rbx, rcx
 * 00000001C000A2A0: mov     esi, 61h ; 'a'
 * 00000001C000A2A5: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A2AC: mov     eax, [rcx+2Ch]
 * 00000001C000A2AF: test    al, al
 * 00000001C000A2B1: js      loc_1C0013514
 * 00000001C000A2B7: mov     [rsp+98h+var_10], 0
 * 00000001C000A2C3: lea     rax, [rsp+98h+arg_50]
 * 00000001C000A2CB: mov     [rsp+98h+var_18], 4
 * 00000001C000A2D7: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C000A2DE: mov     [rsp+98h+var_20], rax
 * 00000001C000A2E3: mov     edx, 4
 * 00000001C000A2E8: mov     [rsp+98h+var_28], 4
 * 00000001C000A2F1: lea     rax, [rsp+98h+arg_48]
 * 00000001C000A2F9: mov     [rsp+98h+var_30], rax
 * 00000001C000A2FE: mov     rcx, rbx
 * 00000001C000A301: mov     [rsp+98h+var_38], 8
 * 00000001C000A30A: lea     rax, [rsp+98h+arg_40]
 * 00000001C000A312: mov     [rsp+98h+var_40], rax
 * 00000001C000A317: lea     r8d, [rdx+4]
 * 00000001C000A31B: mov     [rsp+98h+var_48], 8
 * 00000001C000A324: lea     rax, [rsp+98h+arg_38]
 * 00000001C000A32C: mov     [rsp+98h+var_50], rax
 * 00000001C000A331: lea     rax, [rsp+98h+arg_30]
 * 00000001C000A339: mov     [rsp+98h+var_58], 4
 * 00000001C000A342: mov     [rsp+98h+var_60], rax
 * 00000001C000A347: lea     rax, [rsp+98h+arg_28]
 * 00000001C000A34F: mov     [rsp+98h+var_68], 8
 * 00000001C000A358: mov     [rsp+98h+var_70], rax
 * 00000001C000A35D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C000A362: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A369: nop     dword ptr [rax+rax+00h]
 * 00000001C000A36E: mov     rbx, [rsp+98h+arg_0]
 * 00000001C000A376: add     rsp, 90h
 * 00000001C000A37D: pop     rsi
 * 00000001C000A37E: retn
 * 00000001C0013514: cmp     byte ptr [rcx+29h], 4
 * 00000001C0013518: jb      loc_1C000A2B7
 * 00000001C001351E: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013525: lea     rdx, [rsp+98h+arg_50]
 * 00000001C001352D: mov     rcx, [rcx+18h]
 * 00000001C0013531: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0013538: mov     [rsp+98h+var_18], 0
 * 00000001C0013544: mov     [rsp+98h+var_20], 4
 * 00000001C001354D: mov     [rsp+98h+var_28], rdx
 * 00000001C0013552: lea     rdx, [rsp+98h+arg_48]
 * 00000001C001355A: mov     [rsp+98h+var_30], 4
 * 00000001C0013563: mov     [rsp+98h+var_38], rdx
 * 00000001C0013568: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0013570: mov     [rsp+98h+var_40], 8
 * 00000001C0013579: mov     [rsp+98h+var_48], rdx
 * 00000001C001357E: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0013586: mov     [rsp+98h+var_50], 8
 * 00000001C001358F: mov     [rsp+98h+var_58], rdx
 * 00000001C0013594: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001359C: mov     [rsp+98h+var_60], 4
 * 00000001C00135A5: mov     [rsp+98h+var_68], rdx
 * 00000001C00135AA: lea     rdx, [rsp+98h+arg_28]
 * 00000001C00135B2: mov     [rsp+98h+var_70], 8
 * 00000001C00135BB: mov     [rsp+98h+var_78], rdx
 * 00000001C00135C0: mov     edx, 2Bh ; '+'
 * 00000001C00135C5: movzx   r9d, si
 * 00000001C00135C9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00135CF: nop
 * 00000001C00135D0: jmp     loc_1C000A2B7
 */
