/*
 * XREFs of WPP_RECORDER_SF_qdqLd @ 0x1C0013D00
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpPdoRequestDIrp @ 0x1C000A2C0 (HidpPdoRequestDIrp.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0013508 (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetSetReport @ 0x1C0016054 (HidpGetSetReport.c)
 *     HidpStartCollectionPDO @ 0x1C002EBF0 (HidpStartCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLd @ 0x1C0013D00
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013D00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013D00: mov     rax, rsp
 * 00000001C0013D03: mov     [rax+8], rbx
 * 00000001C0013D07: mov     [rax+10h], rbp
 * 00000001C0013D0B: mov     [rax+18h], rsi
 * 00000001C0013D0F: mov     [rax+20h], rdi
 * 00000001C0013D13: push    r12
 * 00000001C0013D15: push    r14
 * 00000001C0013D17: push    r15
 * 00000001C0013D19: sub     rsp, 80h
 * 00000001C0013D20: mov     r14d, r8d
 * 00000001C0013D23: mov     sil, dl
 * 00000001C0013D26: mov     edi, r8d
 * 00000001C0013D29: movzx   ebp, r9w
 * 00000001C0013D2D: shr     rdi, 10h
 * 00000001C0013D31: mov     r15, rcx
 * 00000001C0013D34: lea     ebx, [r14-1]
 * 00000001C0013D38: mov     r10d, ebx
 * 00000001C0013D3B: and     ebx, 1Fh
 * 00000001C0013D3E: shr     r10, 5
 * 00000001C0013D42: lea     rax, [rdi+rdi*4]
 * 00000001C0013D46: and     r10d, 7FFh
 * 00000001C0013D4D: mov     edx, ebx
 * 00000001C0013D4F: mov     ebx, 4
 * 00000001C0013D54: lea     r11, [r10+rax*4]
 * 00000001C0013D58: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0013D5F: lea     r12d, [rbx+4]
 * 00000001C0013D63: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0013D68: bt      eax, edx
 * 00000001C0013D6B: jnb     loc_1C0013E04
 * 00000001C0013D71: lea     rcx, [rdi+rdi*4]
 * 00000001C0013D75: add     rcx, rcx
 * 00000001C0013D78: cmp     [r10+rcx*8+29h], sil
 * 00000001C0013D7D: jb      loc_1C0013E04
 * 00000001C0013D83: and     [rsp+98h+var_28], 0
 * 00000001C0013D89: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0013D91: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0013D98: mov     r8, [rsp+98h+arg_20]
 * 00000001C0013DA0: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0013DA5: mov     [rsp+98h+var_30], rbx
 * 00000001C0013DAA: mov     [rsp+98h+var_38], rdx
 * 00000001C0013DAF: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0013DB7: mov     [rsp+98h+var_40], rbx
 * 00000001C0013DBC: mov     [rsp+98h+var_48], rdx
 * 00000001C0013DC1: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0013DC9: mov     [rsp+98h+var_50], r12
 * 00000001C0013DCE: mov     [rsp+98h+var_58], rdx
 * 00000001C0013DD3: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0013DDB: mov     [rsp+98h+var_60], rbx
 * 00000001C0013DE0: mov     [rsp+98h+var_68], rdx
 * 00000001C0013DE5: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0013DED: mov     [rsp+98h+var_70], r12
 * 00000001C0013DF2: mov     [rsp+98h+var_78], rdx
 * 00000001C0013DF7: lea     edx, [rbx+27h]
 * 00000001C0013DFA: movzx   r9d, r9w
 * 00000001C0013DFE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013E04: and     [rsp+98h+var_20], 0
 * 00000001C0013E0A: lea     rax, [rsp+98h+arg_48]
 * 00000001C0013E12: mov     r9, [rsp+98h+arg_20]
 * 00000001C0013E1A: mov     r8d, r14d
 * 00000001C0013E1D: mov     [rsp+98h+var_28], rbx
 * 00000001C0013E22: mov     rcx, r15
 * 00000001C0013E25: mov     [rsp+98h+var_30], rax
 * 00000001C0013E2A: lea     rax, [rsp+98h+arg_40]
 * 00000001C0013E32: mov     [rsp+98h+var_38], rbx
 * 00000001C0013E37: mov     [rsp+98h+var_40], rax
 * 00000001C0013E3C: lea     rax, [rsp+98h+arg_38]
 * 00000001C0013E44: mov     [rsp+98h+var_48], r12
 * 00000001C0013E49: mov     [rsp+98h+var_50], rax
 * 00000001C0013E4E: lea     rax, [rsp+98h+arg_30]
 * 00000001C0013E56: mov     [rsp+98h+var_58], rbx
 * 00000001C0013E5B: mov     [rsp+98h+var_60], rax
 * 00000001C0013E60: lea     rax, [rsp+98h+arg_28]
 * 00000001C0013E68: mov     [rsp+98h+var_68], r12
 * 00000001C0013E6D: mov     [rsp+98h+var_70], rax
 * 00000001C0013E72: movzx   edx, sil
 * 00000001C0013E76: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C0013E7B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013E82: nop     dword ptr [rax+rax+00h]
 * 00000001C0013E87: lea     r11, [rsp+98h+var_18]
 * 00000001C0013E8F: mov     rbx, [r11+20h]
 * 00000001C0013E93: mov     rbp, [r11+28h]
 * 00000001C0013E97: mov     rsi, [r11+30h]
 * 00000001C0013E9B: mov     rdi, [r11+38h]
 * 00000001C0013E9F: mov     rsp, r11
 * 00000001C0013EA2: pop     r15
 * 00000001C0013EA4: pop     r14
 * 00000001C0013EA6: pop     r12
 * 00000001C0013EA8: retn
 */
