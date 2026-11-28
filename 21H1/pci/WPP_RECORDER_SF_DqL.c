/*
 * XREFs of WPP_RECORDER_SF_DqL @ 0x1C00041A0
 * Callers:
 *     PciPowerDownDevice @ 0x1C0004248 (PciPowerDownDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DqL @ 0x1C00041A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00041A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00041A0: mov     [rsp+arg_0], rbx
 * 00000001C00041A5: mov     [rsp+arg_8], rbp
 * 00000001C00041AA: push    rdi
 * 00000001C00041AB: sub     rsp, 60h
 * 00000001C00041AF: mov     rbx, rcx
 * 00000001C00041B2: mov     edi, 4
 * 00000001C00041B7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00041BE: lea     ebp, [rdi+12h]
 * 00000001C00041C1: mov     eax, [rcx+2Ch]
 * 00000001C00041C4: test    al, 20h
 * 00000001C00041C6: jnz     loc_1C0012462
 * 00000001C00041CC: and     [rsp+68h+var_10], 0
 * 00000001C00041D2: lea     rax, [rsp+68h+arg_38]
 * 00000001C00041DA: mov     [rsp+68h+var_18], rdi
 * 00000001C00041DF: lea     r9, WPP_5ccef53c1c293ab0c18ecf156f9d20a7_Traceguids
 * 00000001C00041E6: mov     [rsp+68h+var_20], rax
 * 00000001C00041EB: mov     r8d, 6
 * 00000001C00041F1: mov     [rsp+68h+var_28], 8
 * 00000001C00041FA: lea     rax, [rsp+68h+arg_30]
 * 00000001C0004202: mov     [rsp+68h+var_30], rax
 * 00000001C0004207: mov     edx, edi
 * 00000001C0004209: lea     rax, [rsp+68h+arg_28]
 * 00000001C0004211: mov     [rsp+68h+var_38], rdi
 * 00000001C0004216: mov     [rsp+68h+var_40], rax
 * 00000001C000421B: mov     rcx, rbx
 * 00000001C000421E: mov     word ptr [rsp+68h+var_48], bp
 * 00000001C0004223: call    cs:__imp_WppAutoLogTrace
 * 00000001C000422A: nop     dword ptr [rax+rax+00h]
 * 00000001C000422F: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0004234: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0004239: add     rsp, 60h
 * 00000001C000423D: pop     rdi
 * 00000001C000423E: retn
 * 00000001C0012462: cmp     [rcx+29h], dil
 * 00000001C0012466: jb      loc_1C00041CC
 * 00000001C001246C: and     [rsp+68h+var_18], 0
 * 00000001C0012472: lea     rdx, [rsp+68h+arg_38]
 * 00000001C001247A: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0012481: lea     r8, WPP_5ccef53c1c293ab0c18ecf156f9d20a7_Traceguids
 * 00000001C0012488: mov     rcx, [rcx+18h]
 * 00000001C001248C: mov     [rsp+68h+var_20], rdi
 * 00000001C0012491: mov     [rsp+68h+var_28], rdx
 * 00000001C0012496: lea     rdx, [rsp+68h+arg_30]
 * 00000001C001249E: mov     [rsp+68h+var_30], 8
 * 00000001C00124A7: mov     [rsp+68h+var_38], rdx
 * 00000001C00124AC: lea     rdx, [rsp+68h+arg_28]
 * 00000001C00124B4: mov     [rsp+68h+var_40], rdi
 * 00000001C00124B9: mov     [rsp+68h+var_48], rdx
 * 00000001C00124BE: mov     edx, 2Bh ; '+'
 * 00000001C00124C3: movzx   r9d, bp
 * 00000001C00124C7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00124CD: nop
 * 00000001C00124CE: jmp     loc_1C00041CC
 */
