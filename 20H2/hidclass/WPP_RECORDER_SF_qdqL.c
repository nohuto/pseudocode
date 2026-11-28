/*
 * XREFs of WPP_RECORDER_SF_qdqL @ 0x1C0018050
 * Callers:
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 *     HidpIrpMajorRead @ 0x1C000BCD0 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000E1F0 (HidpRestrictAccess.c)
 *     HidpGetSetReport @ 0x1C001A868 (HidpGetSetReport.c)
 *     HidpPdoPnp @ 0x1C0031DC0 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqL @ 0x1C0018050
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018050
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018050: mov     rax, rsp
 * 00000001C0018053: mov     [rax+8], rbx
 * 00000001C0018057: mov     [rax+10h], rbp
 * 00000001C001805B: mov     [rax+18h], rsi
 * 00000001C001805F: mov     [rax+20h], rdi
 * 00000001C0018063: push    r12
 * 00000001C0018065: push    r14
 * 00000001C0018067: push    r15
 * 00000001C0018069: sub     rsp, 70h
 * 00000001C001806D: mov     r14d, r8d
 * 00000001C0018070: mov     r15, rcx
 * 00000001C0018073: mov     edi, r8d
 * 00000001C0018076: shr     rdi, 10h
 * 00000001C001807A: movzx   esi, dl
 * 00000001C001807D: lea     ebx, [r14-1]
 * 00000001C0018081: movzx   ebp, r9w
 * 00000001C0018085: mov     r10d, ebx
 * 00000001C0018088: and     ebx, 1Fh
 * 00000001C001808B: shr     r10, 5
 * 00000001C001808F: lea     rax, [rdi+rdi*4]
 * 00000001C0018093: and     r10d, 7FFh
 * 00000001C001809A: mov     edx, ebx
 * 00000001C001809C: mov     ebx, 4
 * 00000001C00180A1: lea     r11, [r10+rax*4]
 * 00000001C00180A5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00180AC: lea     r12d, [rbx+4]
 * 00000001C00180B0: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00180B5: bt      eax, edx
 * 00000001C00180B8: jnb     short loc_1C0018136
 * 00000001C00180BA: lea     rcx, [rdi+rdi*4]
 * 00000001C00180BE: add     rcx, rcx
 * 00000001C00180C1: cmp     [r10+rcx*8+29h], sil
 * 00000001C00180C6: jb      short loc_1C0018136
 * 00000001C00180C8: and     [rsp+88h+var_28], 0
 * 00000001C00180CE: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00180D6: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00180DD: mov     r9d, ebp
 * 00000001C00180E0: mov     r8, [rsp+88h+arg_20]
 * 00000001C00180E8: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00180ED: mov     [rsp+88h+var_30], rbx
 * 00000001C00180F2: mov     [rsp+88h+var_38], rdx
 * 00000001C00180F7: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00180FF: mov     [rsp+88h+var_40], r12
 * 00000001C0018104: mov     [rsp+88h+var_48], rdx
 * 00000001C0018109: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0018111: mov     [rsp+88h+var_50], rbx
 * 00000001C0018116: mov     [rsp+88h+var_58], rdx
 * 00000001C001811B: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0018123: mov     [rsp+88h+var_60], r12
 * 00000001C0018128: mov     [rsp+88h+var_68], rdx
 * 00000001C001812D: lea     edx, [rbx+27h]
 * 00000001C0018130: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018136: and     [rsp+88h+var_20], 0
 * 00000001C001813C: lea     rax, [rsp+88h+arg_40]
 * 00000001C0018144: mov     r9, [rsp+88h+arg_20]
 * 00000001C001814C: mov     r8d, r14d
 * 00000001C001814F: mov     [rsp+88h+var_28], rbx
 * 00000001C0018154: mov     edx, esi
 * 00000001C0018156: mov     [rsp+88h+var_30], rax
 * 00000001C001815B: mov     rcx, r15
 * 00000001C001815E: mov     [rsp+88h+var_38], r12
 * 00000001C0018163: lea     rax, [rsp+88h+arg_38]
 * 00000001C001816B: mov     [rsp+88h+var_40], rax
 * 00000001C0018170: lea     rax, [rsp+88h+arg_30]
 * 00000001C0018178: mov     [rsp+88h+var_48], rbx
 * 00000001C001817D: mov     [rsp+88h+var_50], rax
 * 00000001C0018182: lea     rax, [rsp+88h+arg_28]
 * 00000001C001818A: mov     [rsp+88h+var_58], r12
 * 00000001C001818F: mov     [rsp+88h+var_60], rax
 * 00000001C0018194: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0018199: call    cs:__imp_WppAutoLogTrace
 * 00000001C00181A0: nop     dword ptr [rax+rax+00h]
 * 00000001C00181A5: lea     r11, [rsp+88h+var_18]
 * 00000001C00181AA: mov     rbx, [r11+20h]
 * 00000001C00181AE: mov     rbp, [r11+28h]
 * 00000001C00181B2: mov     rsi, [r11+30h]
 * 00000001C00181B6: mov     rdi, [r11+38h]
 * 00000001C00181BA: mov     rsp, r11
 * 00000001C00181BD: pop     r15
 * 00000001C00181BF: pop     r14
 * 00000001C00181C1: pop     r12
 * 00000001C00181C3: retn
 */
