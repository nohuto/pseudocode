/*
 * XREFs of WPP_RECORDER_SF_qsL @ 0x1C0008C70
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x1C00116F0 (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qsL @ 0x1C0008C70
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008C70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008C70: mov     [rsp+arg_0], rbx
 * 00000001C0008C75: mov     [rsp+arg_8], rbp
 * 00000001C0008C7A: mov     [rsp+arg_10], rsi
 * 00000001C0008C7F: mov     [rsp+arg_18], rdi
 * 00000001C0008C84: push    r15
 * 00000001C0008C86: sub     rsp, 60h
 * 00000001C0008C8A: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0008C91: lea     rbp, aNull; "NULL"
 * 00000001C0008C98: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0008CA0: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0008CA7: mov     rsi, rcx
 * 00000001C0008CAA: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0008CB1: lea     r15d, [rbx+37h]
 * 00000001C0008CB5: jnz     loc_1C00131D2
 * 00000001C0008CBB: test    rdi, rdi
 * 00000001C0008CBE: jz      loc_1C001326E
 * 00000001C0008CC4: inc     rbx
 * 00000001C0008CC7: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0008CCB: jnz     short loc_1C0008CC4
 * 00000001C0008CCD: inc     rbx
 * 00000001C0008CD0: mov     [rsp+68h+var_10], 0
 * 00000001C0008CD9: lea     rax, [rsp+68h+arg_38]
 * 00000001C0008CE1: mov     [rsp+68h+var_18], 4
 * 00000001C0008CEA: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0008CF1: mov     [rsp+68h+var_20], rax
 * 00000001C0008CF6: mov     edx, 4
 * 00000001C0008CFB: mov     [rsp+68h+var_28], rbx
 * 00000001C0008D00: lea     rax, [rsp+68h+arg_28]
 * 00000001C0008D08: mov     [rsp+68h+var_30], rdi
 * 00000001C0008D0D: mov     rcx, rsi
 * 00000001C0008D10: mov     [rsp+68h+var_38], 8
 * 00000001C0008D19: mov     [rsp+68h+var_40], rax
 * 00000001C0008D1E: lea     r8d, [rdx+5]
 * 00000001C0008D22: mov     word ptr [rsp+68h+var_48], r15w
 * 00000001C0008D28: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008D2F: nop     dword ptr [rax+rax+00h]
 * 00000001C0008D34: lea     r11, [rsp+68h+var_8]
 * 00000001C0008D39: mov     rbx, [r11+10h]
 * 00000001C0008D3D: mov     rbp, [r11+18h]
 * 00000001C0008D41: mov     rsi, [r11+20h]
 * 00000001C0008D45: mov     rdi, [r11+28h]
 * 00000001C0008D49: mov     rsp, r11
 * 00000001C0008D4C: pop     r15
 * 00000001C0008D4E: retn
 * 00000001C00131D2: cmp     byte ptr [rdx+29h], 4
 * 00000001C00131D6: jb      loc_1C0008CBB
 * 00000001C00131DC: test    rdi, rdi
 * 00000001C00131DF: jz      short loc_1C00131F2
 * 00000001C00131E1: mov     rdx, rbx
 * 00000001C00131E4: inc     rdx
 * 00000001C00131E7: cmp     byte ptr [rdi+rdx], 0
 * 00000001C00131EB: jnz     short loc_1C00131E4
 * 00000001C00131ED: inc     rdx
 * 00000001C00131F0: jmp     short loc_1C00131F7
 * 00000001C00131F2: mov     edx, 5
 * 00000001C00131F7: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00131FE: lea     r8, [rsp+68h+arg_38]
 * 00000001C0013206: mov     [rsp+68h+var_18], 0
 * 00000001C001320F: test    rdi, rdi
 * 00000001C0013212: mov     [rsp+68h+var_20], 4
 * 00000001C001321B: mov     rcx, rdi
 * 00000001C001321E: mov     [rsp+68h+var_28], r8
 * 00000001C0013223: cmovz   rcx, rbp
 * 00000001C0013227: mov     [rsp+68h+var_30], rdx
 * 00000001C001322C: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0013233: mov     [rsp+68h+var_38], rcx
 * 00000001C0013238: mov     edx, 2Bh ; '+'
 * 00000001C001323D: lea     rcx, [rsp+68h+arg_28]
 * 00000001C0013245: mov     [rsp+68h+var_40], 8
 * 00000001C001324E: mov     [rsp+68h+var_48], rcx
 * 00000001C0013253: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001325A: movzx   r9d, r15w
 * 00000001C001325E: mov     rcx, [rcx+18h]
 * 00000001C0013262: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013268: nop
 * 00000001C0013269: jmp     loc_1C0008CBB
 * 00000001C001326E: mov     ebx, 5
 * 00000001C0013273: mov     rdi, rbp
 * 00000001C0013276: jmp     loc_1C0008CD0
 */
