/*
 * XREFs of WPP_RECORDER_SF_qdqL @ 0x1C0015C7C
 * Callers:
 *     HidpPdoPower @ 0x1C0004640 (HidpPdoPower.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorRead @ 0x1C000B880 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000DDA0 (HidpRestrictAccess.c)
 *     HidpGetSetReport @ 0x1C0018440 (HidpGetSetReport.c)
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqL @ 0x1C0015C7C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015C7C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015C7C: mov     rax, rsp
 * 00000001C0015C7F: mov     [rax+8], rbx
 * 00000001C0015C83: mov     [rax+10h], rbp
 * 00000001C0015C87: mov     [rax+18h], rsi
 * 00000001C0015C8B: mov     [rax+20h], rdi
 * 00000001C0015C8F: push    r12
 * 00000001C0015C91: push    r14
 * 00000001C0015C93: push    r15
 * 00000001C0015C95: sub     rsp, 70h
 * 00000001C0015C99: mov     r14d, r8d
 * 00000001C0015C9C: mov     r15, rcx
 * 00000001C0015C9F: mov     edi, r8d
 * 00000001C0015CA2: shr     rdi, 10h
 * 00000001C0015CA6: movzx   esi, dl
 * 00000001C0015CA9: lea     ebx, [r14-1]
 * 00000001C0015CAD: movzx   ebp, r9w
 * 00000001C0015CB1: mov     r10d, ebx
 * 00000001C0015CB4: and     ebx, 1Fh
 * 00000001C0015CB7: shr     r10, 5
 * 00000001C0015CBB: lea     rax, [rdi+rdi*4]
 * 00000001C0015CBF: and     r10d, 7FFh
 * 00000001C0015CC6: mov     edx, ebx
 * 00000001C0015CC8: mov     ebx, 4
 * 00000001C0015CCD: lea     r11, [r10+rax*4]
 * 00000001C0015CD1: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0015CD8: lea     r12d, [rbx+4]
 * 00000001C0015CDC: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0015CE1: bt      eax, edx
 * 00000001C0015CE4: jnb     short loc_1C0015D62
 * 00000001C0015CE6: lea     rcx, [rdi+rdi*4]
 * 00000001C0015CEA: add     rcx, rcx
 * 00000001C0015CED: cmp     [r10+rcx*8+29h], sil
 * 00000001C0015CF2: jb      short loc_1C0015D62
 * 00000001C0015CF4: and     [rsp+88h+var_28], 0
 * 00000001C0015CFA: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0015D02: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0015D09: mov     r9d, ebp
 * 00000001C0015D0C: mov     r8, [rsp+88h+arg_20]
 * 00000001C0015D14: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0015D19: mov     [rsp+88h+var_30], rbx
 * 00000001C0015D1E: mov     [rsp+88h+var_38], rdx
 * 00000001C0015D23: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0015D2B: mov     [rsp+88h+var_40], r12
 * 00000001C0015D30: mov     [rsp+88h+var_48], rdx
 * 00000001C0015D35: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0015D3D: mov     [rsp+88h+var_50], rbx
 * 00000001C0015D42: mov     [rsp+88h+var_58], rdx
 * 00000001C0015D47: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0015D4F: mov     [rsp+88h+var_60], r12
 * 00000001C0015D54: mov     [rsp+88h+var_68], rdx
 * 00000001C0015D59: lea     edx, [rbx+27h]
 * 00000001C0015D5C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015D62: and     [rsp+88h+var_20], 0
 * 00000001C0015D68: lea     rax, [rsp+88h+arg_40]
 * 00000001C0015D70: mov     r9, [rsp+88h+arg_20]
 * 00000001C0015D78: mov     r8d, r14d
 * 00000001C0015D7B: mov     [rsp+88h+var_28], rbx
 * 00000001C0015D80: mov     edx, esi
 * 00000001C0015D82: mov     [rsp+88h+var_30], rax
 * 00000001C0015D87: mov     rcx, r15
 * 00000001C0015D8A: mov     [rsp+88h+var_38], r12
 * 00000001C0015D8F: lea     rax, [rsp+88h+arg_38]
 * 00000001C0015D97: mov     [rsp+88h+var_40], rax
 * 00000001C0015D9C: lea     rax, [rsp+88h+arg_30]
 * 00000001C0015DA4: mov     [rsp+88h+var_48], rbx
 * 00000001C0015DA9: mov     [rsp+88h+var_50], rax
 * 00000001C0015DAE: lea     rax, [rsp+88h+arg_28]
 * 00000001C0015DB6: mov     [rsp+88h+var_58], r12
 * 00000001C0015DBB: mov     [rsp+88h+var_60], rax
 * 00000001C0015DC0: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0015DC5: call    cs:__imp_WppAutoLogTrace
 * 00000001C0015DCC: nop     dword ptr [rax+rax+00h]
 * 00000001C0015DD1: lea     r11, [rsp+88h+var_18]
 * 00000001C0015DD6: mov     rbx, [r11+20h]
 * 00000001C0015DDA: mov     rbp, [r11+28h]
 * 00000001C0015DDE: mov     rsi, [r11+30h]
 * 00000001C0015DE2: mov     rdi, [r11+38h]
 * 00000001C0015DE6: mov     rsp, r11
 * 00000001C0015DE9: pop     r15
 * 00000001C0015DEB: pop     r14
 * 00000001C0015DED: pop     r12
 * 00000001C0015DEF: retn
 */
