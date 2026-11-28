/*
 * XREFs of sub_1C0017CD4 @ 0x1C0017CD4
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0017CD4 @ 0x1C0017CD4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017CD4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017CD4: mov     rax, rsp
 * 00000001C0017CD7: mov     [rax+8], rbx
 * 00000001C0017CDB: mov     [rax+10h], rbp
 * 00000001C0017CDF: mov     [rax+18h], rsi
 * 00000001C0017CE3: mov     [rax+20h], rdi
 * 00000001C0017CE7: push    r15
 * 00000001C0017CE9: sub     rsp, 40h
 * 00000001C0017CED: mov     esi, r8d
 * 00000001C0017CF0: mov     rbp, rcx
 * 00000001C0017CF3: mov     ebx, r8d
 * 00000001C0017CF6: mov     r15d, 0Ah
 * 00000001C0017CFC: shr     rbx, 10h
 * 00000001C0017D00: movzx   edi, dl
 * 00000001C0017D03: lea     r11d, [rsi-1]
 * 00000001C0017D07: mov     r9d, r11d
 * 00000001C0017D0A: and     r11d, 1Fh
 * 00000001C0017D0E: shr     r9, 5
 * 00000001C0017D12: lea     rax, [rbx+rbx*4]
 * 00000001C0017D16: and     r9d, 7FFh
 * 00000001C0017D1D: mov     edx, r11d
 * 00000001C0017D20: mov     r11, cs:off_1C0034008
 * 00000001C0017D27: lea     r10, [r9+rax*4]
 * 00000001C0017D2B: mov     eax, [r11+r10*4+2Ch]
 * 00000001C0017D30: bt      eax, edx
 * 00000001C0017D33: jnb     short loc_1C0017D7B
 * 00000001C0017D35: lea     rcx, [rbx+rbx*4]
 * 00000001C0017D39: add     rcx, rcx
 * 00000001C0017D3C: cmp     [r11+rcx*8+29h], dil
 * 00000001C0017D41: jb      short loc_1C0017D7B
 * 00000001C0017D43: and     [rsp+48h+var_18], 0
 * 00000001C0017D49: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0017D4E: mov     rax, cs:qword_1C0035A70
 * 00000001C0017D55: mov     r8, [rsp+48h+arg_20]
 * 00000001C0017D5A: mov     rcx, [r11+rcx*8+18h]
 * 00000001C0017D5F: mov     [rsp+48h+var_20], 4
 * 00000001C0017D68: mov     [rsp+48h+var_28], rdx
 * 00000001C0017D6D: lea     edx, [r15+21h]
 * 00000001C0017D71: movzx   r9d, r15w
 * 00000001C0017D75: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0017D7B: and     [rsp+48h+var_10], 0
 * 00000001C0017D81: lea     rax, [rsp+48h+arg_28]
 * 00000001C0017D86: mov     r9, [rsp+48h+arg_20]
 * 00000001C0017D8B: mov     r8d, esi
 * 00000001C0017D8E: mov     [rsp+48h+var_18], 4
 * 00000001C0017D97: mov     edx, edi
 * 00000001C0017D99: mov     [rsp+48h+var_20], rax
 * 00000001C0017D9E: mov     rcx, rbp
 * 00000001C0017DA1: mov     word ptr [rsp+48h+var_28], r15w
 * 00000001C0017DA7: call    cs:WppAutoLogTrace
 * 00000001C0017DAE: nop     dword ptr [rax+rax+00h]
 * 00000001C0017DB3: mov     rbx, [rsp+48h+arg_0]
 * 00000001C0017DB8: mov     rbp, [rsp+48h+arg_8]
 * 00000001C0017DBD: mov     rsi, [rsp+48h+arg_10]
 * 00000001C0017DC2: mov     rdi, [rsp+48h+arg_18]
 * 00000001C0017DC7: add     rsp, 40h
 * 00000001C0017DCB: pop     r15
 * 00000001C0017DCD: retn
 */
