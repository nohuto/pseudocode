/*
 * XREFs of WPP_RECORDER_SF_DL @ 0x1C00034A0
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0002F54 (PciBus_WakeStateM.c)
 *     PciBus_PowerStateM @ 0x1C0018F64 (PciBus_PowerStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DL @ 0x1C00034A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00034A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00034A0: mov     [rsp+arg_0], rbx
 * 00000001C00034A5: mov     [rsp+arg_8], rsi
 * 00000001C00034AA: push    rdi
 * 00000001C00034AB: sub     rsp, 50h
 * 00000001C00034AF: mov     rdi, rcx
 * 00000001C00034B2: movzx   ebx, r9w
 * 00000001C00034B6: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00034BD: mov     esi, 4
 * 00000001C00034C2: mov     eax, [rcx+2Ch]
 * 00000001C00034C5: test    al, 10h
 * 00000001C00034C7: jnz     loc_1C001214E
 * 00000001C00034CD: and     [rsp+58h+var_10], 0
 * 00000001C00034D3: lea     rax, [rsp+58h+arg_30]
 * 00000001C00034DB: mov     [rsp+58h+var_18], rsi
 * 00000001C00034E0: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C00034E7: mov     [rsp+58h+var_20], rax
 * 00000001C00034EC: mov     r8d, 5
 * 00000001C00034F2: lea     rax, [rsp+58h+arg_28]
 * 00000001C00034FA: mov     [rsp+58h+var_28], rsi
 * 00000001C00034FF: mov     [rsp+58h+var_30], rax
 * 00000001C0003504: mov     edx, esi
 * 00000001C0003506: mov     rcx, rdi
 * 00000001C0003509: mov     word ptr [rsp+58h+var_38], bx
 * 00000001C000350E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0003515: nop     dword ptr [rax+rax+00h]
 * 00000001C000351A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000351F: mov     rsi, [rsp+58h+arg_8]
 * 00000001C0003524: add     rsp, 50h
 * 00000001C0003528: pop     rdi
 * 00000001C0003529: retn
 * 00000001C001214E: cmp     [rcx+29h], sil
 * 00000001C0012152: jb      loc_1C00034CD
 * 00000001C0012158: and     [rsp+58h+var_18], 0
 * 00000001C001215E: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0012166: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001216D: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0012174: mov     rcx, [rcx+18h]
 * 00000001C0012178: mov     r9d, ebx
 * 00000001C001217B: mov     [rsp+58h+var_20], rsi
 * 00000001C0012180: mov     [rsp+58h+var_28], rdx
 * 00000001C0012185: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001218D: mov     [rsp+58h+var_30], rsi
 * 00000001C0012192: mov     [rsp+58h+var_38], rdx
 * 00000001C0012197: mov     edx, 2Bh ; '+'
 * 00000001C001219C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00121A2: nop
 * 00000001C00121A3: jmp     loc_1C00034CD
 */
