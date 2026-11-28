/*
 * XREFs of WPP_RECORDER_SF_qdqc @ 0x1C0008000
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqc @ 0x1C0008000
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008000
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008000: mov     r11, rsp
 * 00000001C0008003: mov     [r11+8], rbx
 * 00000001C0008007: mov     [r11+10h], rsi
 * 00000001C000800B: mov     [r11+18h], rdi
 * 00000001C000800F: push    r14
 * 00000001C0008011: sub     rsp, 70h
 * 00000001C0008015: mov     edi, 4
 * 00000001C000801A: mov     rbx, rcx
 * 00000001C000801D: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008024: lea     esi, [rdi+4]
 * 00000001C0008027: mov     eax, [rcx+2Ch]
 * 00000001C000802A: lea     r14d, [rdi+2Ch]
 * 00000001C000802E: test    sil, al
 * 00000001C0008031: jz      short loc_1C0008091
 * 00000001C0008033: cmp     [rcx+29h], dil
 * 00000001C0008037: jb      short loc_1C0008091
 * 00000001C0008039: and     qword ptr [r11-18h], 0
 * 00000001C000803E: lea     rdx, [r11+48h]
 * 00000001C0008042: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0008049: lea     r8, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C0008050: mov     rcx, [rcx+18h]
 * 00000001C0008054: mov     qword ptr [r11-20h], 1
 * 00000001C000805C: mov     [r11-28h], rdx
 * 00000001C0008060: lea     rdx, [r11+40h]
 * 00000001C0008064: mov     [r11-30h], rsi
 * 00000001C0008068: mov     [r11-38h], rdx
 * 00000001C000806C: lea     rdx, [r11+38h]
 * 00000001C0008070: mov     [r11-40h], rdi
 * 00000001C0008074: mov     [r11-48h], rdx
 * 00000001C0008078: lea     rdx, [r11+30h]
 * 00000001C000807C: mov     [r11-50h], rsi
 * 00000001C0008080: mov     [r11-58h], rdx
 * 00000001C0008084: lea     edx, [rdi+27h]
 * 00000001C0008087: movzx   r9d, r14w
 * 00000001C000808B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008091: and     [rsp+78h+var_10], 0
 * 00000001C0008097: lea     rax, [rsp+78h+arg_40]
 * 00000001C000809F: mov     [rsp+78h+var_18], 1
 * 00000001C00080A8: lea     r9, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C00080AF: mov     [rsp+78h+var_20], rax
 * 00000001C00080B4: mov     r8d, edi
 * 00000001C00080B7: mov     [rsp+78h+var_28], rsi
 * 00000001C00080BC: lea     rax, [rsp+78h+arg_38]
 * 00000001C00080C4: mov     [rsp+78h+var_30], rax
 * 00000001C00080C9: mov     edx, edi
 * 00000001C00080CB: mov     [rsp+78h+var_38], rdi
 * 00000001C00080D0: lea     rax, [rsp+78h+arg_30]
 * 00000001C00080D8: mov     [rsp+78h+var_40], rax
 * 00000001C00080DD: mov     rcx, rbx
 * 00000001C00080E0: lea     rax, [rsp+78h+arg_28]
 * 00000001C00080E8: mov     [rsp+78h+var_48], rsi
 * 00000001C00080ED: mov     [rsp+78h+var_50], rax
 * 00000001C00080F2: mov     [rsp+78h+var_58], r14w
 * 00000001C00080F8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00080FE: lea     r11, [rsp+78h+var_8]
 * 00000001C0008103: mov     rbx, [r11+10h]
 * 00000001C0008107: mov     rsi, [r11+18h]
 * 00000001C000810B: mov     rdi, [r11+20h]
 * 00000001C000810F: mov     rsp, r11
 * 00000001C0008112: pop     r14
 * 00000001C0008114: retn
 */
