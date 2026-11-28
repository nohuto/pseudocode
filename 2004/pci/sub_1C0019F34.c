/*
 * XREFs of sub_1C0019F34 @ 0x1C0019F34
 * Callers:
 *     sub_1C0018740 @ 0x1C0018740 (sub_1C0018740.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0019F34 @ 0x1C0019F34
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019F34
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019F34: mov     r11, rsp
 * 00000001C0019F37: mov     [r11+8], rbx
 * 00000001C0019F3B: push    rsi
 * 00000001C0019F3C: sub     rsp, 40h
 * 00000001C0019F40: mov     rbx, rcx
 * 00000001C0019F43: mov     esi, 2Ah ; '*'
 * 00000001C0019F48: mov     rcx, cs:off_1C0034008
 * 00000001C0019F4F: mov     eax, [rcx+2Ch]
 * 00000001C0019F52: test    al, 2
 * 00000001C0019F54: jz      short loc_1C0019F90
 * 00000001C0019F56: cmp     byte ptr [rcx+29h], 4
 * 00000001C0019F5A: jb      short loc_1C0019F90
 * 00000001C0019F5C: and     qword ptr [r11-18h], 0
 * 00000001C0019F61: lea     rdx, [r11+30h]
 * 00000001C0019F65: mov     rax, cs:qword_1C0035A70
 * 00000001C0019F6C: lea     r8, unk_1C0029AE0
 * 00000001C0019F73: mov     rcx, [rcx+18h]
 * 00000001C0019F77: mov     qword ptr [r11-20h], 8
 * 00000001C0019F7F: mov     [r11-28h], rdx
 * 00000001C0019F83: lea     edx, [rsi+1]
 * 00000001C0019F86: movzx   r9d, si
 * 00000001C0019F8A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019F90: and     [rsp+48h+var_10], 0
 * 00000001C0019F96: lea     rax, [rsp+48h+arg_28]
 * 00000001C0019F9B: mov     edx, 4
 * 00000001C0019FA0: mov     [rsp+48h+var_18], 8
 * 00000001C0019FA9: mov     [rsp+48h+var_20], rax
 * 00000001C0019FAE: lea     r9, unk_1C0029AE0
 * 00000001C0019FB5: mov     rcx, rbx
 * 00000001C0019FB8: mov     [rsp+48h+var_28], si
 * 00000001C0019FBD: lea     r8d, [rdx-2]
 * 00000001C0019FC1: call    cs:WppAutoLogTrace
 * 00000001C0019FC8: nop     dword ptr [rax+rax+00h]
 * 00000001C0019FCD: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0019FD2: add     rsp, 40h
 * 00000001C0019FD6: pop     rsi
 * 00000001C0019FD7: retn
 */
