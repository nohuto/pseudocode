/*
 * XREFs of WPP_RECORDER_SF_qdqqcc @ 0x1C0002110
 * Callers:
 *     HidpPdoPower @ 0x1C0007B00 (HidpPdoPower.c)
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcc @ 0x1C0002110
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002110
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002110: mov     [rsp+arg_0], rbx
 * 00000001C0002115: mov     [rsp+arg_8], rbp
 * 00000001C000211A: mov     [rsp+arg_10], rsi
 * 00000001C000211F: mov     [rsp+arg_18], rdi
 * 00000001C0002124: push    r15
 * 00000001C0002126: sub     rsp, 90h
 * 00000001C000212D: mov     ebx, r8d
 * 00000001C0002130: mov     r15, rcx
 * 00000001C0002133: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000213A: movzx   ebp, r9w
 * 00000001C000213E: mov     edi, r8d
 * 00000001C0002141: movzx   esi, dl
 * 00000001C0002144: shr     rdi, 10h
 * 00000001C0002148: lea     r11d, [rbx-1]
 * 00000001C000214C: mov     r8d, r11d
 * 00000001C000214F: and     r11d, 1Fh
 * 00000001C0002153: shr     r8, 5
 * 00000001C0002157: and     r8d, 7FFh
 * 00000001C000215E: lea     rax, [rdi+rdi*4]
 * 00000001C0002162: lea     r10, [r8+rax*4]
 * 00000001C0002166: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000216B: bt      eax, r11d
 * 00000001C000216F: jb      loc_1C000EFD6
 * 00000001C0002175: mov     r9, [rsp+98h+arg_20]
 * 00000001C000217D: lea     rax, [rsp+98h+arg_50]
 * 00000001C0002185: mov     [rsp+98h+var_10], 0
 * 00000001C0002191: mov     r8d, ebx
 * 00000001C0002194: mov     [rsp+98h+var_18], 1
 * 00000001C00021A0: mov     rcx, r15
 * 00000001C00021A3: mov     [rsp+98h+var_20], rax
 * 00000001C00021A8: lea     rax, [rsp+98h+arg_48]
 * 00000001C00021B0: mov     [rsp+98h+var_28], 1
 * 00000001C00021B9: mov     [rsp+98h+var_30], rax
 * 00000001C00021BE: lea     rax, [rsp+98h+arg_40]
 * 00000001C00021C6: mov     [rsp+98h+var_38], 8
 * 00000001C00021CF: mov     [rsp+98h+var_40], rax
 * 00000001C00021D4: lea     rax, [rsp+98h+arg_38]
 * 00000001C00021DC: mov     [rsp+98h+var_48], 8
 * 00000001C00021E5: mov     [rsp+98h+var_50], rax
 * 00000001C00021EA: lea     rax, [rsp+98h+arg_30]
 * 00000001C00021F2: mov     [rsp+98h+var_58], 4
 * 00000001C00021FB: mov     [rsp+98h+var_60], rax
 * 00000001C0002200: lea     rax, [rsp+98h+arg_28]
 * 00000001C0002208: mov     [rsp+98h+var_68], 8
 * 00000001C0002211: mov     [rsp+98h+var_70], rax
 * 00000001C0002216: movzx   edx, sil
 * 00000001C000221A: mov     word ptr [rsp+98h+var_78], bp
 * 00000001C000221F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002226: nop     dword ptr [rax+rax+00h]
 * 00000001C000222B: lea     r11, [rsp+98h+var_8]
 * 00000001C0002233: mov     rbx, [r11+10h]
 * 00000001C0002237: mov     rbp, [r11+18h]
 * 00000001C000223B: mov     rsi, [r11+20h]
 * 00000001C000223F: mov     rdi, [r11+28h]
 * 00000001C0002243: mov     rsp, r11
 * 00000001C0002246: pop     r15
 * 00000001C0002248: retn
 * 00000001C000EFD6: lea     rax, [rdi+rdi*4]
 * 00000001C000EFDA: shl     rax, 4
 * 00000001C000EFDE: add     rcx, rax
 * 00000001C000EFE1: cmp     [rcx+29h], sil
 * 00000001C000EFE5: jb      loc_1C0002175
 * 00000001C000EFEB: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000EFF2: lea     rdx, [rsp+98h+arg_50]
 * 00000001C000EFFA: mov     r8, [rsp+98h+arg_20]
 * 00000001C000F002: mov     rcx, [rcx+18h]
 * 00000001C000F006: mov     [rsp+98h+var_18], 0
 * 00000001C000F012: mov     [rsp+98h+var_20], 1
 * 00000001C000F01B: mov     [rsp+98h+var_28], rdx
 * 00000001C000F020: lea     rdx, [rsp+98h+arg_48]
 * 00000001C000F028: mov     [rsp+98h+var_30], 1
 * 00000001C000F031: mov     [rsp+98h+var_38], rdx
 * 00000001C000F036: lea     rdx, [rsp+98h+arg_40]
 * 00000001C000F03E: mov     [rsp+98h+var_40], 8
 * 00000001C000F047: mov     [rsp+98h+var_48], rdx
 * 00000001C000F04C: lea     rdx, [rsp+98h+arg_38]
 * 00000001C000F054: mov     [rsp+98h+var_50], 8
 * 00000001C000F05D: mov     [rsp+98h+var_58], rdx
 * 00000001C000F062: lea     rdx, [rsp+98h+arg_30]
 * 00000001C000F06A: mov     [rsp+98h+var_60], 4
 * 00000001C000F073: mov     [rsp+98h+var_68], rdx
 * 00000001C000F078: lea     rdx, [rsp+98h+arg_28]
 * 00000001C000F080: mov     [rsp+98h+var_70], 8
 * 00000001C000F089: mov     [rsp+98h+var_78], rdx
 * 00000001C000F08E: mov     edx, 2Bh ; '+'
 * 00000001C000F093: movzx   r9d, bp
 * 00000001C000F097: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000F09D: nop
 * 00000001C000F09E: jmp     loc_1C0002175
 */
