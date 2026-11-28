/*
 * XREFs of WPP_RECORDER_SF_qqcc @ 0x1C000F24C
 * Callers:
 *     HidpFdoPower @ 0x1C0003F90 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C002ECA0 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcc @ 0x1C000F24C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000F24C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000F24C: mov     rax, rsp
 * 00000001C000F24F: mov     [rax+8], rbx
 * 00000001C000F253: mov     [rax+10h], rbp
 * 00000001C000F257: mov     [rax+18h], rsi
 * 00000001C000F25B: mov     [rax+20h], rdi
 * 00000001C000F25F: push    r12
 * 00000001C000F261: push    r14
 * 00000001C000F263: push    r15
 * 00000001C000F265: sub     rsp, 70h
 * 00000001C000F269: mov     r14d, r8d
 * 00000001C000F26C: mov     r15, rcx
 * 00000001C000F26F: mov     edi, r8d
 * 00000001C000F272: shr     rdi, 10h
 * 00000001C000F276: movzx   esi, dl
 * 00000001C000F279: lea     ebx, [r14-1]
 * 00000001C000F27D: movzx   ebp, r9w
 * 00000001C000F281: mov     r10d, ebx
 * 00000001C000F284: and     ebx, 1Fh
 * 00000001C000F287: shr     r10, 5
 * 00000001C000F28B: lea     rax, [rdi+rdi*4]
 * 00000001C000F28F: and     r10d, 7FFh
 * 00000001C000F296: mov     edx, ebx
 * 00000001C000F298: mov     ebx, 1
 * 00000001C000F29D: lea     r11, [r10+rax*4]
 * 00000001C000F2A1: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000F2A8: lea     r12d, [rbx+7]
 * 00000001C000F2AC: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000F2B1: bt      eax, edx
 * 00000001C000F2B4: jb      loc_1C0013E18
 * 00000001C000F2BA: and     [rsp+88h+var_20], 0
 * 00000001C000F2C0: lea     rax, [rsp+88h+arg_40]
 * 00000001C000F2C8: mov     r9, [rsp+88h+arg_20]
 * 00000001C000F2D0: mov     r8d, r14d
 * 00000001C000F2D3: mov     [rsp+88h+var_28], rbx
 * 00000001C000F2D8: mov     edx, esi
 * 00000001C000F2DA: mov     [rsp+88h+var_30], rax
 * 00000001C000F2DF: mov     rcx, r15
 * 00000001C000F2E2: mov     [rsp+88h+var_38], rbx
 * 00000001C000F2E7: lea     rax, [rsp+88h+arg_38]
 * 00000001C000F2EF: mov     [rsp+88h+var_40], rax
 * 00000001C000F2F4: lea     rax, [rsp+88h+arg_30]
 * 00000001C000F2FC: mov     [rsp+88h+var_48], r12
 * 00000001C000F301: mov     [rsp+88h+var_50], rax
 * 00000001C000F306: lea     rax, [rsp+88h+arg_28]
 * 00000001C000F30E: mov     [rsp+88h+var_58], r12
 * 00000001C000F313: mov     [rsp+88h+var_60], rax
 * 00000001C000F318: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C000F31D: call    cs:__imp_WppAutoLogTrace
 * 00000001C000F324: nop     dword ptr [rax+rax+00h]
 * 00000001C000F329: lea     r11, [rsp+88h+var_18]
 * 00000001C000F32E: mov     rbx, [r11+20h]
 * 00000001C000F332: mov     rbp, [r11+28h]
 * 00000001C000F336: mov     rsi, [r11+30h]
 * 00000001C000F33A: mov     rdi, [r11+38h]
 * 00000001C000F33E: mov     rsp, r11
 * 00000001C000F341: pop     r15
 * 00000001C000F343: pop     r14
 * 00000001C000F345: pop     r12
 * 00000001C000F347: retn
 * 00000001C0013E18: lea     rcx, [rdi+rdi*4]
 * 00000001C0013E1C: add     rcx, rcx
 * 00000001C0013E1F: cmp     [r10+rcx*8+29h], sil
 * 00000001C0013E24: jb      loc_1C000F2BA
 * 00000001C0013E2A: and     [rsp+88h+var_28], 0
 * 00000001C0013E30: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0013E38: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013E3F: mov     r9d, ebp
 * 00000001C0013E42: mov     r8, [rsp+88h+arg_20]
 * 00000001C0013E4A: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0013E4F: mov     [rsp+88h+var_30], rbx
 * 00000001C0013E54: mov     [rsp+88h+var_38], rdx
 * 00000001C0013E59: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0013E61: mov     [rsp+88h+var_40], rbx
 * 00000001C0013E66: mov     [rsp+88h+var_48], rdx
 * 00000001C0013E6B: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0013E73: mov     [rsp+88h+var_50], r12
 * 00000001C0013E78: mov     [rsp+88h+var_58], rdx
 * 00000001C0013E7D: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0013E85: mov     [rsp+88h+var_60], r12
 * 00000001C0013E8A: mov     [rsp+88h+var_68], rdx
 * 00000001C0013E8F: mov     edx, 2Bh ; '+'
 * 00000001C0013E94: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013E9A: nop
 * 00000001C0013E9B: jmp     loc_1C000F2BA
 */
