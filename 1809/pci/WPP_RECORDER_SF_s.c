/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C00207E0
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C005FB9C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C00207E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00207E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00207E0: mov     rax, rsp
 * 00000001C00207E3: mov     [rax+8], rbx
 * 00000001C00207E7: mov     [rax+10h], rsi
 * 00000001C00207EB: mov     [rax+18h], rdi
 * 00000001C00207EF: mov     [rax+20h], r12
 * 00000001C00207F3: push    r15
 * 00000001C00207F5: sub     rsp, 40h
 * 00000001C00207F9: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0020800: lea     r15, aNull; "NULL"
 * 00000001C0020807: mov     rdi, [rsp+48h+arg_28]
 * 00000001C002080C: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0020810: mov     rsi, rcx
 * 00000001C0020813: mov     eax, [rdx+2Ch]
 * 00000001C0020816: lea     r12d, [rbx+1Ah]
 * 00000001C002081A: test    al, 8
 * 00000001C002081C: jz      short loc_1C0020881
 * 00000001C002081E: cmp     byte ptr [rdx+29h], 3
 * 00000001C0020822: jb      short loc_1C0020881
 * 00000001C0020824: test    rdi, rdi
 * 00000001C0020827: jz      short loc_1C002083A
 * 00000001C0020829: mov     rdx, rbx
 * 00000001C002082C: inc     rdx
 * 00000001C002082F: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0020833: jnz     short loc_1C002082C
 * 00000001C0020835: inc     rdx
 * 00000001C0020838: jmp     short loc_1C002083F
 * 00000001C002083A: mov     edx, 5
 * 00000001C002083F: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0020846: lea     r8, WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids
 * 00000001C002084D: test    rdi, rdi
 * 00000001C0020850: movzx   r9d, r12w
 * 00000001C0020854: mov     rcx, rdi
 * 00000001C0020857: cmovz   rcx, r15
 * 00000001C002085B: and     [rsp+48h+var_18], 0
 * 00000001C0020861: mov     [rsp+48h+var_20], rdx
 * 00000001C0020866: mov     edx, 2Bh ; '+'
 * 00000001C002086B: mov     [rsp+48h+var_28], rcx
 * 00000001C0020870: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0020877: mov     rcx, [rcx+18h]
 * 00000001C002087B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0020881: test    rdi, rdi
 * 00000001C0020884: jz      short loc_1C0020894
 * 00000001C0020886: inc     rbx
 * 00000001C0020889: cmp     byte ptr [rdi+rbx], 0
 * 00000001C002088D: jnz     short loc_1C0020886
 * 00000001C002088F: inc     rbx
 * 00000001C0020892: jmp     short loc_1C0020899
 * 00000001C0020894: mov     ebx, 5
 * 00000001C0020899: test    rdi, rdi
 * 00000001C002089C: lea     r9, WPP_6a634ec9cce13fc4f65e99e3f4c3f349_Traceguids
 * 00000001C00208A3: mov     edx, 3
 * 00000001C00208A8: mov     rcx, rsi
 * 00000001C00208AB: cmovz   rdi, r15
 * 00000001C00208AF: and     [rsp+48h+var_10], 0
 * 00000001C00208B5: mov     [rsp+48h+var_18], rbx
 * 00000001C00208BA: mov     [rsp+48h+var_20], rdi
 * 00000001C00208BF: lea     r8d, [rdx+1]
 * 00000001C00208C3: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C00208C9: call    cs:__imp_WppAutoLogTrace
 * 00000001C00208D0: nop     dword ptr [rax+rax+00h]
 * 00000001C00208D5: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00208DA: mov     rsi, [rsp+48h+arg_8]
 * 00000001C00208DF: mov     rdi, [rsp+48h+arg_10]
 * 00000001C00208E4: mov     r12, [rsp+48h+arg_18]
 * 00000001C00208E9: add     rsp, 40h
 * 00000001C00208ED: pop     r15
 * 00000001C00208EF: retn
 */
