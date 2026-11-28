/*
 * XREFs of WPP_RECORDER_SF_qLDD @ 0x1C001601C
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002790 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002860 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDD @ 0x1C001601C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001601C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001601C: mov     r11, rsp
 * 00000001C001601F: mov     [r11+8], rbx
 * 00000001C0016023: mov     [r11+10h], rsi
 * 00000001C0016027: push    rdi
 * 00000001C0016028: sub     rsp, 70h
 * 00000001C001602C: mov     rdi, rcx
 * 00000001C001602F: movzx   ebx, r9w
 * 00000001C0016033: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001603A: mov     esi, 4
 * 00000001C001603F: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0016046: jz      short loc_1C00160A6
 * 00000001C0016048: cmp     byte ptr [rcx+29h], 5
 * 00000001C001604C: jb      short loc_1C00160A6
 * 00000001C001604E: and     qword ptr [r11-18h], 0
 * 00000001C0016053: lea     rdx, [r11+48h]
 * 00000001C0016057: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C001605E: lea     r8, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C0016065: mov     rcx, [rcx+18h]
 * 00000001C0016069: mov     [r11-20h], rsi
 * 00000001C001606D: mov     [r11-28h], rdx
 * 00000001C0016071: lea     rdx, [r11+40h]
 * 00000001C0016075: mov     [r11-30h], rsi
 * 00000001C0016079: mov     [r11-38h], rdx
 * 00000001C001607D: lea     rdx, [r11+38h]
 * 00000001C0016081: mov     [r11-40h], rsi
 * 00000001C0016085: mov     [r11-48h], rdx
 * 00000001C0016089: lea     rdx, [r11+30h]
 * 00000001C001608D: mov     qword ptr [r11-50h], 8
 * 00000001C0016095: mov     [r11-58h], rdx
 * 00000001C0016099: lea     edx, [rsi+27h]
 * 00000001C001609C: movzx   r9d, bx
 * 00000001C00160A0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00160A6: and     [rsp+78h+var_10], 0
 * 00000001C00160AC: lea     rax, [rsp+78h+arg_40]
 * 00000001C00160B4: mov     [rsp+78h+var_18], rsi
 * 00000001C00160B9: lea     r9, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C00160C0: mov     [rsp+78h+var_20], rax
 * 00000001C00160C5: mov     edx, 5
 * 00000001C00160CA: mov     [rsp+78h+var_28], rsi
 * 00000001C00160CF: lea     rax, [rsp+78h+arg_38]
 * 00000001C00160D7: mov     [rsp+78h+var_30], rax
 * 00000001C00160DC: mov     rcx, rdi
 * 00000001C00160DF: mov     [rsp+78h+var_38], rsi
 * 00000001C00160E4: lea     rax, [rsp+78h+arg_30]
 * 00000001C00160EC: mov     [rsp+78h+var_40], rax
 * 00000001C00160F1: lea     r8d, [rdx+4]
 * 00000001C00160F5: lea     rax, [rsp+78h+arg_28]
 * 00000001C00160FD: mov     [rsp+78h+var_48], 8
 * 00000001C0016106: mov     [rsp+78h+var_50], rax
 * 00000001C001610B: mov     [rsp+78h+var_58], bx
 * 00000001C0016110: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016116: lea     r11, [rsp+78h+var_8]
 * 00000001C001611B: mov     rbx, [r11+10h]
 * 00000001C001611F: mov     rsi, [r11+18h]
 * 00000001C0016123: mov     rsp, r11
 * 00000001C0016126: pop     rdi
 * 00000001C0016127: retn
 */
