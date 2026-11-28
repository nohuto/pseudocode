/*
 * XREFs of sub_1C0005520 @ 0x1C0005520
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 *     sub_1C0001790 @ 0x1C0001790 (sub_1C0001790.c)
 *     sub_1C0001880 @ 0x1C0001880 (sub_1C0001880.c)
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0006AB0 @ 0x1C0006AB0 (sub_1C0006AB0.c)
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 *     sub_1C00090D0 @ 0x1C00090D0 (sub_1C00090D0.c)
 *     sub_1C00096B0 @ 0x1C00096B0 (sub_1C00096B0.c)
 *     sub_1C000A9E4 @ 0x1C000A9E4 (sub_1C000A9E4.c)
 *     sub_1C000B2B8 @ 0x1C000B2B8 (sub_1C000B2B8.c)
 *     sub_1C0012A00 @ 0x1C0012A00 (sub_1C0012A00.c)
 *     sub_1C00133C0 @ 0x1C00133C0 (sub_1C00133C0.c)
 *     sub_1C0013BC0 @ 0x1C0013BC0 (sub_1C0013BC0.c)
 *     sub_1C0014338 @ 0x1C0014338 (sub_1C0014338.c)
 *     sub_1C00145A8 @ 0x1C00145A8 (sub_1C00145A8.c)
 *     sub_1C00218E0 @ 0x1C00218E0 (sub_1C00218E0.c)
 *     sub_1C0022A68 @ 0x1C0022A68 (sub_1C0022A68.c)
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 *     sub_1C0025AD0 @ 0x1C0025AD0 (sub_1C0025AD0.c)
 *     sub_1C0028DCC @ 0x1C0028DCC (sub_1C0028DCC.c)
 *     sub_1C0029574 @ 0x1C0029574 (sub_1C0029574.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0005520 @ 0x1C0005520
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005520
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005520: mov     [rsp+arg_0], rbx
 * 00000001C0005525: mov     [rsp+arg_8], rbp
 * 00000001C000552A: mov     [rsp+arg_10], rsi
 * 00000001C000552F: mov     [rsp+arg_18], rdi
 * 00000001C0005534: push    r15
 * 00000001C0005536: sub     rsp, 40h
 * 00000001C000553A: mov     ebx, r8d
 * 00000001C000553D: mov     r15, rcx
 * 00000001C0005540: mov     rcx, cs:off_1C001A000
 * 00000001C0005547: movzx   ebp, r9w
 * 00000001C000554B: mov     edi, r8d
 * 00000001C000554E: movzx   esi, dl
 * 00000001C0005551: shr     rdi, 10h
 * 00000001C0005555: lea     r11d, [rbx-1]
 * 00000001C0005559: mov     r8d, r11d
 * 00000001C000555C: and     r11d, 1Fh
 * 00000001C0005560: shr     r8, 5
 * 00000001C0005564: and     r8d, 7FFh
 * 00000001C000556B: lea     rax, [rdi+rdi*4]
 * 00000001C000556F: lea     r10, [r8+rax*4]
 * 00000001C0005573: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0005578: bt      eax, r11d
 * 00000001C000557C: jb      loc_1C000E42A
 * 00000001C0005582: mov     r9, [rsp+48h+arg_20]
 * 00000001C0005587: lea     rax, [rsp+48h+arg_28]
 * 00000001C000558C: mov     [rsp+48h+var_10], 0
 * 00000001C0005595: mov     r8d, ebx
 * 00000001C0005598: mov     [rsp+48h+var_18], 8
 * 00000001C00055A1: mov     rcx, r15
 * 00000001C00055A4: mov     [rsp+48h+var_20], rax
 * 00000001C00055A9: movzx   edx, sil
 * 00000001C00055AD: mov     word ptr [rsp+48h+var_28], bp
 * 00000001C00055B2: call    cs:WppAutoLogTrace
 * 00000001C00055B9: nop     dword ptr [rax+rax+00h]
 * 00000001C00055BE: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00055C3: mov     rbp, [rsp+48h+arg_8]
 * 00000001C00055C8: mov     rsi, [rsp+48h+arg_10]
 * 00000001C00055CD: mov     rdi, [rsp+48h+arg_18]
 * 00000001C00055D2: add     rsp, 40h
 * 00000001C00055D6: pop     r15
 * 00000001C00055D8: retn
 * 00000001C000E42A: lea     rax, [rdi+rdi*4]
 * 00000001C000E42E: shl     rax, 4
 * 00000001C000E432: add     rcx, rax
 * 00000001C000E435: cmp     [rcx+29h], sil
 * 00000001C000E439: jb      loc_1C0005582
 * 00000001C000E43F: mov     rax, cs:qword_1C001A1E8
 * 00000001C000E446: lea     rdx, [rsp+48h+arg_28]
 * 00000001C000E44B: mov     r8, [rsp+48h+arg_20]
 * 00000001C000E450: mov     rcx, [rcx+18h]
 * 00000001C000E454: mov     [rsp+48h+var_18], 0
 * 00000001C000E45D: mov     [rsp+48h+var_20], 8
 * 00000001C000E466: mov     [rsp+48h+var_28], rdx
 * 00000001C000E46B: mov     edx, 2Bh ; '+'
 * 00000001C000E470: movzx   r9d, bp
 * 00000001C000E474: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000E47A: nop
 * 00000001C000E47B: jmp     loc_1C0005582
 */
