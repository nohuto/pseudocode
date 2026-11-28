/*
 * XREFs of WPP_RECORDER_SF_qqLd @ 0x1C0018D84
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C00178EC (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLd @ 0x1C0018D84
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018D84
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018D84: mov     r11, rsp
 * 00000001C0018D87: mov     [r11+8], rbx
 * 00000001C0018D8B: mov     [r11+10h], rbp
 * 00000001C0018D8F: mov     [r11+18h], rsi
 * 00000001C0018D93: push    rdi
 * 00000001C0018D94: sub     rsp, 80h
 * 00000001C0018D9B: mov     edi, 4
 * 00000001C0018DA0: mov     [rsp+88h+var_18], 0C00000EFh
 * 00000001C0018DA8: mov     rbx, rcx
 * 00000001C0018DAB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018DB2: lea     esi, [rdi+4]
 * 00000001C0018DB5: mov     eax, [rcx+2Ch]
 * 00000001C0018DB8: lea     ebp, [rdi+43h]
 * 00000001C0018DBB: test    sil, al
 * 00000001C0018DBE: jz      short loc_1C0018E1A
 * 00000001C0018DC0: cmp     [rcx+29h], dil
 * 00000001C0018DC4: jb      short loc_1C0018E1A
 * 00000001C0018DC6: and     qword ptr [r11-28h], 0
 * 00000001C0018DCB: lea     rdx, [r11-18h]
 * 00000001C0018DCF: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0018DD6: lea     r8, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018DDD: mov     rcx, [rcx+18h]
 * 00000001C0018DE1: mov     [r11-30h], rdi
 * 00000001C0018DE5: mov     [r11-38h], rdx
 * 00000001C0018DE9: lea     rdx, [r11+40h]
 * 00000001C0018DED: mov     [r11-40h], rdi
 * 00000001C0018DF1: mov     [r11-48h], rdx
 * 00000001C0018DF5: lea     rdx, [r11+38h]
 * 00000001C0018DF9: mov     [r11-50h], rsi
 * 00000001C0018DFD: mov     [r11-58h], rdx
 * 00000001C0018E01: lea     rdx, [r11+30h]
 * 00000001C0018E05: mov     [r11-60h], rsi
 * 00000001C0018E09: mov     [r11-68h], rdx
 * 00000001C0018E0D: lea     edx, [rdi+27h]
 * 00000001C0018E10: movzx   r9d, bp
 * 00000001C0018E14: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018E1A: and     [rsp+88h+var_20], 0
 * 00000001C0018E20: lea     rax, [rsp+88h+var_18]
 * 00000001C0018E25: mov     [rsp+88h+var_28], rdi
 * 00000001C0018E2A: lea     r9, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018E31: mov     [rsp+88h+var_30], rax
 * 00000001C0018E36: mov     r8d, edi
 * 00000001C0018E39: mov     [rsp+88h+var_38], rdi
 * 00000001C0018E3E: lea     rax, [rsp+88h+arg_38]
 * 00000001C0018E46: mov     [rsp+88h+var_40], rax
 * 00000001C0018E4B: mov     edx, edi
 * 00000001C0018E4D: mov     [rsp+88h+var_48], rsi
 * 00000001C0018E52: lea     rax, [rsp+88h+arg_30]
 * 00000001C0018E5A: mov     [rsp+88h+var_50], rax
 * 00000001C0018E5F: mov     rcx, rbx
 * 00000001C0018E62: lea     rax, [rsp+88h+arg_28]
 * 00000001C0018E6A: mov     [rsp+88h+var_58], rsi
 * 00000001C0018E6F: mov     [rsp+88h+var_60], rax
 * 00000001C0018E74: mov     [rsp+88h+var_68], bp
 * 00000001C0018E79: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018E80: nop     dword ptr [rax+rax+00h]
 * 00000001C0018E85: lea     r11, [rsp+88h+var_8]
 * 00000001C0018E8D: mov     rbx, [r11+10h]
 * 00000001C0018E91: mov     rbp, [r11+18h]
 * 00000001C0018E95: mov     rsi, [r11+20h]
 * 00000001C0018E99: mov     rsp, r11
 * 00000001C0018E9C: pop     rdi
 * 00000001C0018E9D: retn
 */
