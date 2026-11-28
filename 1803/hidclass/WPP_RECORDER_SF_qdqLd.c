/*
 * XREFs of WPP_RECORDER_SF_qdqLd @ 0x1C000F768
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001010 (HidpIrpMajorClose.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0007888 (HidpIrpMajorINTERNALDeviceControl.c)
 *     HidpGetSetReport @ 0x1C000C660 (HidpGetSetReport.c)
 *     HidpPdoRequestDIrp @ 0x1C00146F8 (HidpPdoRequestDIrp.c)
 *     AllClientPDOsInitialized @ 0x1C002795C (AllClientPDOsInitialized.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLd @ 0x1C000F768
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F768
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F768: mov     rax, rsp
 * 00000001C000F76B: mov     [rax+8], rbx
 * 00000001C000F76F: mov     [rax+10h], rbp
 * 00000001C000F773: mov     [rax+18h], rsi
 * 00000001C000F777: mov     [rax+20h], rdi
 * 00000001C000F77B: push    r12
 * 00000001C000F77D: push    r14
 * 00000001C000F77F: push    r15
 * 00000001C000F781: sub     rsp, 80h
 * 00000001C000F788: mov     r14d, r8d
 * 00000001C000F78B: mov     sil, dl
 * 00000001C000F78E: mov     edi, r8d
 * 00000001C000F791: movzx   ebp, r9w
 * 00000001C000F795: shr     rdi, 10h
 * 00000001C000F799: mov     r15, rcx
 * 00000001C000F79C: lea     ebx, [r14-1]
 * 00000001C000F7A0: mov     r10d, ebx
 * 00000001C000F7A3: and     ebx, 1Fh
 * 00000001C000F7A6: shr     r10, 5
 * 00000001C000F7AA: lea     rax, [rdi+rdi*4]
 * 00000001C000F7AE: and     r10d, 7FFh
 * 00000001C000F7B5: mov     edx, ebx
 * 00000001C000F7B7: mov     ebx, 4
 * 00000001C000F7BC: lea     r11, [r10+rax*4]
 * 00000001C000F7C0: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F7C7: lea     r12d, [rbx+4]
 * 00000001C000F7CB: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F7D0: bt      eax, edx
 * 00000001C000F7D3: jnb     loc_1C000F86C
 * 00000001C000F7D9: lea     rcx, [rdi+rdi*4]
 * 00000001C000F7DD: add     rcx, rcx
 * 00000001C000F7E0: cmp     [r10+rcx*8+29h], sil
 * 00000001C000F7E5: jb      loc_1C000F86C
 * 00000001C000F7EB: and     [rsp+98h+var_28], 0
 * 00000001C000F7F1: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000F7F9: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000F800: mov     r8, [rsp+98h+arg_20]
 * 00000001C000F808: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000F80D: mov     [rsp+98h+var_30], rbx
 * 00000001C000F812: mov     [rsp+98h+var_38], rdx
 * 00000001C000F817: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000F81F: mov     [rsp+98h+var_40], rbx
 * 00000001C000F824: mov     [rsp+98h+var_48], rdx
 * 00000001C000F829: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000F831: mov     [rsp+98h+var_50], r12
 * 00000001C000F836: mov     [rsp+98h+var_58], rdx
 * 00000001C000F83B: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000F843: mov     [rsp+98h+var_60], rbx
 * 00000001C000F848: mov     [rsp+98h+var_68], rdx
 * 00000001C000F84D: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000F855: mov     [rsp+98h+var_70], r12
 * 00000001C000F85A: mov     [rsp+98h+var_78], rdx
 * 00000001C000F85F: lea     edx, [rbx+27h]
 * 00000001C000F862: movzx   r9d, r9w
 * 00000001C000F866: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F86C: and     [rsp+98h+var_20], 0
 * 00000001C000F872: lea     rax, [rsp+98h+arg_48]
 * 00000001C000F87A: mov     r9, [rsp+98h+arg_20]
 * 00000001C000F882: mov     r8d, r14d
 * 00000001C000F885: mov     [rsp+98h+var_28], rbx
 * 00000001C000F88A: mov     rcx, r15
 * 00000001C000F88D: mov     [rsp+98h+var_30], rax
 * 00000001C000F892: lea     rax, [rsp+98h+arg_40]
 * 00000001C000F89A: mov     [rsp+98h+var_38], rbx
 * 00000001C000F89F: mov     [rsp+98h+var_40], rax
 * 00000001C000F8A4: lea     rax, [rsp+98h+arg_38]
 * 00000001C000F8AC: mov     [rsp+98h+var_48], r12
 * 00000001C000F8B1: mov     [rsp+98h+var_50], rax
 * 00000001C000F8B6: lea     rax, [rsp+98h+arg_30]
 * 00000001C000F8BE: mov     [rsp+98h+var_58], rbx
 * 00000001C000F8C3: mov     [rsp+98h+var_60], rax
 * 00000001C000F8C8: lea     rax, [rsp+98h+arg_28]
 * 00000001C000F8D0: mov     [rsp+98h+var_68], r12
 * 00000001C000F8D5: mov     [rsp+98h+var_70], rax
 * 00000001C000F8DA: movzx   edx, sil
 * 00000001C000F8DE: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C000F8E3: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F8E9: lea     r11, [rsp+98h+var_18]
 * 00000001C000F8F1: mov     rbx, [r11+20h]
 * 00000001C000F8F5: mov     rbp, [r11+28h]
 * 00000001C000F8F9: mov     rsi, [r11+30h]
 * 00000001C000F8FD: mov     rdi, [r11+38h]
 * 00000001C000F901: mov     rsp, r11
 * 00000001C000F904: pop     r15
 * 00000001C000F906: pop     r14
 * 00000001C000F908: pop     r12
 * 00000001C000F90A: retn
 */
