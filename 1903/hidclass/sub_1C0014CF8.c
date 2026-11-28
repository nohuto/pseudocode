/*
 * XREFs of sub_1C0014CF8 @ 0x1C0014CF8
 * Callers:
 *     sub_1C00046D0 @ 0x1C00046D0 (sub_1C00046D0.c)
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0014CF8 @ 0x1C0014CF8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014CF8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014CF8: mov     rax, rsp
 * 00000001C0014CFB: mov     [rax+8], rbx
 * 00000001C0014CFF: mov     [rax+10h], rsi
 * 00000001C0014D03: mov     [rax+18h], rdi
 * 00000001C0014D07: mov     [rax+20h], r12
 * 00000001C0014D0B: push    rbp
 * 00000001C0014D0C: push    r14
 * 00000001C0014D0E: push    r15
 * 00000001C0014D10: lea     rbp, [rax-1Fh]
 * 00000001C0014D14: sub     rsp, 0A0h
 * 00000001C0014D1B: mov     r14d, 4
 * 00000001C0014D21: mov     ebx, r8d
 * 00000001C0014D24: mov     r11d, r8d
 * 00000001C0014D27: mov     rsi, rcx
 * 00000001C0014D2A: shr     r11, 10h
 * 00000001C0014D2E: movzx   edi, r9w
 * 00000001C0014D32: lea     r10d, [rbx-1]
 * 00000001C0014D36: mov     edx, r10d
 * 00000001C0014D39: lea     r12d, [r14-3]
 * 00000001C0014D3D: shr     rdx, 5
 * 00000001C0014D41: lea     rax, [r11+r11*4]
 * 00000001C0014D45: and     r10d, 1Fh
 * 00000001C0014D49: lea     r15d, [r14+4]
 * 00000001C0014D4D: and     edx, 7FFh
 * 00000001C0014D53: mov     ecx, r10d
 * 00000001C0014D56: mov     r10, cs:off_1C0024008
 * 00000001C0014D5D: lea     r9, [rdx+rax*4]
 * 00000001C0014D61: mov     eax, [r10+r9*4+2Ch]
 * 00000001C0014D66: bt      eax, ecx
 * 00000001C0014D69: jnb     loc_1C0014E10
 * 00000001C0014D6F: lea     rcx, [r11+r11*4]
 * 00000001C0014D73: add     rcx, rcx
 * 00000001C0014D76: cmp     [r10+rcx*8+29h], r14b
 * 00000001C0014D7B: jb      loc_1C0014E10
 * 00000001C0014D81: and     [rsp+0B0h+var_20], 0
 * 00000001C0014D8A: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0014D8E: mov     rax, cs:qword_1C0025380
 * 00000001C0014D95: mov     r8, [rbp+17h+arg_20]
 * 00000001C0014D99: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0014D9E: mov     [rsp+0B0h+var_28], r14
 * 00000001C0014DA6: mov     [rsp+0B0h+var_30], rdx
 * 00000001C0014DAE: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0014DB2: mov     [rsp+0B0h+var_38], r12
 * 00000001C0014DB7: mov     [rsp+0B0h+var_40], rdx
 * 00000001C0014DBC: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0014DC0: mov     [rsp+0B0h+var_48], r12
 * 00000001C0014DC5: mov     [rsp+0B0h+var_50], rdx
 * 00000001C0014DCA: lea     rdx, [rbp+17h+arg_40]
 * 00000001C0014DCE: mov     [rsp+0B0h+var_58], r15
 * 00000001C0014DD3: mov     [rsp+0B0h+var_60], rdx
 * 00000001C0014DD8: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0014DDC: mov     [rsp+0B0h+var_68], r15
 * 00000001C0014DE1: mov     [rsp+0B0h+var_70], rdx
 * 00000001C0014DE6: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0014DEA: mov     [rsp+0B0h+var_78], r14
 * 00000001C0014DEF: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0014DF4: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0014DF8: mov     [rsp+0B0h+var_88], r15
 * 00000001C0014DFD: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0014E02: lea     edx, [r14+27h]
 * 00000001C0014E06: movzx   r9d, di
 * 00000001C0014E0A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014E10: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C0014E19: lea     rax, [rbp+17h+arg_58]
 * 00000001C0014E1D: mov     r9, [rbp+17h+arg_20]
 * 00000001C0014E21: mov     r8d, ebx
 * 00000001C0014E24: mov     [rsp+0B0h+var_20], r14
 * 00000001C0014E2C: mov     edx, r14d
 * 00000001C0014E2F: mov     [rsp+0B0h+var_28], rax
 * 00000001C0014E37: mov     rcx, rsi
 * 00000001C0014E3A: mov     [rsp+0B0h+var_30], r12
 * 00000001C0014E42: lea     rax, [rbp+17h+arg_50]
 * 00000001C0014E46: mov     [rsp+0B0h+var_38], rax
 * 00000001C0014E4B: lea     rax, [rbp+17h+arg_48]
 * 00000001C0014E4F: mov     [rsp+0B0h+var_40], r12
 * 00000001C0014E54: mov     [rsp+0B0h+var_48], rax
 * 00000001C0014E59: lea     rax, [rbp+17h+arg_40]
 * 00000001C0014E5D: mov     [rsp+0B0h+var_50], r15
 * 00000001C0014E62: mov     [rsp+0B0h+var_58], rax
 * 00000001C0014E67: lea     rax, [rbp+17h+arg_38]
 * 00000001C0014E6B: mov     [rsp+0B0h+var_60], r15
 * 00000001C0014E70: mov     [rsp+0B0h+var_68], rax
 * 00000001C0014E75: lea     rax, [rbp+17h+arg_30]
 * 00000001C0014E79: mov     [rsp+0B0h+var_70], r14
 * 00000001C0014E7E: mov     [rsp+0B0h+var_78], rax
 * 00000001C0014E83: lea     rax, [rbp+17h+arg_28]
 * 00000001C0014E87: mov     [rsp+0B0h+var_80], r15
 * 00000001C0014E8C: mov     [rsp+0B0h+var_88], rax
 * 00000001C0014E91: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C0014E96: call    cs:WppAutoLogTrace
 * 00000001C0014E9D: nop     dword ptr [rax+rax+00h]
 * 00000001C0014EA2: lea     r11, [rsp+0B0h+var_10]
 * 00000001C0014EAA: mov     rbx, [r11+20h]
 * 00000001C0014EAE: mov     rsi, [r11+28h]
 * 00000001C0014EB2: mov     rdi, [r11+30h]
 * 00000001C0014EB6: mov     r12, [r11+38h]
 * 00000001C0014EBA: mov     rsp, r11
 * 00000001C0014EBD: pop     r15
 * 00000001C0014EBF: pop     r14
 * 00000001C0014EC1: pop     rbp
 * 00000001C0014EC2: retn
 */
