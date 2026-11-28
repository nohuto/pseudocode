/*
 * XREFs of sub_1C000C3A0 @ 0x1C000C3A0
 * Callers:
 *     sub_1C0002900 @ 0x1C0002900 (sub_1C0002900.c)
 *     sub_1C0005650 @ 0x1C0005650 (sub_1C0005650.c)
 *     sub_1C0005A10 @ 0x1C0005A10 (sub_1C0005A10.c)
 *     sub_1C0009430 @ 0x1C0009430 (sub_1C0009430.c)
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 *     sub_1C000F630 @ 0x1C000F630 (sub_1C000F630.c)
 *     sub_1C0019320 @ 0x1C0019320 (sub_1C0019320.c)
 *     sub_1C001CC10 @ 0x1C001CC10 (sub_1C001CC10.c)
 *     sub_1C001CE10 @ 0x1C001CE10 (sub_1C001CE10.c)
 *     sub_1C001D0B8 @ 0x1C001D0B8 (sub_1C001D0B8.c)
 *     sub_1C001D610 @ 0x1C001D610 (sub_1C001D610.c)
 *     sub_1C001D808 @ 0x1C001D808 (sub_1C001D808.c)
 *     sub_1C001DA0C @ 0x1C001DA0C (sub_1C001DA0C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000C3A0 @ 0x1C000C3A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C3A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C3A0: mov     [rsp+arg_0], rbx
 * 00000001C000C3A5: mov     [rsp+arg_8], rbp
 * 00000001C000C3AA: mov     [rsp+arg_10], rsi
 * 00000001C000C3AF: push    rdi
 * 00000001C000C3B0: push    r14
 * 00000001C000C3B2: push    r15
 * 00000001C000C3B4: sub     rsp, 60h
 * 00000001C000C3B8: mov     r14d, r8d
 * 00000001C000C3BB: mov     sil, dl
 * 00000001C000C3BE: mov     edi, r8d
 * 00000001C000C3C1: movzx   ebp, r9w
 * 00000001C000C3C5: shr     rdi, 10h
 * 00000001C000C3C9: mov     r15, rcx
 * 00000001C000C3CC: lea     ebx, [r14-1]
 * 00000001C000C3D0: mov     r10d, ebx
 * 00000001C000C3D3: and     ebx, 1Fh
 * 00000001C000C3D6: shr     r10, 5
 * 00000001C000C3DA: lea     rax, [rdi+rdi*4]
 * 00000001C000C3DE: and     r10d, 7FFh
 * 00000001C000C3E5: mov     edx, ebx
 * 00000001C000C3E7: mov     ebx, 8
 * 00000001C000C3EC: lea     r11, [r10+rax*4]
 * 00000001C000C3F0: mov     r10, cs:off_1C0024008
 * 00000001C000C3F7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000C3FC: bt      eax, edx
 * 00000001C000C3FF: jb      loc_1C001202E
 * 00000001C000C405: and     [rsp+78h+var_20], 0
 * 00000001C000C40B: lea     rax, [rsp+78h+arg_38]
 * 00000001C000C413: mov     r9, [rsp+78h+arg_20]
 * 00000001C000C41B: mov     r8d, r14d
 * 00000001C000C41E: mov     [rsp+78h+var_28], 4
 * 00000001C000C427: mov     rcx, r15
 * 00000001C000C42A: mov     [rsp+78h+var_30], rax
 * 00000001C000C42F: lea     rax, [rsp+78h+arg_30]
 * 00000001C000C437: mov     [rsp+78h+var_38], rbx
 * 00000001C000C43C: mov     [rsp+78h+var_40], rax
 * 00000001C000C441: lea     rax, [rsp+78h+arg_28]
 * 00000001C000C449: mov     [rsp+78h+var_48], rbx
 * 00000001C000C44E: mov     [rsp+78h+var_50], rax
 * 00000001C000C453: movzx   edx, sil
 * 00000001C000C457: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000C45C: call    cs:WppAutoLogTrace
 * 00000001C000C463: nop     dword ptr [rax+rax+00h]
 * 00000001C000C468: lea     r11, [rsp+78h+var_18]
 * 00000001C000C46D: mov     rbx, [r11+20h]
 * 00000001C000C471: mov     rbp, [r11+28h]
 * 00000001C000C475: mov     rsi, [r11+30h]
 * 00000001C000C479: mov     rsp, r11
 * 00000001C000C47C: pop     r15
 * 00000001C000C47E: pop     r14
 * 00000001C000C480: pop     rdi
 * 00000001C000C481: retn
 * 00000001C001202E: lea     rcx, [rdi+rdi*4]
 * 00000001C0012032: add     rcx, rcx
 * 00000001C0012035: cmp     [r10+rcx*8+29h], sil
 * 00000001C001203A: jb      loc_1C000C405
 * 00000001C0012040: and     [rsp+78h+var_28], 0
 * 00000001C0012046: lea     rdx, [rsp+78h+arg_38]
 * 00000001C001204E: mov     rax, cs:qword_1C0025380
 * 00000001C0012055: mov     r8, [rsp+78h+arg_20]
 * 00000001C001205D: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0012062: mov     [rsp+78h+var_30], 4
 * 00000001C001206B: mov     [rsp+78h+var_38], rdx
 * 00000001C0012070: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0012078: mov     [rsp+78h+var_40], rbx
 * 00000001C001207D: mov     [rsp+78h+var_48], rdx
 * 00000001C0012082: lea     rdx, [rsp+78h+arg_28]
 * 00000001C001208A: mov     [rsp+78h+var_50], rbx
 * 00000001C001208F: mov     [rsp+78h+var_58], rdx
 * 00000001C0012094: mov     edx, 2Bh ; '+'
 * 00000001C0012099: movzx   r9d, bp
 * 00000001C001209D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00120A3: nop
 * 00000001C00120A4: jmp     loc_1C000C405
 */
