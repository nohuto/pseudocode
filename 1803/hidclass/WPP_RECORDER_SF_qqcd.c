/*
 * XREFs of WPP_RECORDER_SF_qqcd @ 0x1C0008E1C
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 *     HidpCallDriver @ 0x1C0007600 (HidpCallDriver.c)
 *     HidpFdoPowerCompletion @ 0x1C0012F90 (HidpFdoPowerCompletion.c)
 *     HidpQueryDeviceRelations @ 0x1C002838C (HidpQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcd @ 0x1C0008E1C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008E1C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008E1C: mov     [rsp+arg_0], rbx
 * 00000001C0008E21: mov     [rsp+arg_8], rbp
 * 00000001C0008E26: mov     [rsp+arg_10], rsi
 * 00000001C0008E2B: push    rdi
 * 00000001C0008E2C: push    r14
 * 00000001C0008E2E: push    r15
 * 00000001C0008E30: sub     rsp, 70h
 * 00000001C0008E34: mov     r14d, r8d
 * 00000001C0008E37: mov     sil, dl
 * 00000001C0008E3A: mov     edi, r8d
 * 00000001C0008E3D: movzx   ebp, r9w
 * 00000001C0008E41: shr     rdi, 10h
 * 00000001C0008E45: mov     r15, rcx
 * 00000001C0008E48: lea     ebx, [r14-1]
 * 00000001C0008E4C: mov     r10d, ebx
 * 00000001C0008E4F: and     ebx, 1Fh
 * 00000001C0008E52: shr     r10, 5
 * 00000001C0008E56: lea     rax, [rdi+rdi*4]
 * 00000001C0008E5A: and     r10d, 7FFh
 * 00000001C0008E61: mov     edx, ebx
 * 00000001C0008E63: mov     ebx, 8
 * 00000001C0008E68: lea     r11, [r10+rax*4]
 * 00000001C0008E6C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0008E73: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0008E78: bt      eax, edx
 * 00000001C0008E7B: jnb     loc_1C0008F06
 * 00000001C0008E81: lea     rcx, [rdi+rdi*4]
 * 00000001C0008E85: add     rcx, rcx
 * 00000001C0008E88: cmp     [r10+rcx*8+29h], sil
 * 00000001C0008E8D: jb      short loc_1C0008F06
 * 00000001C0008E8F: and     [rsp+88h+var_28], 0
 * 00000001C0008E95: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0008E9D: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0008EA4: mov     r8, [rsp+88h+arg_20]
 * 00000001C0008EAC: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0008EB1: mov     [rsp+88h+var_30], 4
 * 00000001C0008EBA: mov     [rsp+88h+var_38], rdx
 * 00000001C0008EBF: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0008EC7: mov     [rsp+88h+var_40], 1
 * 00000001C0008ED0: mov     [rsp+88h+var_48], rdx
 * 00000001C0008ED5: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0008EDD: mov     [rsp+88h+var_50], rbx
 * 00000001C0008EE2: mov     [rsp+88h+var_58], rdx
 * 00000001C0008EE7: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0008EEF: mov     [rsp+88h+var_60], rbx
 * 00000001C0008EF4: mov     [rsp+88h+var_68], rdx
 * 00000001C0008EF9: lea     edx, [rbx+23h]
 * 00000001C0008EFC: movzx   r9d, r9w
 * 00000001C0008F00: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008F06: and     [rsp+88h+var_20], 0
 * 00000001C0008F0C: lea     rax, [rsp+88h+arg_40]
 * 00000001C0008F14: mov     r9, [rsp+88h+arg_20]
 * 00000001C0008F1C: mov     r8d, r14d
 * 00000001C0008F1F: mov     [rsp+88h+var_28], 4
 * 00000001C0008F28: mov     rcx, r15
 * 00000001C0008F2B: mov     [rsp+88h+var_30], rax
 * 00000001C0008F30: lea     rax, [rsp+88h+arg_38]
 * 00000001C0008F38: mov     [rsp+88h+var_38], 1
 * 00000001C0008F41: mov     [rsp+88h+var_40], rax
 * 00000001C0008F46: lea     rax, [rsp+88h+arg_30]
 * 00000001C0008F4E: mov     [rsp+88h+var_48], rbx
 * 00000001C0008F53: mov     [rsp+88h+var_50], rax
 * 00000001C0008F58: lea     rax, [rsp+88h+arg_28]
 * 00000001C0008F60: mov     [rsp+88h+var_58], rbx
 * 00000001C0008F65: mov     [rsp+88h+var_60], rax
 * 00000001C0008F6A: movzx   edx, sil
 * 00000001C0008F6E: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0008F73: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008F79: lea     r11, [rsp+88h+var_18]
 * 00000001C0008F7E: mov     rbx, [r11+20h]
 * 00000001C0008F82: mov     rbp, [r11+28h]
 * 00000001C0008F86: mov     rsi, [r11+30h]
 * 00000001C0008F8A: mov     rsp, r11
 * 00000001C0008F8D: pop     r15
 * 00000001C0008F8F: pop     r14
 * 00000001C0008F91: pop     rdi
 * 00000001C0008F92: retn
 */
