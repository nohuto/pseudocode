/*
 * XREFs of sub_1C000D830 @ 0x1C000D830
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 *     sub_1C00046D0 @ 0x1C00046D0 (sub_1C00046D0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 *     sub_1C000D0E0 @ 0x1C000D0E0 (sub_1C000D0E0.c)
 *     sub_1C0012660 @ 0x1C0012660 (sub_1C0012660.c)
 *     sub_1C00168B8 @ 0x1C00168B8 (sub_1C00168B8.c)
 *     sub_1C001B544 @ 0x1C001B544 (sub_1C001B544.c)
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002D8B0 @ 0x1C002D8B0 (sub_1C002D8B0.c)
 *     sub_1C0030F90 @ 0x1C0030F90 (sub_1C0030F90.c)
 *     sub_1C00318B0 @ 0x1C00318B0 (sub_1C00318B0.c)
 *     sub_1C0032BCC @ 0x1C0032BCC (sub_1C0032BCC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000D830 @ 0x1C000D830
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D830
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D830: mov     [rsp+arg_0], rbx
 * 00000001C000D835: mov     [rsp+arg_8], rbp
 * 00000001C000D83A: mov     [rsp+arg_10], rsi
 * 00000001C000D83F: mov     [rsp+arg_18], rdi
 * 00000001C000D844: push    r15
 * 00000001C000D846: sub     rsp, 70h
 * 00000001C000D84A: mov     ebx, r8d
 * 00000001C000D84D: mov     r15, rcx
 * 00000001C000D850: mov     rcx, cs:off_1C0024008
 * 00000001C000D857: movzx   ebp, r9w
 * 00000001C000D85B: mov     edi, r8d
 * 00000001C000D85E: movzx   esi, dl
 * 00000001C000D861: shr     rdi, 10h
 * 00000001C000D865: lea     r11d, [rbx-1]
 * 00000001C000D869: mov     r8d, r11d
 * 00000001C000D86C: and     r11d, 1Fh
 * 00000001C000D870: shr     r8, 5
 * 00000001C000D874: and     r8d, 7FFh
 * 00000001C000D87B: lea     rax, [rdi+rdi*4]
 * 00000001C000D87F: lea     r10, [r8+rax*4]
 * 00000001C000D883: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000D888: bt      eax, r11d
 * 00000001C000D88C: jb      loc_1C0012126
 * 00000001C000D892: mov     r9, [rsp+78h+arg_20]
 * 00000001C000D89A: lea     rax, [rsp+78h+arg_40]
 * 00000001C000D8A2: mov     [rsp+78h+var_10], 0
 * 00000001C000D8AB: mov     r8d, ebx
 * 00000001C000D8AE: mov     [rsp+78h+var_18], 4
 * 00000001C000D8B7: mov     rcx, r15
 * 00000001C000D8BA: mov     [rsp+78h+var_20], rax
 * 00000001C000D8BF: lea     rax, [rsp+78h+arg_38]
 * 00000001C000D8C7: mov     [rsp+78h+var_28], 8
 * 00000001C000D8D0: mov     [rsp+78h+var_30], rax
 * 00000001C000D8D5: lea     rax, [rsp+78h+arg_30]
 * 00000001C000D8DD: mov     [rsp+78h+var_38], 4
 * 00000001C000D8E6: mov     [rsp+78h+var_40], rax
 * 00000001C000D8EB: lea     rax, [rsp+78h+arg_28]
 * 00000001C000D8F3: mov     [rsp+78h+var_48], 8
 * 00000001C000D8FC: mov     [rsp+78h+var_50], rax
 * 00000001C000D901: movzx   edx, sil
 * 00000001C000D905: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000D90A: call    cs:WppAutoLogTrace
 * 00000001C000D911: nop     dword ptr [rax+rax+00h]
 * 00000001C000D916: lea     r11, [rsp+78h+var_8]
 * 00000001C000D91B: mov     rbx, [r11+10h]
 * 00000001C000D91F: mov     rbp, [r11+18h]
 * 00000001C000D923: mov     rsi, [r11+20h]
 * 00000001C000D927: mov     rdi, [r11+28h]
 * 00000001C000D92B: mov     rsp, r11
 * 00000001C000D92E: pop     r15
 * 00000001C000D930: retn
 * 00000001C0012126: lea     rax, [rdi+rdi*4]
 * 00000001C001212A: shl     rax, 4
 * 00000001C001212E: add     rcx, rax
 * 00000001C0012131: cmp     [rcx+29h], sil
 * 00000001C0012135: jb      loc_1C000D892
 * 00000001C001213B: mov     rax, cs:qword_1C0025380
 * 00000001C0012142: lea     rdx, [rsp+78h+arg_40]
 * 00000001C001214A: mov     r8, [rsp+78h+arg_20]
 * 00000001C0012152: mov     rcx, [rcx+18h]
 * 00000001C0012156: mov     [rsp+78h+var_18], 0
 * 00000001C001215F: mov     [rsp+78h+var_20], 4
 * 00000001C0012168: mov     [rsp+78h+var_28], rdx
 * 00000001C001216D: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0012175: mov     [rsp+78h+var_30], 8
 * 00000001C001217E: mov     [rsp+78h+var_38], rdx
 * 00000001C0012183: lea     rdx, [rsp+78h+arg_30]
 * 00000001C001218B: mov     [rsp+78h+var_40], 4
 * 00000001C0012194: mov     [rsp+78h+var_48], rdx
 * 00000001C0012199: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00121A1: mov     [rsp+78h+var_50], 8
 * 00000001C00121AA: mov     [rsp+78h+var_58], rdx
 * 00000001C00121AF: mov     edx, 2Bh ; '+'
 * 00000001C00121B4: movzx   r9d, bp
 * 00000001C00121B8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00121BE: nop
 * 00000001C00121BF: jmp     loc_1C000D892
 */
