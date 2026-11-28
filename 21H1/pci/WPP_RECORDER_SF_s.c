/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C0026708
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00688FC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C0026708
 * Reason: Hex-Rays returned no pseudocode for 0x1C0026708
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0026708: mov     rax, rsp
 * 00000001C002670B: mov     [rax+8], rbx
 * 00000001C002670F: mov     [rax+10h], rsi
 * 00000001C0026713: mov     [rax+18h], rdi
 * 00000001C0026717: mov     [rax+20h], r12
 * 00000001C002671B: push    r15
 * 00000001C002671D: sub     rsp, 40h
 * 00000001C0026721: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0026728: lea     r15, aNull; "NULL"
 * 00000001C002672F: mov     rdi, [rsp+48h+arg_28]
 * 00000001C0026734: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0026738: mov     rsi, rcx
 * 00000001C002673B: mov     eax, [rdx+2Ch]
 * 00000001C002673E: lea     r12d, [rbx+1Ah]
 * 00000001C0026742: test    al, 8
 * 00000001C0026744: jz      short loc_1C00267A9
 * 00000001C0026746: cmp     byte ptr [rdx+29h], 3
 * 00000001C002674A: jb      short loc_1C00267A9
 * 00000001C002674C: test    rdi, rdi
 * 00000001C002674F: jz      short loc_1C0026762
 * 00000001C0026751: mov     rdx, rbx
 * 00000001C0026754: inc     rdx
 * 00000001C0026757: cmp     byte ptr [rdi+rdx], 0
 * 00000001C002675B: jnz     short loc_1C0026754
 * 00000001C002675D: inc     rdx
 * 00000001C0026760: jmp     short loc_1C0026767
 * 00000001C0026762: mov     edx, 5
 * 00000001C0026767: mov     rax, cs:pfnWppTraceMessage
 * 00000001C002676E: lea     r8, WPP_f36aa7e5875e3361d8dd3ce4a3a14bc5_Traceguids
 * 00000001C0026775: test    rdi, rdi
 * 00000001C0026778: movzx   r9d, r12w
 * 00000001C002677C: mov     rcx, rdi
 * 00000001C002677F: cmovz   rcx, r15
 * 00000001C0026783: and     [rsp+48h+var_18], 0
 * 00000001C0026789: mov     [rsp+48h+var_20], rdx
 * 00000001C002678E: mov     edx, 2Bh ; '+'
 * 00000001C0026793: mov     [rsp+48h+var_28], rcx
 * 00000001C0026798: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C002679F: mov     rcx, [rcx+18h]
 * 00000001C00267A3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00267A9: test    rdi, rdi
 * 00000001C00267AC: jz      short loc_1C00267BC
 * 00000001C00267AE: inc     rbx
 * 00000001C00267B1: cmp     byte ptr [rdi+rbx], 0
 * 00000001C00267B5: jnz     short loc_1C00267AE
 * 00000001C00267B7: inc     rbx
 * 00000001C00267BA: jmp     short loc_1C00267C1
 * 00000001C00267BC: mov     ebx, 5
 * 00000001C00267C1: test    rdi, rdi
 * 00000001C00267C4: lea     r9, WPP_f36aa7e5875e3361d8dd3ce4a3a14bc5_Traceguids
 * 00000001C00267CB: mov     edx, 3
 * 00000001C00267D0: mov     rcx, rsi
 * 00000001C00267D3: cmovz   rdi, r15
 * 00000001C00267D7: and     [rsp+48h+var_10], 0
 * 00000001C00267DD: mov     [rsp+48h+var_18], rbx
 * 00000001C00267E2: mov     [rsp+48h+var_20], rdi
 * 00000001C00267E7: lea     r8d, [rdx+1]
 * 00000001C00267EB: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C00267F1: call    cs:__imp_WppAutoLogTrace
 * 00000001C00267F8: nop     dword ptr [rax+rax+00h]
 * 00000001C00267FD: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0026802: mov     rsi, [rsp+48h+arg_8]
 * 00000001C0026807: mov     rdi, [rsp+48h+arg_10]
 * 00000001C002680C: mov     r12, [rsp+48h+arg_18]
 * 00000001C0026811: add     rsp, 40h
 * 00000001C0026815: pop     r15
 * 00000001C0026817: retn
 */
