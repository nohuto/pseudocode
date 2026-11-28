/*
 * XREFs of WPP_RECORDER_SF_qdD @ 0x1C0019664
 * Callers:
 *     LogParserError @ 0x1C0035254 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdD @ 0x1C0019664
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019664
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019664: mov     r11, rsp
 * 00000001C0019667: mov     [r11+8], rbx
 * 00000001C001966B: mov     [r11+10h], rsi
 * 00000001C001966F: push    rdi
 * 00000001C0019670: sub     rsp, 60h
 * 00000001C0019674: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001967B: mov     esi, 4
 * 00000001C0019680: mov     rdi, cs:g_RecorderLog
 * 00000001C0019687: movzx   ebx, r9w
 * 00000001C001968B: mov     eax, [rcx+2Ch]
 * 00000001C001968E: test    sil, al
 * 00000001C0019691: jz      short loc_1C00196E4
 * 00000001C0019693: cmp     byte ptr [rcx+29h], 2
 * 00000001C0019697: jb      short loc_1C00196E4
 * 00000001C0019699: and     qword ptr [r11-18h], 0
 * 00000001C001969E: lea     rdx, [r11+40h]
 * 00000001C00196A2: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00196A9: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00196B0: mov     rcx, [rcx+18h]
 * 00000001C00196B4: mov     r9d, ebx
 * 00000001C00196B7: mov     [r11-20h], rsi
 * 00000001C00196BB: mov     [r11-28h], rdx
 * 00000001C00196BF: lea     rdx, [r11+38h]
 * 00000001C00196C3: mov     [r11-30h], rsi
 * 00000001C00196C7: mov     [r11-38h], rdx
 * 00000001C00196CB: lea     rdx, [r11+30h]
 * 00000001C00196CF: mov     qword ptr [r11-40h], 8
 * 00000001C00196D7: mov     [r11-48h], rdx
 * 00000001C00196DB: lea     edx, [rsi+27h]
 * 00000001C00196DE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00196E4: and     [rsp+68h+var_10], 0
 * 00000001C00196EA: lea     rax, [rsp+68h+arg_38]
 * 00000001C00196F2: mov     [rsp+68h+var_18], rsi
 * 00000001C00196F7: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00196FE: mov     [rsp+68h+var_20], rax
 * 00000001C0019703: mov     edx, 2
 * 00000001C0019708: mov     [rsp+68h+var_28], rsi
 * 00000001C001970D: lea     rax, [rsp+68h+arg_30]
 * 00000001C0019715: mov     [rsp+68h+var_30], rax
 * 00000001C001971A: mov     rcx, rdi
 * 00000001C001971D: lea     rax, [rsp+68h+arg_28]
 * 00000001C0019725: mov     [rsp+68h+var_38], 8
 * 00000001C001972E: mov     [rsp+68h+var_40], rax
 * 00000001C0019733: lea     r8d, [rdx+1]
 * 00000001C0019737: mov     [rsp+68h+var_48], bx
 * 00000001C001973C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019743: nop     dword ptr [rax+rax+00h]
 * 00000001C0019748: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001974D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0019752: add     rsp, 60h
 * 00000001C0019756: pop     rdi
 * 00000001C0019757: retn
 */
