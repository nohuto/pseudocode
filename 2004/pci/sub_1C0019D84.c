/*
 * XREFs of sub_1C0019D84 @ 0x1C0019D84
 * Callers:
 *     CompletionFunction @ 0x1C0018DF0 (CompletionFunction.c)
 *     sub_1C001942C @ 0x1C001942C (sub_1C001942C.c)
 *     sub_1C0019AC0 @ 0x1C0019AC0 (sub_1C0019AC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0019D84 @ 0x1C0019D84
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019D84
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019D84: mov     r11, rsp
 * 00000001C0019D87: mov     [r11+8], rbx
 * 00000001C0019D8B: mov     [r11+10h], rbp
 * 00000001C0019D8F: mov     [r11+18h], rsi
 * 00000001C0019D93: push    rdi
 * 00000001C0019D94: sub     rsp, 50h
 * 00000001C0019D98: mov     rsi, rcx
 * 00000001C0019D9B: movzx   edi, r9w
 * 00000001C0019D9F: mov     rcx, cs:off_1C0034008
 * 00000001C0019DA6: mov     ebp, 4
 * 00000001C0019DAB: movzx   ebx, dl
 * 00000001C0019DAE: mov     eax, [rcx+2Ch]
 * 00000001C0019DB1: test    al, 10h
 * 00000001C0019DB3: jz      short loc_1C0019DF5
 * 00000001C0019DB5: cmp     [rcx+29h], bl
 * 00000001C0019DB8: jb      short loc_1C0019DF5
 * 00000001C0019DBA: and     qword ptr [r11-18h], 0
 * 00000001C0019DBF: lea     rdx, [r11+38h]
 * 00000001C0019DC3: mov     rax, cs:qword_1C0035A70
 * 00000001C0019DCA: lea     r8, unk_1C0029AE0
 * 00000001C0019DD1: mov     rcx, [rcx+18h]
 * 00000001C0019DD5: mov     r9d, edi
 * 00000001C0019DD8: mov     [r11-20h], rbp
 * 00000001C0019DDC: mov     [r11-28h], rdx
 * 00000001C0019DE0: lea     rdx, [r11+30h]
 * 00000001C0019DE4: mov     [r11-30h], rbp
 * 00000001C0019DE8: mov     [r11-38h], rdx
 * 00000001C0019DEC: lea     edx, [rbp+27h]
 * 00000001C0019DEF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019DF5: and     [rsp+58h+var_10], 0
 * 00000001C0019DFB: lea     rax, [rsp+58h+arg_30]
 * 00000001C0019E03: mov     [rsp+58h+var_18], rbp
 * 00000001C0019E08: lea     r9, unk_1C0029AE0
 * 00000001C0019E0F: mov     [rsp+58h+var_20], rax
 * 00000001C0019E14: mov     r8d, 5
 * 00000001C0019E1A: lea     rax, [rsp+58h+arg_28]
 * 00000001C0019E22: mov     [rsp+58h+var_28], rbp
 * 00000001C0019E27: mov     [rsp+58h+var_30], rax
 * 00000001C0019E2C: mov     edx, ebx
 * 00000001C0019E2E: mov     rcx, rsi
 * 00000001C0019E31: mov     [rsp+58h+var_38], di
 * 00000001C0019E36: call    cs:WppAutoLogTrace
 * 00000001C0019E3D: nop     dword ptr [rax+rax+00h]
 * 00000001C0019E42: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0019E47: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0019E4C: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0019E51: add     rsp, 50h
 * 00000001C0019E55: pop     rdi
 * 00000001C0019E56: retn
 */
