/*
 * XREFs of WPP_RECORDER_SF_qLDDLlll @ 0x1C00162CC
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002790 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002860 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLlll @ 0x1C00162CC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00162CC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00162CC: mov     r11, rsp
 * 00000001C00162CF: mov     [r11+8], rbx
 * 00000001C00162D3: mov     [r11+10h], rsi
 * 00000001C00162D7: mov     [r11+18h], rdi
 * 00000001C00162DB: mov     [r11+20h], r14
 * 00000001C00162DF: push    rbp
 * 00000001C00162E0: lea     rbp, [r11-17h]
 * 00000001C00162E4: sub     rsp, 0B0h
 * 00000001C00162EB: mov     rsi, rcx
 * 00000001C00162EE: movzx   edi, r9w
 * 00000001C00162F2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00162F9: mov     bl, dl
 * 00000001C00162FB: mov     r14d, 4
 * 00000001C0016301: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0016308: jz      loc_1C00163A3
 * 00000001C001630E: cmp     [rcx+29h], dl
 * 00000001C0016311: jb      loc_1C00163A3
 * 00000001C0016317: and     qword ptr [r11-18h], 0
 * 00000001C001631C: lea     rdx, [rbp+0Fh+arg_60]
 * 00000001C0016320: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0016327: lea     r8, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C001632E: mov     rcx, [rcx+18h]
 * 00000001C0016332: mov     [r11-20h], r14
 * 00000001C0016336: mov     [r11-28h], rdx
 * 00000001C001633A: lea     rdx, [rbp+0Fh+arg_58]
 * 00000001C001633E: mov     [r11-30h], r14
 * 00000001C0016342: mov     [r11-38h], rdx
 * 00000001C0016346: lea     rdx, [rbp+0Fh+arg_50]
 * 00000001C001634A: mov     [r11-40h], r14
 * 00000001C001634E: mov     [r11-48h], rdx
 * 00000001C0016352: lea     rdx, [rbp+0Fh+arg_48]
 * 00000001C0016356: mov     [r11-50h], r14
 * 00000001C001635A: mov     [r11-58h], rdx
 * 00000001C001635E: lea     rdx, [rbp+0Fh+arg_40]
 * 00000001C0016362: mov     [r11-60h], r14
 * 00000001C0016366: mov     [r11-68h], rdx
 * 00000001C001636A: lea     rdx, [rbp+0Fh+arg_38]
 * 00000001C001636E: mov     [r11-70h], r14
 * 00000001C0016372: mov     [r11-78h], rdx
 * 00000001C0016376: lea     rdx, [rbp+0Fh+arg_30]
 * 00000001C001637A: mov     [r11-80h], r14
 * 00000001C001637E: mov     [rsp+0B0h+var_80], rdx
 * 00000001C0016383: lea     rdx, [rbp+0Fh+arg_28]
 * 00000001C0016387: mov     [rsp+0B0h+var_88], 8
 * 00000001C0016390: mov     [rsp+0B0h+var_90], rdx
 * 00000001C0016395: lea     edx, [r14+27h]
 * 00000001C0016399: movzx   r9d, r9w
 * 00000001C001639D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00163A3: and     qword ptr [rsp+0B0h+var_8], 0
 * 00000001C00163AC: lea     rax, [rbp+0Fh+arg_60]
 * 00000001C00163B0: mov     [rsp+0B0h+var_10], r14
 * 00000001C00163B8: lea     r9, WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids
 * 00000001C00163BF: mov     [rsp+0B0h+var_18], rax
 * 00000001C00163C7: mov     r8d, 9
 * 00000001C00163CD: mov     [rsp+0B0h+var_20], r14
 * 00000001C00163D5: lea     rax, [rbp+0Fh+arg_58]
 * 00000001C00163D9: mov     [rsp+0B0h+var_28], rax
 * 00000001C00163E1: mov     rcx, rsi
 * 00000001C00163E4: mov     [rsp+0B0h+var_30], r14
 * 00000001C00163EC: lea     rax, [rbp+0Fh+arg_50]
 * 00000001C00163F0: mov     [rsp+0B0h+var_38], rax
 * 00000001C00163F5: lea     rax, [rbp+0Fh+arg_48]
 * 00000001C00163F9: mov     [rsp+0B0h+var_40], r14
 * 00000001C00163FE: mov     [rsp+0B0h+var_48], rax
 * 00000001C0016403: lea     rax, [rbp+0Fh+arg_40]
 * 00000001C0016407: mov     [rsp+0B0h+var_50], r14
 * 00000001C001640C: mov     [rsp+0B0h+var_58], rax
 * 00000001C0016411: lea     rax, [rbp+0Fh+arg_38]
 * 00000001C0016415: mov     [rsp+0B0h+var_60], r14
 * 00000001C001641A: mov     [rsp+0B0h+var_68], rax
 * 00000001C001641F: lea     rax, [rbp+0Fh+arg_30]
 * 00000001C0016423: mov     [rsp+0B0h+var_70], r14
 * 00000001C0016428: mov     [rsp+0B0h+var_78], rax
 * 00000001C001642D: lea     rax, [rbp+0Fh+arg_28]
 * 00000001C0016431: mov     [rsp+0B0h+var_80], 8
 * 00000001C001643A: mov     [rsp+0B0h+var_88], rax
 * 00000001C001643F: movzx   edx, bl
 * 00000001C0016442: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C0016447: call    cs:__imp_WppAutoLogTrace
 * 00000001C001644D: lea     r11, [rsp+0B0h+var_s0]
 * 00000001C0016455: mov     rbx, [r11+10h]
 * 00000001C0016459: mov     rsi, [r11+18h]
 * 00000001C001645D: mov     rdi, [r11+20h]
 * 00000001C0016461: mov     r14, [r11+28h]
 * 00000001C0016465: mov     rsp, r11
 * 00000001C0016468: pop     rbp
 * 00000001C0016469: retn
 */
