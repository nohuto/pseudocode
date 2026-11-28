/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C00210BC
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00621BC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C00210BC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00210BC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00210BC: mov     rax, rsp
 * 00000001C00210BF: mov     [rax+8], rbx
 * 00000001C00210C3: mov     [rax+10h], rsi
 * 00000001C00210C7: mov     [rax+18h], rdi
 * 00000001C00210CB: mov     [rax+20h], r12
 * 00000001C00210CF: push    r15
 * 00000001C00210D1: sub     rsp, 40h
 * 00000001C00210D5: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C00210DC: lea     r15, aNull; "NULL"
 * 00000001C00210E3: mov     rdi, [rsp+48h+arg_28]
 * 00000001C00210E8: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00210EC: mov     rsi, rcx
 * 00000001C00210EF: mov     eax, [rdx+2Ch]
 * 00000001C00210F2: lea     r12d, [rbx+1Ah]
 * 00000001C00210F6: test    al, 8
 * 00000001C00210F8: jz      short loc_1C002115D
 * 00000001C00210FA: cmp     byte ptr [rdx+29h], 3
 * 00000001C00210FE: jb      short loc_1C002115D
 * 00000001C0021100: test    rdi, rdi
 * 00000001C0021103: jz      short loc_1C0021116
 * 00000001C0021105: mov     rdx, rbx
 * 00000001C0021108: inc     rdx
 * 00000001C002110B: cmp     byte ptr [rdi+rdx], 0
 * 00000001C002110F: jnz     short loc_1C0021108
 * 00000001C0021111: inc     rdx
 * 00000001C0021114: jmp     short loc_1C002111B
 * 00000001C0021116: mov     edx, 5
 * 00000001C002111B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0021122: lea     r8, WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids
 * 00000001C0021129: test    rdi, rdi
 * 00000001C002112C: movzx   r9d, r12w
 * 00000001C0021130: mov     rcx, rdi
 * 00000001C0021133: cmovz   rcx, r15
 * 00000001C0021137: and     [rsp+48h+var_18], 0
 * 00000001C002113D: mov     [rsp+48h+var_20], rdx
 * 00000001C0021142: mov     edx, 2Bh ; '+'
 * 00000001C0021147: mov     [rsp+48h+var_28], rcx
 * 00000001C002114C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0021153: mov     rcx, [rcx+18h]
 * 00000001C0021157: call    cs:__guard_dispatch_icall_fptr
 * 00000001C002115D: test    rdi, rdi
 * 00000001C0021160: jz      short loc_1C0021170
 * 00000001C0021162: inc     rbx
 * 00000001C0021165: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0021169: jnz     short loc_1C0021162
 * 00000001C002116B: inc     rbx
 * 00000001C002116E: jmp     short loc_1C0021175
 * 00000001C0021170: mov     ebx, 5
 * 00000001C0021175: test    rdi, rdi
 * 00000001C0021178: lea     r9, WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids
 * 00000001C002117F: mov     edx, 3
 * 00000001C0021184: mov     rcx, rsi
 * 00000001C0021187: cmovz   rdi, r15
 * 00000001C002118B: and     [rsp+48h+var_10], 0
 * 00000001C0021191: mov     [rsp+48h+var_18], rbx
 * 00000001C0021196: mov     [rsp+48h+var_20], rdi
 * 00000001C002119B: lea     r8d, [rdx+1]
 * 00000001C002119F: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C00211A5: call    cs:__imp_WppAutoLogTrace
 * 00000001C00211AC: nop     dword ptr [rax+rax+00h]
 * 00000001C00211B1: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00211B6: mov     rsi, [rsp+48h+arg_8]
 * 00000001C00211BB: mov     rdi, [rsp+48h+arg_10]
 * 00000001C00211C0: mov     r12, [rsp+48h+arg_18]
 * 00000001C00211C5: add     rsp, 40h
 * 00000001C00211C9: pop     r15
 * 00000001C00211CB: retn
 */
