/*
 * XREFs of WPP_RECORDER_SF_qdqLd @ 0x1C0015DF8
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BD0 (HidpIrpMajorClose.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00155BC (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetSetReport @ 0x1C0018440 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C001CFC4 (HidpPdoRequestDIrp.c)
 *     HidpStartCollectionPDO @ 0x1C0031550 (HidpStartCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLd @ 0x1C0015DF8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015DF8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015DF8: mov     rax, rsp
 * 00000001C0015DFB: mov     [rax+8], rbx
 * 00000001C0015DFF: mov     [rax+10h], rbp
 * 00000001C0015E03: mov     [rax+18h], rsi
 * 00000001C0015E07: mov     [rax+20h], rdi
 * 00000001C0015E0B: push    r12
 * 00000001C0015E0D: push    r14
 * 00000001C0015E0F: push    r15
 * 00000001C0015E11: sub     rsp, 80h
 * 00000001C0015E18: mov     r14d, r8d
 * 00000001C0015E1B: mov     r15, rcx
 * 00000001C0015E1E: mov     edi, r8d
 * 00000001C0015E21: shr     rdi, 10h
 * 00000001C0015E25: movzx   esi, dl
 * 00000001C0015E28: lea     ebx, [r14-1]
 * 00000001C0015E2C: movzx   ebp, r9w
 * 00000001C0015E30: mov     r10d, ebx
 * 00000001C0015E33: and     ebx, 1Fh
 * 00000001C0015E36: shr     r10, 5
 * 00000001C0015E3A: lea     rax, [rdi+rdi*4]
 * 00000001C0015E3E: and     r10d, 7FFh
 * 00000001C0015E45: mov     edx, ebx
 * 00000001C0015E47: mov     ebx, 4
 * 00000001C0015E4C: lea     r11, [r10+rax*4]
 * 00000001C0015E50: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0015E57: lea     r12d, [rbx+4]
 * 00000001C0015E5B: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0015E60: bt      eax, edx
 * 00000001C0015E63: jnb     loc_1C0015EFB
 * 00000001C0015E69: lea     rcx, [rdi+rdi*4]
 * 00000001C0015E6D: add     rcx, rcx
 * 00000001C0015E70: cmp     [r10+rcx*8+29h], sil
 * 00000001C0015E75: jb      loc_1C0015EFB
 * 00000001C0015E7B: and     [rsp+98h+var_28], 0
 * 00000001C0015E81: lea     rdx, [rsp+98h+arg_48]
 * 00000001C0015E89: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0015E90: mov     r9d, ebp
 * 00000001C0015E93: mov     r8, [rsp+98h+arg_20]
 * 00000001C0015E9B: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0015EA0: mov     [rsp+98h+var_30], rbx
 * 00000001C0015EA5: mov     [rsp+98h+var_38], rdx
 * 00000001C0015EAA: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0015EB2: mov     [rsp+98h+var_40], rbx
 * 00000001C0015EB7: mov     [rsp+98h+var_48], rdx
 * 00000001C0015EBC: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0015EC4: mov     [rsp+98h+var_50], r12
 * 00000001C0015EC9: mov     [rsp+98h+var_58], rdx
 * 00000001C0015ECE: lea     rdx, [rsp+98h+arg_30]
 * 00000001C0015ED6: mov     [rsp+98h+var_60], rbx
 * 00000001C0015EDB: mov     [rsp+98h+var_68], rdx
 * 00000001C0015EE0: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0015EE8: mov     [rsp+98h+var_70], r12
 * 00000001C0015EED: mov     [rsp+98h+var_78], rdx
 * 00000001C0015EF2: lea     edx, [rbx+27h]
 * 00000001C0015EF5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015EFB: and     [rsp+98h+var_20], 0
 * 00000001C0015F01: lea     rax, [rsp+98h+arg_48]
 * 00000001C0015F09: mov     r9, [rsp+98h+arg_20]
 * 00000001C0015F11: mov     r8d, r14d
 * 00000001C0015F14: mov     [rsp+98h+var_28], rbx
 * 00000001C0015F19: mov     edx, esi
 * 00000001C0015F1B: mov     [rsp+98h+var_30], rax
 * 00000001C0015F20: mov     rcx, r15
 * 00000001C0015F23: mov     [rsp+98h+var_38], rbx
 * 00000001C0015F28: lea     rax, [rsp+98h+arg_40]
 * 00000001C0015F30: mov     [rsp+98h+var_40], rax
 * 00000001C0015F35: lea     rax, [rsp+98h+arg_38]
 * 00000001C0015F3D: mov     [rsp+98h+var_48], r12
 * 00000001C0015F42: mov     [rsp+98h+var_50], rax
 * 00000001C0015F47: lea     rax, [rsp+98h+arg_30]
 * 00000001C0015F4F: mov     [rsp+98h+var_58], rbx
 * 00000001C0015F54: mov     [rsp+98h+var_60], rax
 * 00000001C0015F59: lea     rax, [rsp+98h+arg_28]
 * 00000001C0015F61: mov     [rsp+98h+var_68], r12
 * 00000001C0015F66: mov     [rsp+98h+var_70], rax
 * 00000001C0015F6B: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C0015F70: call    cs:__imp_WppAutoLogTrace
 * 00000001C0015F77: nop     dword ptr [rax+rax+00h]
 * 00000001C0015F7C: lea     r11, [rsp+98h+var_18]
 * 00000001C0015F84: mov     rbx, [r11+20h]
 * 00000001C0015F88: mov     rbp, [r11+28h]
 * 00000001C0015F8C: mov     rsi, [r11+30h]
 * 00000001C0015F90: mov     rdi, [r11+38h]
 * 00000001C0015F94: mov     rsp, r11
 * 00000001C0015F97: pop     r15
 * 00000001C0015F99: pop     r14
 * 00000001C0015F9B: pop     r12
 * 00000001C0015F9D: retn
 */
