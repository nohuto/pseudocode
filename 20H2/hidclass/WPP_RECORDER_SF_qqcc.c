/*
 * XREFs of WPP_RECORDER_SF_qqcc @ 0x1C000F69C
 * Callers:
 *     HidpFdoPower @ 0x1C0003F80 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C00331D0 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcc @ 0x1C000F69C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F69C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F69C: mov     rax, rsp
 * 00000001C000F69F: mov     [rax+8], rbx
 * 00000001C000F6A3: mov     [rax+10h], rbp
 * 00000001C000F6A7: mov     [rax+18h], rsi
 * 00000001C000F6AB: mov     [rax+20h], rdi
 * 00000001C000F6AF: push    r12
 * 00000001C000F6B1: push    r14
 * 00000001C000F6B3: push    r15
 * 00000001C000F6B5: sub     rsp, 70h
 * 00000001C000F6B9: mov     r14d, r8d
 * 00000001C000F6BC: mov     r15, rcx
 * 00000001C000F6BF: mov     edi, r8d
 * 00000001C000F6C2: shr     rdi, 10h
 * 00000001C000F6C6: movzx   esi, dl
 * 00000001C000F6C9: lea     ebx, [r14-1]
 * 00000001C000F6CD: movzx   ebp, r9w
 * 00000001C000F6D1: mov     r10d, ebx
 * 00000001C000F6D4: and     ebx, 1Fh
 * 00000001C000F6D7: shr     r10, 5
 * 00000001C000F6DB: lea     rax, [rdi+rdi*4]
 * 00000001C000F6DF: and     r10d, 7FFh
 * 00000001C000F6E6: mov     edx, ebx
 * 00000001C000F6E8: mov     ebx, 1
 * 00000001C000F6ED: lea     r11, [r10+rax*4]
 * 00000001C000F6F1: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F6F8: lea     r12d, [rbx+7]
 * 00000001C000F6FC: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F701: bt      eax, edx
 * 00000001C000F704: jb      loc_1C0016096
 * 00000001C000F70A: and     [rsp+88h+var_20], 0
 * 00000001C000F710: lea     rax, [rsp+88h+arg_40]
 * 00000001C000F718: mov     r9, [rsp+88h+arg_20]
 * 00000001C000F720: mov     r8d, r14d
 * 00000001C000F723: mov     [rsp+88h+var_28], rbx
 * 00000001C000F728: mov     edx, esi
 * 00000001C000F72A: mov     [rsp+88h+var_30], rax
 * 00000001C000F72F: mov     rcx, r15
 * 00000001C000F732: mov     [rsp+88h+var_38], rbx
 * 00000001C000F737: lea     rax, [rsp+88h+arg_38]
 * 00000001C000F73F: mov     [rsp+88h+var_40], rax
 * 00000001C000F744: lea     rax, [rsp+88h+arg_30]
 * 00000001C000F74C: mov     [rsp+88h+var_48], r12
 * 00000001C000F751: mov     [rsp+88h+var_50], rax
 * 00000001C000F756: lea     rax, [rsp+88h+arg_28]
 * 00000001C000F75E: mov     [rsp+88h+var_58], r12
 * 00000001C000F763: mov     [rsp+88h+var_60], rax
 * 00000001C000F768: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000F76D: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F774: nop     dword ptr [rax+rax+00h]
 * 00000001C000F779: lea     r11, [rsp+88h+var_18]
 * 00000001C000F77E: mov     rbx, [r11+20h]
 * 00000001C000F782: mov     rbp, [r11+28h]
 * 00000001C000F786: mov     rsi, [r11+30h]
 * 00000001C000F78A: mov     rdi, [r11+38h]
 * 00000001C000F78E: mov     rsp, r11
 * 00000001C000F791: pop     r15
 * 00000001C000F793: pop     r14
 * 00000001C000F795: pop     r12
 * 00000001C000F797: retn
 * 00000001C0016096: lea     rcx, [rdi+rdi*4]
 * 00000001C001609A: add     rcx, rcx
 * 00000001C001609D: cmp     [r10+rcx*8+29h], sil
 * 00000001C00160A2: jb      loc_1C000F70A
 * 00000001C00160A8: and     [rsp+88h+var_28], 0
 * 00000001C00160AE: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00160B6: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00160BD: mov     r9d, ebp
 * 00000001C00160C0: mov     r8, [rsp+88h+arg_20]
 * 00000001C00160C8: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00160CD: mov     [rsp+88h+var_30], rbx
 * 00000001C00160D2: mov     [rsp+88h+var_38], rdx
 * 00000001C00160D7: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00160DF: mov     [rsp+88h+var_40], rbx
 * 00000001C00160E4: mov     [rsp+88h+var_48], rdx
 * 00000001C00160E9: lea     rdx, [rsp+88h+arg_30]
 * 00000001C00160F1: mov     [rsp+88h+var_50], r12
 * 00000001C00160F6: mov     [rsp+88h+var_58], rdx
 * 00000001C00160FB: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0016103: mov     [rsp+88h+var_60], r12
 * 00000001C0016108: mov     [rsp+88h+var_68], rdx
 * 00000001C001610D: mov     edx, 2Bh ; '+'
 * 00000001C0016112: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016118: nop
 * 00000001C0016119: jmp     loc_1C000F70A
 */
