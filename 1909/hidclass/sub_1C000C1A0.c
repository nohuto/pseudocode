/*
 * XREFs of sub_1C000C1A0 @ 0x1C000C1A0
 * Callers:
 *     sub_1C0003D00 @ 0x1C0003D00 (sub_1C0003D00.c)
 *     sub_1C0004020 @ 0x1C0004020 (sub_1C0004020.c)
 *     sub_1C0005020 @ 0x1C0005020 (sub_1C0005020.c)
 *     sub_1C0005C40 @ 0x1C0005C40 (sub_1C0005C40.c)
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 *     sub_1C000C130 @ 0x1C000C130 (sub_1C000C130.c)
 *     sub_1C000E600 @ 0x1C000E600 (sub_1C000E600.c)
 *     sub_1C000E9C0 @ 0x1C000E9C0 (sub_1C000E9C0.c)
 *     sub_1C000F930 @ 0x1C000F930 (sub_1C000F930.c)
 *     sub_1C000F9E0 @ 0x1C000F9E0 (sub_1C000F9E0.c)
 *     sub_1C000FAD0 @ 0x1C000FAD0 (sub_1C000FAD0.c)
 *     sub_1C000FBA0 @ 0x1C000FBA0 (sub_1C000FBA0.c)
 *     sub_1C001A938 @ 0x1C001A938 (sub_1C001A938.c)
 *     sub_1C001B230 @ 0x1C001B230 (sub_1C001B230.c)
 *     sub_1C001C070 @ 0x1C001C070 (sub_1C001C070.c)
 *     sub_1C001D0B8 @ 0x1C001D0B8 (sub_1C001D0B8.c)
 *     sub_1C001DA0C @ 0x1C001DA0C (sub_1C001DA0C.c)
 *     sub_1C002B6B0 @ 0x1C002B6B0 (sub_1C002B6B0.c)
 *     sub_1C002DE60 @ 0x1C002DE60 (sub_1C002DE60.c)
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 *     sub_1C002EE68 @ 0x1C002EE68 (sub_1C002EE68.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000C1A0 @ 0x1C000C1A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C1A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C1A0: mov     [rsp+arg_0], rbx
 * 00000001C000C1A5: mov     [rsp+arg_8], rbp
 * 00000001C000C1AA: mov     [rsp+arg_10], rsi
 * 00000001C000C1AF: mov     [rsp+arg_18], rdi
 * 00000001C000C1B4: push    r15
 * 00000001C000C1B6: sub     rsp, 40h
 * 00000001C000C1BA: mov     ebx, r8d
 * 00000001C000C1BD: mov     r15, rcx
 * 00000001C000C1C0: mov     rcx, cs:off_1C0024008
 * 00000001C000C1C7: movzx   ebp, r9w
 * 00000001C000C1CB: mov     edi, r8d
 * 00000001C000C1CE: movzx   esi, dl
 * 00000001C000C1D1: shr     rdi, 10h
 * 00000001C000C1D5: lea     r11d, [rbx-1]
 * 00000001C000C1D9: mov     r8d, r11d
 * 00000001C000C1DC: and     r11d, 1Fh
 * 00000001C000C1E0: shr     r8, 5
 * 00000001C000C1E4: and     r8d, 7FFh
 * 00000001C000C1EB: lea     rax, [rdi+rdi*4]
 * 00000001C000C1EF: lea     r10, [r8+rax*4]
 * 00000001C000C1F3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000C1F8: bt      eax, r11d
 * 00000001C000C1FC: jb      loc_1C0011FCA
 * 00000001C000C202: mov     r9, [rsp+48h+arg_20]
 * 00000001C000C207: lea     rax, [rsp+48h+arg_28]
 * 00000001C000C20C: mov     [rsp+48h+var_10], 0
 * 00000001C000C215: mov     r8d, ebx
 * 00000001C000C218: mov     [rsp+48h+var_18], 8
 * 00000001C000C221: mov     rcx, r15
 * 00000001C000C224: mov     [rsp+48h+var_20], rax
 * 00000001C000C229: movzx   edx, sil
 * 00000001C000C22D: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C000C232: call    cs:WppAutoLogTrace
 * 00000001C000C239: nop     dword ptr [rax+rax+00h]
 * 00000001C000C23E: mov     rbx, [rsp+48h+arg_0]
 * 00000001C000C243: mov     rbp, [rsp+48h+arg_8]
 * 00000001C000C248: mov     rsi, [rsp+48h+arg_10]
 * 00000001C000C24D: mov     rdi, [rsp+48h+arg_18]
 * 00000001C000C252: add     rsp, 40h
 * 00000001C000C256: pop     r15
 * 00000001C000C258: retn
 * 00000001C0011FCA: lea     rax, [rdi+rdi*4]
 * 00000001C0011FCE: shl     rax, 4
 * 00000001C0011FD2: add     rcx, rax
 * 00000001C0011FD5: cmp     [rcx+29h], sil
 * 00000001C0011FD9: jb      loc_1C000C202
 * 00000001C0011FDF: mov     rax, cs:qword_1C0025380
 * 00000001C0011FE6: lea     rdx, [rsp+48h+arg_28]
 * 00000001C0011FEB: mov     r8, [rsp+48h+arg_20]
 * 00000001C0011FF0: mov     rcx, [rcx+18h]
 * 00000001C0011FF4: mov     [rsp+48h+var_18], 0
 * 00000001C0011FFD: mov     [rsp+48h+var_20], 8
 * 00000001C0012006: mov     [rsp+48h+var_28], rdx
 * 00000001C001200B: mov     edx, 2Bh ; '+'
 * 00000001C0012010: movzx   r9d, bp
 * 00000001C0012014: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001201A: nop
 * 00000001C001201B: jmp     loc_1C000C202
 */
