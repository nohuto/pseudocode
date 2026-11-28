/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C0017FB8
 * Callers:
 *     HidpDbgBreak @ 0x1C0015BE0 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C0017FB8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017FB8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017FB8: mov     rax, rsp
 * 00000001C0017FBB: mov     [rax+8], rbx
 * 00000001C0017FBF: mov     [rax+10h], rsi
 * 00000001C0017FC3: mov     [rax+18h], rdi
 * 00000001C0017FC7: mov     [rax+20h], r12
 * 00000001C0017FCB: push    r15
 * 00000001C0017FCD: sub     rsp, 40h
 * 00000001C0017FD1: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0017FD8: lea     r15, aNull_0; "NULL"
 * 00000001C0017FDF: mov     rsi, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0017FE6: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0017FEA: mov     rdi, [rsp+48h+arg_28]
 * 00000001C0017FEF: mov     eax, [rcx+2Ch]
 * 00000001C0017FF2: lea     r12d, [rbx+44h]
 * 00000001C0017FF6: test    al, al
 * 00000001C0017FF8: jns     short loc_1C001805D
 * 00000001C0017FFA: cmp     byte ptr [rcx+29h], 2
 * 00000001C0017FFE: jb      short loc_1C001805D
 * 00000001C0018000: test    rdi, rdi
 * 00000001C0018003: jz      short loc_1C0018016
 * 00000001C0018005: mov     rdx, rbx
 * 00000001C0018008: inc     rdx
 * 00000001C001800B: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001800F: jnz     short loc_1C0018008
 * 00000001C0018011: inc     rdx
 * 00000001C0018014: jmp     short loc_1C001801B
 * 00000001C0018016: mov     edx, 5
 * 00000001C001801B: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0018022: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0018029: test    rdi, rdi
 * 00000001C001802C: movzx   r9d, r12w
 * 00000001C0018030: mov     rcx, rdi
 * 00000001C0018033: cmovz   rcx, r15
 * 00000001C0018037: and     [rsp+48h+var_18], 0
 * 00000001C001803D: mov     [rsp+48h+var_20], rdx
 * 00000001C0018042: mov     edx, 2Bh ; '+'
 * 00000001C0018047: mov     [rsp+48h+var_28], rcx
 * 00000001C001804C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018053: mov     rcx, [rcx+18h]
 * 00000001C0018057: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001805D: test    rdi, rdi
 * 00000001C0018060: jz      short loc_1C0018070
 * 00000001C0018062: inc     rbx
 * 00000001C0018065: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0018069: jnz     short loc_1C0018062
 * 00000001C001806B: inc     rbx
 * 00000001C001806E: jmp     short loc_1C0018075
 * 00000001C0018070: mov     ebx, 5
 * 00000001C0018075: test    rdi, rdi
 * 00000001C0018078: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C001807F: mov     edx, 2
 * 00000001C0018084: mov     rcx, rsi
 * 00000001C0018087: cmovz   rdi, r15
 * 00000001C001808B: and     [rsp+48h+var_10], 0
 * 00000001C0018091: mov     [rsp+48h+var_18], rbx
 * 00000001C0018096: mov     [rsp+48h+var_20], rdi
 * 00000001C001809B: lea     r8d, [rdx+6]
 * 00000001C001809F: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C00180A5: call    cs:__imp_WppAutoLogTrace
 * 00000001C00180AC: nop     dword ptr [rax+rax+00h]
 * 00000001C00180B1: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00180B6: mov     rsi, [rsp+48h+arg_8]
 * 00000001C00180BB: mov     rdi, [rsp+48h+arg_10]
 * 00000001C00180C0: mov     r12, [rsp+48h+arg_18]
 * 00000001C00180C5: add     rsp, 40h
 * 00000001C00180C9: pop     r15
 * 00000001C00180CB: retn
 */
