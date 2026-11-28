/*
 * XREFs of WPP_RECORDER_SF_qdqL @ 0x1C0013B80
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0002CE0 (HidpIrpMajorRead.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpPdoPower @ 0x1C0007B00 (HidpPdoPower.c)
 *     HidpRestrictAccess @ 0x1C000AC90 (HidpRestrictAccess.c)
 *     HidpGetSetReport @ 0x1C0016054 (HidpGetSetReport.c)
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqL @ 0x1C0013B80
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013B80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013B80: mov     rax, rsp
 * 00000001C0013B83: mov     [rax+8], rbx
 * 00000001C0013B87: mov     [rax+10h], rbp
 * 00000001C0013B8B: mov     [rax+18h], rsi
 * 00000001C0013B8F: mov     [rax+20h], rdi
 * 00000001C0013B93: push    r12
 * 00000001C0013B95: push    r14
 * 00000001C0013B97: push    r15
 * 00000001C0013B99: sub     rsp, 70h
 * 00000001C0013B9D: mov     r14d, r8d
 * 00000001C0013BA0: mov     sil, dl
 * 00000001C0013BA3: mov     edi, r8d
 * 00000001C0013BA6: movzx   ebp, r9w
 * 00000001C0013BAA: shr     rdi, 10h
 * 00000001C0013BAE: mov     r15, rcx
 * 00000001C0013BB1: lea     ebx, [r14-1]
 * 00000001C0013BB5: mov     r10d, ebx
 * 00000001C0013BB8: and     ebx, 1Fh
 * 00000001C0013BBB: shr     r10, 5
 * 00000001C0013BBF: lea     rax, [rdi+rdi*4]
 * 00000001C0013BC3: and     r10d, 7FFh
 * 00000001C0013BCA: mov     edx, ebx
 * 00000001C0013BCC: mov     ebx, 4
 * 00000001C0013BD1: lea     r11, [r10+rax*4]
 * 00000001C0013BD5: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0013BDC: lea     r12d, [rbx+4]
 * 00000001C0013BE0: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0013BE5: bt      eax, edx
 * 00000001C0013BE8: jnb     short loc_1C0013C67
 * 00000001C0013BEA: lea     rcx, [rdi+rdi*4]
 * 00000001C0013BEE: add     rcx, rcx
 * 00000001C0013BF1: cmp     [r10+rcx*8+29h], sil
 * 00000001C0013BF6: jb      short loc_1C0013C67
 * 00000001C0013BF8: and     [rsp+88h+var_28], 0
 * 00000001C0013BFE: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0013C06: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0013C0D: mov     r8, [rsp+88h+arg_20]
 * 00000001C0013C15: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0013C1A: mov     [rsp+88h+var_30], rbx
 * 00000001C0013C1F: mov     [rsp+88h+var_38], rdx
 * 00000001C0013C24: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0013C2C: mov     [rsp+88h+var_40], r12
 * 00000001C0013C31: mov     [rsp+88h+var_48], rdx
 * 00000001C0013C36: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0013C3E: mov     [rsp+88h+var_50], rbx
 * 00000001C0013C43: mov     [rsp+88h+var_58], rdx
 * 00000001C0013C48: lea     rdx, [rsp+88h+arg_28]
 * 00000001C0013C50: mov     [rsp+88h+var_60], r12
 * 00000001C0013C55: mov     [rsp+88h+var_68], rdx
 * 00000001C0013C5A: lea     edx, [rbx+27h]
 * 00000001C0013C5D: movzx   r9d, r9w
 * 00000001C0013C61: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013C67: and     [rsp+88h+var_20], 0
 * 00000001C0013C6D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0013C75: mov     r9, [rsp+88h+arg_20]
 * 00000001C0013C7D: mov     r8d, r14d
 * 00000001C0013C80: mov     [rsp+88h+var_28], rbx
 * 00000001C0013C85: mov     rcx, r15
 * 00000001C0013C88: mov     [rsp+88h+var_30], rax
 * 00000001C0013C8D: lea     rax, [rsp+88h+arg_38]
 * 00000001C0013C95: mov     [rsp+88h+var_38], r12
 * 00000001C0013C9A: mov     [rsp+88h+var_40], rax
 * 00000001C0013C9F: lea     rax, [rsp+88h+arg_30]
 * 00000001C0013CA7: mov     [rsp+88h+var_48], rbx
 * 00000001C0013CAC: mov     [rsp+88h+var_50], rax
 * 00000001C0013CB1: lea     rax, [rsp+88h+arg_28]
 * 00000001C0013CB9: mov     [rsp+88h+var_58], r12
 * 00000001C0013CBE: mov     [rsp+88h+var_60], rax
 * 00000001C0013CC3: movzx   edx, sil
 * 00000001C0013CC7: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0013CCC: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013CD3: nop     dword ptr [rax+rax+00h]
 * 00000001C0013CD8: lea     r11, [rsp+88h+var_18]
 * 00000001C0013CDD: mov     rbx, [r11+20h]
 * 00000001C0013CE1: mov     rbp, [r11+28h]
 * 00000001C0013CE5: mov     rsi, [r11+30h]
 * 00000001C0013CE9: mov     rdi, [r11+38h]
 * 00000001C0013CED: mov     rsp, r11
 * 00000001C0013CF0: pop     r15
 * 00000001C0013CF2: pop     r14
 * 00000001C0013CF4: pop     r12
 * 00000001C0013CF6: retn
 */
