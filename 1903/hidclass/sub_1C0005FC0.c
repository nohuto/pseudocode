/*
 * XREFs of sub_1C0005FC0 @ 0x1C0005FC0
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 *     sub_1C0002900 @ 0x1C0002900 (sub_1C0002900.c)
 *     sub_1C0005350 @ 0x1C0005350 (sub_1C0005350.c)
 *     sub_1C0005D60 @ 0x1C0005D60 (sub_1C0005D60.c)
 *     sub_1C00060F0 @ 0x1C00060F0 (sub_1C00060F0.c)
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 *     sub_1C000F36C @ 0x1C000F36C (sub_1C000F36C.c)
 *     sub_1C001396C @ 0x1C001396C (sub_1C001396C.c)
 *     sub_1C001DC40 @ 0x1C001DC40 (sub_1C001DC40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0005FC0 @ 0x1C0005FC0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0005FC0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0005FC0: mov     [rsp+arg_0], rbx
 * 00000001C0005FC5: mov     [rsp+arg_8], rbp
 * 00000001C0005FCA: mov     [rsp+arg_10], rsi
 * 00000001C0005FCF: mov     [rsp+arg_18], rdi
 * 00000001C0005FD4: push    r15
 * 00000001C0005FD6: sub     rsp, 80h
 * 00000001C0005FDD: mov     ebx, r8d
 * 00000001C0005FE0: mov     r15, rcx
 * 00000001C0005FE3: mov     rcx, cs:off_1C0024008
 * 00000001C0005FEA: movzx   ebp, r9w
 * 00000001C0005FEE: mov     edi, r8d
 * 00000001C0005FF1: movzx   esi, dl
 * 00000001C0005FF4: shr     rdi, 10h
 * 00000001C0005FF8: lea     r11d, [rbx-1]
 * 00000001C0005FFC: mov     r8d, r11d
 * 00000001C0005FFF: and     r11d, 1Fh
 * 00000001C0006003: shr     r8, 5
 * 00000001C0006007: and     r8d, 7FFh
 * 00000001C000600E: lea     rax, [rdi+rdi*4]
 * 00000001C0006012: lea     r10, [r8+rax*4]
 * 00000001C0006016: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000601B: bt      eax, r11d
 * 00000001C000601F: jb      loc_1C001093C
 * 00000001C0006025: mov     r9, [rsp+88h+arg_20]
 * 00000001C000602D: lea     rax, [rsp+88h+arg_48]
 * 00000001C0006035: mov     [rsp+88h+var_10], 0
 * 00000001C000603E: mov     r8d, ebx
 * 00000001C0006041: mov     [rsp+88h+var_18], 4
 * 00000001C000604A: mov     rcx, r15
 * 00000001C000604D: mov     [rsp+88h+var_20], rax
 * 00000001C0006052: lea     rax, [rsp+88h+arg_40]
 * 00000001C000605A: mov     [rsp+88h+var_28], 8
 * 00000001C0006063: mov     [rsp+88h+var_30], rax
 * 00000001C0006068: lea     rax, [rsp+88h+arg_38]
 * 00000001C0006070: mov     [rsp+88h+var_38], 8
 * 00000001C0006079: mov     [rsp+88h+var_40], rax
 * 00000001C000607E: lea     rax, [rsp+88h+arg_30]
 * 00000001C0006086: mov     [rsp+88h+var_48], 4
 * 00000001C000608F: mov     [rsp+88h+var_50], rax
 * 00000001C0006094: lea     rax, [rsp+88h+arg_28]
 * 00000001C000609C: mov     [rsp+88h+var_58], 8
 * 00000001C00060A5: mov     [rsp+88h+var_60], rax
 * 00000001C00060AA: movzx   edx, sil
 * 00000001C00060AE: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C00060B3: call    cs:WppAutoLogTrace
 * 00000001C00060BA: nop     dword ptr [rax+rax+00h]
 * 00000001C00060BF: lea     r11, [rsp+88h+var_8]
 * 00000001C00060C7: mov     rbx, [r11+10h]
 * 00000001C00060CB: mov     rbp, [r11+18h]
 * 00000001C00060CF: mov     rsi, [r11+20h]
 * 00000001C00060D3: mov     rdi, [r11+28h]
 * 00000001C00060D7: mov     rsp, r11
 * 00000001C00060DA: pop     r15
 * 00000001C00060DC: retn
 * 00000001C001093C: lea     rax, [rdi+rdi*4]
 * 00000001C0010940: shl     rax, 4
 * 00000001C0010944: add     rcx, rax
 * 00000001C0010947: cmp     [rcx+29h], sil
 * 00000001C001094B: jb      loc_1C0006025
 * 00000001C0010951: mov     rax, cs:qword_1C0025380
 * 00000001C0010958: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0010960: mov     r8, [rsp+88h+arg_20]
 * 00000001C0010968: mov     rcx, [rcx+18h]
 * 00000001C001096C: mov     [rsp+88h+var_18], 0
 * 00000001C0010975: mov     [rsp+88h+var_20], 4
 * 00000001C001097E: mov     [rsp+88h+var_28], rdx
 * 00000001C0010983: lea     rdx, [rsp+88h+arg_40]
 * 00000001C001098B: mov     [rsp+88h+var_30], 8
 * 00000001C0010994: mov     [rsp+88h+var_38], rdx
 * 00000001C0010999: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00109A1: mov     [rsp+88h+var_40], 8
 * 00000001C00109AA: mov     [rsp+88h+var_48], rdx
 * 00000001C00109AF: lea     rdx, [rsp+88h+arg_30]
 * 00000001C00109B7: mov     [rsp+88h+var_50], 4
 * 00000001C00109C0: mov     [rsp+88h+var_58], rdx
 * 00000001C00109C5: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00109CD: mov     [rsp+88h+var_60], 8
 * 00000001C00109D6: mov     [rsp+88h+var_68], rdx
 * 00000001C00109DB: mov     edx, 2Bh ; '+'
 * 00000001C00109E0: movzx   r9d, bp
 * 00000001C00109E4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00109EA: nop
 * 00000001C00109EB: jmp     loc_1C0006025
 */
