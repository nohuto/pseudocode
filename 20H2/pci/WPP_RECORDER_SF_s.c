/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C0027948
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C006AF7C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C0027948
 * Reason: Hex-Rays returned no pseudocode for 0x1C0027948
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0027948: mov     rax, rsp
 * 00000001C002794B: mov     [rax+8], rbx
 * 00000001C002794F: mov     [rax+10h], rsi
 * 00000001C0027953: mov     [rax+18h], rdi
 * 00000001C0027957: mov     [rax+20h], r12
 * 00000001C002795B: push    r15
 * 00000001C002795D: sub     rsp, 40h
 * 00000001C0027961: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0027968: lea     r15, aNull; "NULL"
 * 00000001C002796F: mov     rdi, [rsp+48h+arg_28]
 * 00000001C0027974: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0027978: mov     rsi, rcx
 * 00000001C002797B: mov     eax, [rdx+2Ch]
 * 00000001C002797E: lea     r12d, [rbx+1Ah]
 * 00000001C0027982: test    al, 8
 * 00000001C0027984: jz      short loc_1C00279E9
 * 00000001C0027986: cmp     byte ptr [rdx+29h], 3
 * 00000001C002798A: jb      short loc_1C00279E9
 * 00000001C002798C: test    rdi, rdi
 * 00000001C002798F: jz      short loc_1C00279A2
 * 00000001C0027991: mov     rdx, rbx
 * 00000001C0027994: inc     rdx
 * 00000001C0027997: cmp     byte ptr [rdi+rdx], 0
 * 00000001C002799B: jnz     short loc_1C0027994
 * 00000001C002799D: inc     rdx
 * 00000001C00279A0: jmp     short loc_1C00279A7
 * 00000001C00279A2: mov     edx, 5
 * 00000001C00279A7: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00279AE: lea     r8, WPP_f0135661a77931b4bd95bdca3fb32940_Traceguids
 * 00000001C00279B5: test    rdi, rdi
 * 00000001C00279B8: movzx   r9d, r12w
 * 00000001C00279BC: mov     rcx, rdi
 * 00000001C00279BF: cmovz   rcx, r15
 * 00000001C00279C3: and     [rsp+48h+var_18], 0
 * 00000001C00279C9: mov     [rsp+48h+var_20], rdx
 * 00000001C00279CE: mov     edx, 2Bh ; '+'
 * 00000001C00279D3: mov     [rsp+48h+var_28], rcx
 * 00000001C00279D8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00279DF: mov     rcx, [rcx+18h]
 * 00000001C00279E3: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00279E9: test    rdi, rdi
 * 00000001C00279EC: jz      short loc_1C00279FC
 * 00000001C00279EE: inc     rbx
 * 00000001C00279F1: cmp     byte ptr [rdi+rbx], 0
 * 00000001C00279F5: jnz     short loc_1C00279EE
 * 00000001C00279F7: inc     rbx
 * 00000001C00279FA: jmp     short loc_1C0027A01
 * 00000001C00279FC: mov     ebx, 5
 * 00000001C0027A01: test    rdi, rdi
 * 00000001C0027A04: lea     r9, WPP_f0135661a77931b4bd95bdca3fb32940_Traceguids
 * 00000001C0027A0B: mov     edx, 3
 * 00000001C0027A10: mov     rcx, rsi
 * 00000001C0027A13: cmovz   rdi, r15
 * 00000001C0027A17: and     [rsp+48h+var_10], 0
 * 00000001C0027A1D: mov     [rsp+48h+var_18], rbx
 * 00000001C0027A22: mov     [rsp+48h+var_20], rdi
 * 00000001C0027A27: lea     r8d, [rdx+1]
 * 00000001C0027A2B: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C0027A31: call    cs:__imp_WppAutoLogTrace
 * 00000001C0027A38: nop     dword ptr [rax+rax+00h]
 * 00000001C0027A3D: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0027A42: mov     rsi, [rsp+48h+arg_8]
 * 00000001C0027A47: mov     rdi, [rsp+48h+arg_10]
 * 00000001C0027A4C: mov     r12, [rsp+48h+arg_18]
 * 00000001C0027A51: add     rsp, 40h
 * 00000001C0027A55: pop     r15
 * 00000001C0027A57: retn
 */
