/*
 * XREFs of WPP_RECORDER_SF_qdqqccd @ 0x1C000871C
 * Callers:
 *     HidpPdoPower @ 0x1C00141C0 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqccd @ 0x1C000871C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000871C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000871C: mov     rax, rsp
 * 00000001C000871F: mov     [rax+8], rbx
 * 00000001C0008723: mov     [rax+10h], rsi
 * 00000001C0008727: mov     [rax+18h], rdi
 * 00000001C000872B: mov     [rax+20h], r12
 * 00000001C000872F: push    rbp
 * 00000001C0008730: push    r14
 * 00000001C0008732: push    r15
 * 00000001C0008734: lea     rbp, [rax-1Fh]
 * 00000001C0008738: sub     rsp, 0A0h
 * 00000001C000873F: mov     r14d, 4
 * 00000001C0008745: mov     ebx, r8d
 * 00000001C0008748: mov     r11d, r8d
 * 00000001C000874B: mov     rsi, rcx
 * 00000001C000874E: shr     r11, 10h
 * 00000001C0008752: movzx   edi, r9w
 * 00000001C0008756: lea     r10d, [rbx-1]
 * 00000001C000875A: mov     edx, r10d
 * 00000001C000875D: lea     r12d, [r14-3]
 * 00000001C0008761: shr     rdx, 5
 * 00000001C0008765: lea     rax, [r11+r11*4]
 * 00000001C0008769: and     r10d, 1Fh
 * 00000001C000876D: lea     r15d, [r14+4]
 * 00000001C0008771: and     edx, 7FFh
 * 00000001C0008777: mov     ecx, r10d
 * 00000001C000877A: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0008781: lea     r9, [rdx+rax*4]
 * 00000001C0008785: mov     eax, [r10+r9*4+2Ch]
 * 00000001C000878A: bt      eax, ecx
 * 00000001C000878D: jnb     loc_1C0008834
 * 00000001C0008793: lea     rcx, [r11+r11*4]
 * 00000001C0008797: add     rcx, rcx
 * 00000001C000879A: cmp     [r10+rcx*8+29h], r14b
 * 00000001C000879F: jb      loc_1C0008834
 * 00000001C00087A5: and     [rsp+0B0h+var_20], 0
 * 00000001C00087AE: lea     rdx, [rbp+17h+arg_58]
 * 00000001C00087B2: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00087B9: mov     r8, [rbp+17h+arg_20]
 * 00000001C00087BD: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00087C2: mov     [rsp+0B0h+var_28], r14
 * 00000001C00087CA: mov     [rsp+0B0h+var_30], rdx
 * 00000001C00087D2: lea     rdx, [rbp+17h+arg_50]
 * 00000001C00087D6: mov     [rsp+0B0h+var_38], r12
 * 00000001C00087DB: mov     [rsp+0B0h+var_40], rdx
 * 00000001C00087E0: lea     rdx, [rbp+17h+arg_48]
 * 00000001C00087E4: mov     [rsp+0B0h+var_48], r12
 * 00000001C00087E9: mov     [rsp+0B0h+var_50], rdx
 * 00000001C00087EE: lea     rdx, [rbp+17h+arg_40]
 * 00000001C00087F2: mov     [rsp+0B0h+var_58], r15
 * 00000001C00087F7: mov     [rsp+0B0h+var_60], rdx
 * 00000001C00087FC: lea     rdx, [rbp+17h+arg_38]
 * 00000001C0008800: mov     [rsp+0B0h+var_68], r15
 * 00000001C0008805: mov     [rsp+0B0h+var_70], rdx
 * 00000001C000880A: lea     rdx, [rbp+17h+arg_30]
 * 00000001C000880E: mov     [rsp+0B0h+var_78], r14
 * 00000001C0008813: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0008818: lea     rdx, [rbp+17h+arg_28]
 * 00000001C000881C: mov     [rsp+0B0h+var_88], r15
 * 00000001C0008821: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0008826: lea     edx, [r14+27h]
 * 00000001C000882A: movzx   r9d, di
 * 00000001C000882E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008834: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C000883D: lea     rax, [rbp+17h+arg_58]
 * 00000001C0008841: mov     r9, [rbp+17h+arg_20]
 * 00000001C0008845: mov     r8d, ebx
 * 00000001C0008848: mov     [rsp+0B0h+var_20], r14
 * 00000001C0008850: mov     edx, r14d
 * 00000001C0008853: mov     [rsp+0B0h+var_28], rax
 * 00000001C000885B: mov     rcx, rsi
 * 00000001C000885E: mov     [rsp+0B0h+var_30], r12
 * 00000001C0008866: lea     rax, [rbp+17h+arg_50]
 * 00000001C000886A: mov     [rsp+0B0h+var_38], rax
 * 00000001C000886F: lea     rax, [rbp+17h+arg_48]
 * 00000001C0008873: mov     [rsp+0B0h+var_40], r12
 * 00000001C0008878: mov     [rsp+0B0h+var_48], rax
 * 00000001C000887D: lea     rax, [rbp+17h+arg_40]
 * 00000001C0008881: mov     [rsp+0B0h+var_50], r15
 * 00000001C0008886: mov     [rsp+0B0h+var_58], rax
 * 00000001C000888B: lea     rax, [rbp+17h+arg_38]
 * 00000001C000888F: mov     [rsp+0B0h+var_60], r15
 * 00000001C0008894: mov     [rsp+0B0h+var_68], rax
 * 00000001C0008899: lea     rax, [rbp+17h+arg_30]
 * 00000001C000889D: mov     [rsp+0B0h+var_70], r14
 * 00000001C00088A2: mov     [rsp+0B0h+var_78], rax
 * 00000001C00088A7: lea     rax, [rbp+17h+arg_28]
 * 00000001C00088AB: mov     [rsp+0B0h+var_80], r15
 * 00000001C00088B0: mov     [rsp+0B0h+var_88], rax
 * 00000001C00088B5: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C00088BA: call    cs:__imp_WppAutoLogTrace
 * 00000001C00088C0: lea     r11, [rsp+0B0h+var_10]
 * 00000001C00088C8: mov     rbx, [r11+20h]
 * 00000001C00088CC: mov     rsi, [r11+28h]
 * 00000001C00088D0: mov     rdi, [r11+30h]
 * 00000001C00088D4: mov     r12, [r11+38h]
 * 00000001C00088D8: mov     rsp, r11
 * 00000001C00088DB: pop     r15
 * 00000001C00088DD: pop     r14
 * 00000001C00088DF: pop     rbp
 * 00000001C00088E0: retn
 */
