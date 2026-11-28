/*
 * XREFs of sub_1C0019E60 @ 0x1C0019E60
 * Callers:
 *     sub_1C0017DE0 @ 0x1C0017DE0 (sub_1C0017DE0.c)
 *     sub_1C0017E50 @ 0x1C0017E50 (sub_1C0017E50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0019E60 @ 0x1C0019E60
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019E60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019E60: mov     r11, rsp
 * 00000001C0019E63: mov     [r11+8], rbx
 * 00000001C0019E67: push    rdi
 * 00000001C0019E68: sub     rsp, 50h
 * 00000001C0019E6C: mov     rdi, rcx
 * 00000001C0019E6F: movzx   ebx, r9w
 * 00000001C0019E73: mov     rcx, cs:off_1C0034008
 * 00000001C0019E7A: mov     eax, [rcx+2Ch]
 * 00000001C0019E7D: test    al, 10h
 * 00000001C0019E7F: jz      short loc_1C0019ECC
 * 00000001C0019E81: cmp     byte ptr [rcx+29h], 4
 * 00000001C0019E85: jb      short loc_1C0019ECC
 * 00000001C0019E87: and     qword ptr [r11-18h], 0
 * 00000001C0019E8C: lea     rdx, [r11+38h]
 * 00000001C0019E90: mov     rax, cs:qword_1C0035A70
 * 00000001C0019E97: lea     r8, unk_1C0029AE0
 * 00000001C0019E9E: mov     rcx, [rcx+18h]
 * 00000001C0019EA2: mov     r9d, ebx
 * 00000001C0019EA5: mov     qword ptr [r11-20h], 8
 * 00000001C0019EAD: mov     [r11-28h], rdx
 * 00000001C0019EB1: lea     rdx, [r11+30h]
 * 00000001C0019EB5: mov     qword ptr [r11-30h], 4
 * 00000001C0019EBD: mov     [r11-38h], rdx
 * 00000001C0019EC1: mov     edx, 2Bh ; '+'
 * 00000001C0019EC6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019ECC: and     [rsp+58h+var_10], 0
 * 00000001C0019ED2: lea     rax, [rsp+58h+arg_30]
 * 00000001C0019EDA: mov     [rsp+58h+var_18], 8
 * 00000001C0019EE3: lea     r9, unk_1C0029AE0
 * 00000001C0019EEA: mov     [rsp+58h+var_20], rax
 * 00000001C0019EEF: mov     edx, 4
 * 00000001C0019EF4: lea     rax, [rsp+58h+arg_28]
 * 00000001C0019EFC: mov     [rsp+58h+var_28], 4
 * 00000001C0019F05: mov     [rsp+58h+var_30], rax
 * 00000001C0019F0A: mov     rcx, rdi
 * 00000001C0019F0D: mov     [rsp+58h+var_38], bx
 * 00000001C0019F12: lea     r8d, [rdx+1]
 * 00000001C0019F16: call    cs:WppAutoLogTrace
 * 00000001C0019F1D: nop     dword ptr [rax+rax+00h]
 * 00000001C0019F22: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0019F27: add     rsp, 50h
 * 00000001C0019F2B: pop     rdi
 * 00000001C0019F2C: retn
 */
