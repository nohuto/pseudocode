/*
 * XREFs of WPP_RECORDER_SF_qLDD @ 0x1C001DBF4
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007C40 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDD @ 0x1C001DBF4
 * Reason: Hex-Rays returned no pseudocode for 0x1C001DBF4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001DBF4: mov     r11, rsp
 * 00000001C001DBF7: mov     [r11+8], rbx
 * 00000001C001DBFB: mov     [r11+10h], rsi
 * 00000001C001DBFF: push    rdi
 * 00000001C001DC00: sub     rsp, 70h
 * 00000001C001DC04: mov     rdi, rcx
 * 00000001C001DC07: movzx   ebx, r9w
 * 00000001C001DC0B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001DC12: mov     esi, 4
 * 00000001C001DC17: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001DC1E: jz      short loc_1C001DC7D
 * 00000001C001DC20: cmp     byte ptr [rcx+29h], 5
 * 00000001C001DC24: jb      short loc_1C001DC7D
 * 00000001C001DC26: and     qword ptr [r11-18h], 0
 * 00000001C001DC2B: lea     rdx, [r11+48h]
 * 00000001C001DC2F: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001DC36: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001DC3D: mov     rcx, [rcx+18h]
 * 00000001C001DC41: mov     r9d, ebx
 * 00000001C001DC44: mov     [r11-20h], rsi
 * 00000001C001DC48: mov     [r11-28h], rdx
 * 00000001C001DC4C: lea     rdx, [r11+40h]
 * 00000001C001DC50: mov     [r11-30h], rsi
 * 00000001C001DC54: mov     [r11-38h], rdx
 * 00000001C001DC58: lea     rdx, [r11+38h]
 * 00000001C001DC5C: mov     [r11-40h], rsi
 * 00000001C001DC60: mov     [r11-48h], rdx
 * 00000001C001DC64: lea     rdx, [r11+30h]
 * 00000001C001DC68: mov     qword ptr [r11-50h], 8
 * 00000001C001DC70: mov     [r11-58h], rdx
 * 00000001C001DC74: lea     edx, [rsi+27h]
 * 00000001C001DC77: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001DC7D: and     [rsp+78h+var_10], 0
 * 00000001C001DC83: lea     rax, [rsp+78h+arg_40]
 * 00000001C001DC8B: mov     [rsp+78h+var_18], rsi
 * 00000001C001DC90: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001DC97: mov     [rsp+78h+var_20], rax
 * 00000001C001DC9C: mov     edx, 5
 * 00000001C001DCA1: mov     [rsp+78h+var_28], rsi
 * 00000001C001DCA6: lea     rax, [rsp+78h+arg_38]
 * 00000001C001DCAE: mov     [rsp+78h+var_30], rax
 * 00000001C001DCB3: mov     rcx, rdi
 * 00000001C001DCB6: mov     [rsp+78h+var_38], rsi
 * 00000001C001DCBB: lea     rax, [rsp+78h+arg_30]
 * 00000001C001DCC3: mov     [rsp+78h+var_40], rax
 * 00000001C001DCC8: lea     r8d, [rdx+4]
 * 00000001C001DCCC: lea     rax, [rsp+78h+arg_28]
 * 00000001C001DCD4: mov     [rsp+78h+var_48], 8
 * 00000001C001DCDD: mov     [rsp+78h+var_50], rax
 * 00000001C001DCE2: mov     [rsp+78h+var_58], bx
 * 00000001C001DCE7: call    cs:__imp_WppAutoLogTrace
 * 00000001C001DCEE: nop     dword ptr [rax+rax+00h]
 * 00000001C001DCF3: lea     r11, [rsp+78h+var_8]
 * 00000001C001DCF8: mov     rbx, [r11+10h]
 * 00000001C001DCFC: mov     rsi, [r11+18h]
 * 00000001C001DD00: mov     rsp, r11
 * 00000001C001DD03: pop     rdi
 * 00000001C001DD04: retn
 */
