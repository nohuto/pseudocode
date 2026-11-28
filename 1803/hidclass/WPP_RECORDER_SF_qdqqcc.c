/*
 * XREFs of WPP_RECORDER_SF_qdqqcc @ 0x1C0008568
 * Callers:
 *     HidpPdoPower @ 0x1C00141C0 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcc @ 0x1C0008568
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008568
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008568: mov     rax, rsp
 * 00000001C000856B: mov     [rax+8], rbx
 * 00000001C000856F: mov     [rax+10h], rsi
 * 00000001C0008573: mov     [rax+18h], rdi
 * 00000001C0008577: push    rbp
 * 00000001C0008578: push    r12
 * 00000001C000857A: push    r13
 * 00000001C000857C: push    r14
 * 00000001C000857E: push    r15
 * 00000001C0008580: lea     rbp, [rax-2Fh]
 * 00000001C0008584: sub     rsp, 90h
 * 00000001C000858B: mov     esi, r8d
 * 00000001C000858E: movzx   r14d, r9w
 * 00000001C0008592: mov     ebx, r8d
 * 00000001C0008595: mov     r13d, 1
 * 00000001C000859B: shr     rbx, 10h
 * 00000001C000859F: mov     dil, dl
 * 00000001C00085A2: mov     r15, rcx
 * 00000001C00085A5: lea     r11d, [rsi-1]
 * 00000001C00085A9: mov     r10d, r11d
 * 00000001C00085AC: lea     r12d, [r13+7]
 * 00000001C00085B0: shr     r10, 5
 * 00000001C00085B4: lea     rax, [rbx+rbx*4]
 * 00000001C00085B8: and     r10d, 7FFh
 * 00000001C00085BF: and     r11d, 1Fh
 * 00000001C00085C3: lea     r9, [r10+rax*4]
 * 00000001C00085C7: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C00085CE: mov     eax, [r10+r9*4+2Ch]
 * 00000001C00085D3: bt      eax, r11d
 * 00000001C00085D7: jnb     loc_1C0008671
 * 00000001C00085DD: lea     rcx, [rbx+rbx*4]
 * 00000001C00085E1: add     rcx, rcx
 * 00000001C00085E4: cmp     [r10+rcx*8+29h], dl
 * 00000001C00085E9: jb      loc_1C0008671
 * 00000001C00085EF: and     [rsp+0B0h+var_30], 0
 * 00000001C00085F8: lea     rdx, [rbp+27h+arg_50]
 * 00000001C00085FF: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0008606: mov     r8, [rbp+27h+arg_20]
 * 00000001C000860A: mov     rcx, [r10+rcx*8+18h]
 * 00000001C000860F: mov     [rsp+0B0h+var_38], r13
 * 00000001C0008614: mov     [rsp+0B0h+var_40], rdx
 * 00000001C0008619: lea     rdx, [rbp+27h+arg_48]
 * 00000001C000861D: mov     [rsp+0B0h+var_48], r13
 * 00000001C0008622: mov     [rsp+0B0h+var_50], rdx
 * 00000001C0008627: lea     rdx, [rbp+27h+arg_40]
 * 00000001C000862B: mov     [rsp+0B0h+var_58], r12
 * 00000001C0008630: mov     [rsp+0B0h+var_60], rdx
 * 00000001C0008635: lea     rdx, [rbp+27h+arg_38]
 * 00000001C0008639: mov     [rsp+0B0h+var_68], r12
 * 00000001C000863E: mov     [rsp+0B0h+var_70], rdx
 * 00000001C0008643: lea     rdx, [rbp+27h+arg_30]
 * 00000001C0008647: mov     [rsp+0B0h+var_78], 4
 * 00000001C0008650: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0008655: lea     rdx, [rbp+27h+arg_28]
 * 00000001C0008659: mov     [rsp+0B0h+var_88], r12
 * 00000001C000865E: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0008663: lea     edx, [r13+2Ah]
 * 00000001C0008667: movzx   r9d, r14w
 * 00000001C000866B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008671: and     qword ptr [rsp+0B0h+var_28], 0
 * 00000001C000867A: lea     rax, [rbp+27h+arg_50]
 * 00000001C0008681: mov     r9, [rbp+27h+arg_20]
 * 00000001C0008685: mov     r8d, esi
 * 00000001C0008688: mov     [rsp+0B0h+var_30], r13
 * 00000001C0008690: mov     rcx, r15
 * 00000001C0008693: mov     [rsp+0B0h+var_38], rax
 * 00000001C0008698: lea     rax, [rbp+27h+arg_48]
 * 00000001C000869C: mov     [rsp+0B0h+var_40], r13
 * 00000001C00086A1: mov     [rsp+0B0h+var_48], rax
 * 00000001C00086A6: lea     rax, [rbp+27h+arg_40]
 * 00000001C00086AA: mov     [rsp+0B0h+var_50], r12
 * 00000001C00086AF: mov     [rsp+0B0h+var_58], rax
 * 00000001C00086B4: lea     rax, [rbp+27h+arg_38]
 * 00000001C00086B8: mov     [rsp+0B0h+var_60], r12
 * 00000001C00086BD: mov     [rsp+0B0h+var_68], rax
 * 00000001C00086C2: lea     rax, [rbp+27h+arg_30]
 * 00000001C00086C6: mov     [rsp+0B0h+var_70], 4
 * 00000001C00086CF: mov     [rsp+0B0h+var_78], rax
 * 00000001C00086D4: lea     rax, [rbp+27h+arg_28]
 * 00000001C00086D8: mov     [rsp+0B0h+var_80], r12
 * 00000001C00086DD: mov     [rsp+0B0h+var_88], rax
 * 00000001C00086E2: movzx   edx, dil
 * 00000001C00086E6: mov     word ptr [rsp+0B0h+var_90], r14w
 * 00000001C00086EC: call    cs:__imp_WppAutoLogTrace
 * 00000001C00086F2: lea     r11, [rsp+0B0h+var_20]
 * 00000001C00086FA: mov     rbx, [r11+30h]
 * 00000001C00086FE: mov     rsi, [r11+38h]
 * 00000001C0008702: mov     rdi, [r11+40h]
 * 00000001C0008706: mov     rsp, r11
 * 00000001C0008709: pop     r15
 * 00000001C000870B: pop     r14
 * 00000001C000870D: pop     r13
 * 00000001C000870F: pop     r12
 * 00000001C0008711: pop     rbp
 * 00000001C0008712: retn
 */
