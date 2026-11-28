/*
 * XREFs of sub_1C0005D80 @ 0x1C0005D80
 * Callers:
 *     sub_1C00030A0 @ 0x1C00030A0 (sub_1C00030A0.c)
 *     sub_1C0041C6C @ 0x1C0041C6C (sub_1C0041C6C.c)
 *     sub_1C0041CF8 @ 0x1C0041CF8 (sub_1C0041CF8.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0005D80 @ 0x1C0005D80
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005D80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005D80: mov     [rsp+arg_0], rbx
 * 00000001C0005D85: mov     [rsp+arg_8], rbp
 * 00000001C0005D8A: mov     [rsp+arg_10], rsi
 * 00000001C0005D8F: mov     [rsp+arg_18], rdi
 * 00000001C0005D94: push    r15
 * 00000001C0005D96: sub     rsp, 50h
 * 00000001C0005D9A: mov     ebx, r8d
 * 00000001C0005D9D: mov     r15, rcx
 * 00000001C0005DA0: mov     rcx, cs:off_1C0034008
 * 00000001C0005DA7: mov     edi, r8d
 * 00000001C0005DAA: shr     rdi, 10h
 * 00000001C0005DAE: lea     r11d, [rbx-1]
 * 00000001C0005DB2: movzx   ebp, r9w
 * 00000001C0005DB6: mov     r8d, r11d
 * 00000001C0005DB9: movzx   esi, dl
 * 00000001C0005DBC: shr     r8, 5
 * 00000001C0005DC0: and     r11d, 1Fh
 * 00000001C0005DC4: and     r8d, 7FFh
 * 00000001C0005DCB: lea     rax, [rdi+rdi*4]
 * 00000001C0005DCF: lea     r10, [r8+rax*4]
 * 00000001C0005DD3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0005DD8: bt      eax, r11d
 * 00000001C0005DDC: jb      loc_1C001270C
 * 00000001C0005DE2: mov     r9, [rsp+58h+arg_20]
 * 00000001C0005DEA: lea     rax, [rsp+58h+arg_30]
 * 00000001C0005DF2: mov     [rsp+58h+var_10], 0
 * 00000001C0005DFB: mov     r8d, ebx
 * 00000001C0005DFE: mov     [rsp+58h+var_18], 4
 * 00000001C0005E07: mov     edx, esi
 * 00000001C0005E09: mov     [rsp+58h+var_20], rax
 * 00000001C0005E0E: mov     rcx, r15
 * 00000001C0005E11: lea     rax, [rsp+58h+arg_28]
 * 00000001C0005E19: mov     [rsp+58h+var_28], 8
 * 00000001C0005E22: mov     [rsp+58h+var_30], rax
 * 00000001C0005E27: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C0005E2C: call    cs:WppAutoLogTrace
 * 00000001C0005E33: nop     dword ptr [rax+rax+00h]
 * 00000001C0005E38: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0005E3D: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0005E42: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0005E47: mov     rdi, [rsp+58h+arg_18]
 * 00000001C0005E4C: add     rsp, 50h
 * 00000001C0005E50: pop     r15
 * 00000001C0005E52: retn
 * 00000001C001270C: lea     rax, [rdi+rdi*4]
 * 00000001C0012710: shl     rax, 4
 * 00000001C0012714: add     rcx, rax
 * 00000001C0012717: cmp     [rcx+29h], sil
 * 00000001C001271B: jb      loc_1C0005DE2
 * 00000001C0012721: mov     rax, cs:qword_1C0035A70
 * 00000001C0012728: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0012730: mov     r8, [rsp+58h+arg_20]
 * 00000001C0012738: mov     r9d, ebp
 * 00000001C001273B: mov     rcx, [rcx+18h]
 * 00000001C001273F: mov     [rsp+58h+var_18], 0
 * 00000001C0012748: mov     [rsp+58h+var_20], 4
 * 00000001C0012751: mov     [rsp+58h+var_28], rdx
 * 00000001C0012756: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001275E: mov     [rsp+58h+var_30], 8
 * 00000001C0012767: mov     [rsp+58h+var_38], rdx
 * 00000001C001276C: mov     edx, 2Bh ; '+'
 * 00000001C0012771: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012777: nop
 * 00000001C0012778: jmp     loc_1C0005DE2
 */
