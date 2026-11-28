/*
 * XREFs of WPP_RECORDER_SF_qqcc @ 0x1C000B214
 * Callers:
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcc @ 0x1C000B214
 * Reason: Hex-Rays returned no pseudocode for 0x1C000B214
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000B214: mov     rax, rsp
 * 00000001C000B217: mov     [rax+8], rbx
 * 00000001C000B21B: mov     [rax+10h], rbp
 * 00000001C000B21F: mov     [rax+18h], rsi
 * 00000001C000B223: mov     [rax+20h], rdi
 * 00000001C000B227: push    r12
 * 00000001C000B229: push    r14
 * 00000001C000B22B: push    r15
 * 00000001C000B22D: sub     rsp, 70h
 * 00000001C000B231: mov     r14d, r8d
 * 00000001C000B234: mov     sil, dl
 * 00000001C000B237: mov     edi, r8d
 * 00000001C000B23A: movzx   ebp, r9w
 * 00000001C000B23E: shr     rdi, 10h
 * 00000001C000B242: mov     r15, rcx
 * 00000001C000B245: lea     ebx, [r14-1]
 * 00000001C000B249: mov     r10d, ebx
 * 00000001C000B24C: and     ebx, 1Fh
 * 00000001C000B24F: shr     r10, 5
 * 00000001C000B253: lea     rax, [rdi+rdi*4]
 * 00000001C000B257: and     r10d, 7FFh
 * 00000001C000B25E: mov     edx, ebx
 * 00000001C000B260: mov     ebx, 1
 * 00000001C000B265: lea     r11, [r10+rax*4]
 * 00000001C000B269: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000B270: lea     r12d, [rbx+7]
 * 00000001C000B274: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000B279: bt      eax, edx
 * 00000001C000B27C: jb      loc_1C0011CCE
 * 00000001C000B282: and     [rsp+88h+var_20], 0
 * 00000001C000B288: lea     rax, [rsp+88h+arg_40]
 * 00000001C000B290: mov     r9, [rsp+88h+arg_20]
 * 00000001C000B298: mov     r8d, r14d
 * 00000001C000B29B: mov     [rsp+88h+var_28], rbx
 * 00000001C000B2A0: mov     rcx, r15
 * 00000001C000B2A3: mov     [rsp+88h+var_30], rax
 * 00000001C000B2A8: lea     rax, [rsp+88h+arg_38]
 * 00000001C000B2B0: mov     [rsp+88h+var_38], rbx
 * 00000001C000B2B5: mov     [rsp+88h+var_40], rax
 * 00000001C000B2BA: lea     rax, [rsp+88h+arg_30]
 * 00000001C000B2C2: mov     [rsp+88h+var_48], r12
 * 00000001C000B2C7: mov     [rsp+88h+var_50], rax
 * 00000001C000B2CC: lea     rax, [rsp+88h+arg_28]
 * 00000001C000B2D4: mov     [rsp+88h+var_58], r12
 * 00000001C000B2D9: mov     [rsp+88h+var_60], rax
 * 00000001C000B2DE: movzx   edx, sil
 * 00000001C000B2E2: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000B2E7: call    cs:__imp_WppAutoLogTrace
 * 00000001C000B2EE: nop     dword ptr [rax+rax+00h]
 * 00000001C000B2F3: lea     r11, [rsp+88h+var_18]
 * 00000001C000B2F8: mov     rbx, [r11+20h]
 * 00000001C000B2FC: mov     rbp, [r11+28h]
 * 00000001C000B300: mov     rsi, [r11+30h]
 * 00000001C000B304: mov     rdi, [r11+38h]
 * 00000001C000B308: mov     rsp, r11
 * 00000001C000B30B: pop     r15
 * 00000001C000B30D: pop     r14
 * 00000001C000B30F: pop     r12
 * 00000001C000B311: retn
 * 00000001C0011CCE: lea     rcx, [rdi+rdi*4]
 * 00000001C0011CD2: add     rcx, rcx
 * 00000001C0011CD5: cmp     [r10+rcx*8+29h], sil
 * 00000001C0011CDA: jb      loc_1C000B282
 * 00000001C0011CE0: and     [rsp+88h+var_28], 0
 * 00000001C0011CE6: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0011CEE: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0011CF5: mov     r8, [rsp+88h+arg_20]
 * 00000001C0011CFD: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0011D02: mov     [rsp+88h+var_30], rbx
 * 00000001C0011D07: mov     [rsp+88h+var_38], rdx
 * 00000001C0011D0C: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0011D14: mov     [rsp+88h+var_40], rbx
 * 00000001C0011D19: mov     [rsp+88h+var_48], rdx
 * 00000001C0011D1E: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0011D26: mov     [rsp+88h+var_50], r12
 * 00000001C0011D2B: mov     [rsp+88h+var_58], rdx
 * 00000001C0011D30: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0011D38: mov     [rsp+88h+var_60], r12
 * 00000001C0011D3D: mov     [rsp+88h+var_68], rdx
 * 00000001C0011D42: mov     edx, 2Bh ; '+'
 * 00000001C0011D47: movzx   r9d, bp
 * 00000001C0011D4B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011D51: nop
 * 00000001C0011D52: jmp     loc_1C000B282
 */
