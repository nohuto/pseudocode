/*
 * XREFs of WPP_RECORDER_SF_qdqc @ 0x1C0013EB0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqc @ 0x1C0013EB0
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013EB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013EB0: mov     r11, rsp
 * 00000001C0013EB3: mov     [r11+8], rbx
 * 00000001C0013EB7: mov     [r11+10h], rsi
 * 00000001C0013EBB: mov     [r11+18h], rdi
 * 00000001C0013EBF: push    r14
 * 00000001C0013EC1: sub     rsp, 70h
 * 00000001C0013EC5: mov     edi, 4
 * 00000001C0013ECA: mov     rbx, rcx
 * 00000001C0013ECD: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013ED4: lea     esi, [rdi+4]
 * 00000001C0013ED7: mov     eax, [rcx+2Ch]
 * 00000001C0013EDA: lea     r14d, [rdi+2Ch]
 * 00000001C0013EDE: test    sil, al
 * 00000001C0013EE1: jz      short loc_1C0013F41
 * 00000001C0013EE3: cmp     [rcx+29h], dil
 * 00000001C0013EE7: jb      short loc_1C0013F41
 * 00000001C0013EE9: and     qword ptr [r11-18h], 0
 * 00000001C0013EEE: lea     rdx, [r11+48h]
 * 00000001C0013EF2: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0013EF9: lea     r8, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C0013F00: mov     rcx, [rcx+18h]
 * 00000001C0013F04: mov     qword ptr [r11-20h], 1
 * 00000001C0013F0C: mov     [r11-28h], rdx
 * 00000001C0013F10: lea     rdx, [r11+40h]
 * 00000001C0013F14: mov     [r11-30h], rsi
 * 00000001C0013F18: mov     [r11-38h], rdx
 * 00000001C0013F1C: lea     rdx, [r11+38h]
 * 00000001C0013F20: mov     [r11-40h], rdi
 * 00000001C0013F24: mov     [r11-48h], rdx
 * 00000001C0013F28: lea     rdx, [r11+30h]
 * 00000001C0013F2C: mov     [r11-50h], rsi
 * 00000001C0013F30: mov     [r11-58h], rdx
 * 00000001C0013F34: lea     edx, [rdi+27h]
 * 00000001C0013F37: movzx   r9d, r14w
 * 00000001C0013F3B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013F41: and     [rsp+78h+var_10], 0
 * 00000001C0013F47: lea     rax, [rsp+78h+arg_40]
 * 00000001C0013F4F: mov     [rsp+78h+var_18], 1
 * 00000001C0013F58: lea     r9, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C0013F5F: mov     [rsp+78h+var_20], rax
 * 00000001C0013F64: mov     r8d, edi
 * 00000001C0013F67: mov     [rsp+78h+var_28], rsi
 * 00000001C0013F6C: lea     rax, [rsp+78h+arg_38]
 * 00000001C0013F74: mov     [rsp+78h+var_30], rax
 * 00000001C0013F79: mov     edx, edi
 * 00000001C0013F7B: mov     [rsp+78h+var_38], rdi
 * 00000001C0013F80: lea     rax, [rsp+78h+arg_30]
 * 00000001C0013F88: mov     [rsp+78h+var_40], rax
 * 00000001C0013F8D: mov     rcx, rbx
 * 00000001C0013F90: lea     rax, [rsp+78h+arg_28]
 * 00000001C0013F98: mov     [rsp+78h+var_48], rsi
 * 00000001C0013F9D: mov     [rsp+78h+var_50], rax
 * 00000001C0013FA2: mov     [rsp+78h+var_58], r14w
 * 00000001C0013FA8: call    cs:__imp_WppAutoLogTrace
 * 00000001C0013FAF: nop     dword ptr [rax+rax+00h]
 * 00000001C0013FB4: lea     r11, [rsp+78h+var_8]
 * 00000001C0013FB9: mov     rbx, [r11+10h]
 * 00000001C0013FBD: mov     rsi, [r11+18h]
 * 00000001C0013FC1: mov     rdi, [r11+20h]
 * 00000001C0013FC5: mov     rsp, r11
 * 00000001C0013FC8: pop     r14
 * 00000001C0013FCA: retn
 */
