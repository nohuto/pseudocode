/*
 * XREFs of WPP_RECORDER_SF_qqcc @ 0x1C0008AF8
 * Callers:
 *     HidpFdoPower @ 0x1C0012BC8 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcc @ 0x1C0008AF8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008AF8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008AF8: mov     rax, rsp
 * 00000001C0008AFB: mov     [rax+8], rbx
 * 00000001C0008AFF: mov     [rax+10h], rbp
 * 00000001C0008B03: mov     [rax+18h], rsi
 * 00000001C0008B07: mov     [rax+20h], rdi
 * 00000001C0008B0B: push    r12
 * 00000001C0008B0D: push    r14
 * 00000001C0008B0F: push    r15
 * 00000001C0008B11: sub     rsp, 70h
 * 00000001C0008B15: mov     r14d, r8d
 * 00000001C0008B18: mov     sil, dl
 * 00000001C0008B1B: mov     edi, r8d
 * 00000001C0008B1E: movzx   ebp, r9w
 * 00000001C0008B22: shr     rdi, 10h
 * 00000001C0008B26: mov     r15, rcx
 * 00000001C0008B29: lea     ebx, [r14-1]
 * 00000001C0008B2D: mov     r10d, ebx
 * 00000001C0008B30: and     ebx, 1Fh
 * 00000001C0008B33: shr     r10, 5
 * 00000001C0008B37: lea     rax, [rdi+rdi*4]
 * 00000001C0008B3B: and     r10d, 7FFh
 * 00000001C0008B42: mov     edx, ebx
 * 00000001C0008B44: mov     ebx, 1
 * 00000001C0008B49: lea     r11, [r10+rax*4]
 * 00000001C0008B4D: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0008B54: lea     r12d, [rbx+7]
 * 00000001C0008B58: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0008B5D: bt      eax, edx
 * 00000001C0008B60: jnb     short loc_1C0008BDF
 * 00000001C0008B62: lea     rcx, [rdi+rdi*4]
 * 00000001C0008B66: add     rcx, rcx
 * 00000001C0008B69: cmp     [r10+rcx*8+29h], sil
 * 00000001C0008B6E: jb      short loc_1C0008BDF
 * 00000001C0008B70: and     [rsp+88h+var_28], 0
 * 00000001C0008B76: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0008B7E: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0008B85: mov     r8, [rsp+88h+arg_20]
 * 00000001C0008B8D: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0008B92: mov     [rsp+88h+var_30], rbx
 * 00000001C0008B97: mov     [rsp+88h+var_38], rdx
 * 00000001C0008B9C: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0008BA4: mov     [rsp+88h+var_40], rbx
 * 00000001C0008BA9: mov     [rsp+88h+var_48], rdx
 * 00000001C0008BAE: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0008BB6: mov     [rsp+88h+var_50], r12
 * 00000001C0008BBB: mov     [rsp+88h+var_58], rdx
 * 00000001C0008BC0: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0008BC8: mov     [rsp+88h+var_60], r12
 * 00000001C0008BCD: mov     [rsp+88h+var_68], rdx
 * 00000001C0008BD2: lea     edx, [rbx+2Ah]
 * 00000001C0008BD5: movzx   r9d, r9w
 * 00000001C0008BD9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008BDF: and     [rsp+88h+var_20], 0
 * 00000001C0008BE5: lea     rax, [rsp+88h+arg_40]
 * 00000001C0008BED: mov     r9, [rsp+88h+arg_20]
 * 00000001C0008BF5: mov     r8d, r14d
 * 00000001C0008BF8: mov     [rsp+88h+var_28], rbx
 * 00000001C0008BFD: mov     rcx, r15
 * 00000001C0008C00: mov     [rsp+88h+var_30], rax
 * 00000001C0008C05: lea     rax, [rsp+88h+arg_38]
 * 00000001C0008C0D: mov     [rsp+88h+var_38], rbx
 * 00000001C0008C12: mov     [rsp+88h+var_40], rax
 * 00000001C0008C17: lea     rax, [rsp+88h+arg_30]
 * 00000001C0008C1F: mov     [rsp+88h+var_48], r12
 * 00000001C0008C24: mov     [rsp+88h+var_50], rax
 * 00000001C0008C29: lea     rax, [rsp+88h+arg_28]
 * 00000001C0008C31: mov     [rsp+88h+var_58], r12
 * 00000001C0008C36: mov     [rsp+88h+var_60], rax
 * 00000001C0008C3B: movzx   edx, sil
 * 00000001C0008C3F: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0008C44: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008C4A: lea     r11, [rsp+88h+var_18]
 * 00000001C0008C4F: mov     rbx, [r11+20h]
 * 00000001C0008C53: mov     rbp, [r11+28h]
 * 00000001C0008C57: mov     rsi, [r11+30h]
 * 00000001C0008C5B: mov     rdi, [r11+38h]
 * 00000001C0008C5F: mov     rsp, r11
 * 00000001C0008C62: pop     r15
 * 00000001C0008C64: pop     r14
 * 00000001C0008C66: pop     r12
 * 00000001C0008C68: retn
 */
