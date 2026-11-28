/*
 * XREFs of WPP_RECORDER_SF_qdqqccd @ 0x1C0014434
 * Callers:
 *     HidpPdoPower @ 0x1C0007B00 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqccd @ 0x1C0014434
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014434
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014434: mov     rax, rsp
 * 00000001C0014437: mov     [rax+8], rbx
 * 00000001C001443B: mov     [rax+10h], rsi
 * 00000001C001443F: mov     [rax+18h], rdi
 * 00000001C0014443: mov     [rax+20h], r12
 * 00000001C0014447: push    rbp
 * 00000001C0014448: push    r14
 * 00000001C001444A: push    r15
 * 00000001C001444C: lea     rbp, [rax-1Fh]
 * 00000001C0014450: sub     rsp, 0A0h
 * 00000001C0014457: mov     r14d, 4
 * 00000001C001445D: mov     ebx, r8d
 * 00000001C0014460: mov     r11d, r8d
 * 00000001C0014463: mov     rsi, rcx
 * 00000001C0014466: shr     r11, 10h
 * 00000001C001446A: movzx   edi, r9w
 * 00000001C001446E: lea     r10d, [rbx-1]
 * 00000001C0014472: mov     edx, r10d
 * 00000001C0014475: lea     r12d, [r14-3]
 * 00000001C0014479: shr     rdx, 5
 * 00000001C001447D: lea     rax, [r11+r11*4]
 * 00000001C0014481: and     r10d, 1Fh
 * 00000001C0014485: lea     r15d, [r14+4]
 * 00000001C0014489: and     edx, 7FFh
 * 00000001C001448F: mov     ecx, r10d
 * 00000001C0014492: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0014499: lea     r9, [rdx+rax*4]
 * 00000001C001449D: mov     eax, [r10+r9*4+2Ch]
 * 00000001C00144A2: bt      eax, ecx
 * 00000001C00144A5: jnb     loc_1C001454C
 * 00000001C00144AB: lea     rcx, [r11+r11*4]
 * 00000001C00144AF: add     rcx, rcx
 * 00000001C00144B2: cmp     [r10+rcx*8+29h], r14b
 * 00000001C00144B7: jb      loc_1C001454C
 * 00000001C00144BD: and     [rsp+0B0h+var_20], 0
 * 00000001C00144C6: lea     rdx, [rbp+17h+arg_58]
 * 00000001C00144CA: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C00144D1: mov     r8, [rbp+17h+arg_20]
 * 00000001C00144D5: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00144DA: mov     [rsp+0B0h+var_28], r14
 * 00000001C00144E2: mov     [rsp+0B0h+var_30], rdx
 * 00000001C00144EA: lea     rdx, [rbp+17h+arg_50]
 * 00000001C00144EE: mov     [rsp+0B0h+var_38], r12
 * 00000001C00144F3: mov     [rsp+0B0h+var_40], rdx
 * 00000001C00144F8: lea     rdx, [rbp+17h+arg_48]
 * 00000001C00144FC: mov     [rsp+0B0h+var_48], r12
 * 00000001C0014501: mov     [rsp+0B0h+var_50], rdx
 * 00000001C0014506: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001450A: mov     [rsp+0B0h+var_58], r15
 * 00000001C001450F: mov     [rsp+0B0h+var_60], rdx
 * 00000001C0014514: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0014518: mov     [rsp+0B0h+var_68], r15
 * 00000001C001451D: mov     [rsp+0B0h+var_70], rdx
 * 00000001C0014522: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0014526: mov     [rsp+0B0h+var_78], r14
 * 00000001C001452B: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0014530: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0014534: mov     [rsp+0B0h+var_88], r15
 * 00000001C0014539: mov     [rsp+0B0h+var_90], rdx
 * 00000001C001453E: lea     edx, [r14+27h]
 * 00000001C0014542: movzx   r9d, di
 * 00000001C0014546: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001454C: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C0014555: lea     rax, [rbp+17h+arg_58]
 * 00000001C0014559: mov     r9, [rbp+17h+arg_20]
 * 00000001C001455D: mov     r8d, ebx
 * 00000001C0014560: mov     [rsp+0B0h+var_20], r14
 * 00000001C0014568: mov     edx, r14d
 * 00000001C001456B: mov     [rsp+0B0h+var_28], rax
 * 00000001C0014573: mov     rcx, rsi
 * 00000001C0014576: mov     [rsp+0B0h+var_30], r12
 * 00000001C001457E: lea     rax, [rbp+17h+arg_50]
 * 00000001C0014582: mov     [rsp+0B0h+var_38], rax
 * 00000001C0014587: lea     rax, [rbp+17h+arg_48]
 * 00000001C001458B: mov     [rsp+0B0h+var_40], r12
 * 00000001C0014590: mov     [rsp+0B0h+var_48], rax
 * 00000001C0014595: lea     rax, [rbp+17h+arg_40]
 * 00000001C0014599: mov     [rsp+0B0h+var_50], r15
 * 00000001C001459E: mov     [rsp+0B0h+var_58], rax
 * 00000001C00145A3: lea     rax, [rbp+17h+arg_38]
 * 00000001C00145A7: mov     [rsp+0B0h+var_60], r15
 * 00000001C00145AC: mov     [rsp+0B0h+var_68], rax
 * 00000001C00145B1: lea     rax, [rbp+17h+arg_30]
 * 00000001C00145B5: mov     [rsp+0B0h+var_70], r14
 * 00000001C00145BA: mov     [rsp+0B0h+var_78], rax
 * 00000001C00145BF: lea     rax, [rbp+17h+arg_28]
 * 00000001C00145C3: mov     [rsp+0B0h+var_80], r15
 * 00000001C00145C8: mov     [rsp+0B0h+var_88], rax
 * 00000001C00145CD: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C00145D2: call    cs:__imp_WppAutoLogTrace
 * 00000001C00145D9: nop     dword ptr [rax+rax+00h]
 * 00000001C00145DE: lea     r11, [rsp+0B0h+var_10]
 * 00000001C00145E6: mov     rbx, [r11+20h]
 * 00000001C00145EA: mov     rsi, [r11+28h]
 * 00000001C00145EE: mov     rdi, [r11+30h]
 * 00000001C00145F2: mov     r12, [r11+38h]
 * 00000001C00145F6: mov     rsp, r11
 * 00000001C00145F9: pop     r15
 * 00000001C00145FB: pop     r14
 * 00000001C00145FD: pop     rbp
 * 00000001C00145FE: retn
 */
