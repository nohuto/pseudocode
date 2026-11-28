/*
 * XREFs of WPP_RECORDER_SF_qqc @ 0x1C0016AD4
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C001547C (HidpIrpMajorDefault.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqc @ 0x1C0016AD4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016AD4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016AD4: mov     r11, rsp
 * 00000001C0016AD7: mov     [r11+8], rbx
 * 00000001C0016ADB: mov     [r11+10h], rsi
 * 00000001C0016ADF: push    rdi
 * 00000001C0016AE0: sub     rsp, 60h
 * 00000001C0016AE4: mov     rdi, rcx
 * 00000001C0016AE7: movzx   ebx, r9w
 * 00000001C0016AEB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016AF2: mov     esi, 8
 * 00000001C0016AF7: mov     eax, [rcx+2Ch]
 * 00000001C0016AFA: test    sil, al
 * 00000001C0016AFD: jz      short loc_1C0016B50
 * 00000001C0016AFF: cmp     byte ptr [rcx+29h], 5
 * 00000001C0016B03: jb      short loc_1C0016B50
 * 00000001C0016B05: and     qword ptr [r11-18h], 0
 * 00000001C0016B0A: lea     rdx, [r11+40h]
 * 00000001C0016B0E: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0016B15: lea     r8, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C0016B1C: mov     rcx, [rcx+18h]
 * 00000001C0016B20: mov     r9d, ebx
 * 00000001C0016B23: mov     qword ptr [r11-20h], 1
 * 00000001C0016B2B: mov     [r11-28h], rdx
 * 00000001C0016B2F: lea     rdx, [r11+38h]
 * 00000001C0016B33: mov     [r11-30h], rsi
 * 00000001C0016B37: mov     [r11-38h], rdx
 * 00000001C0016B3B: lea     rdx, [r11+30h]
 * 00000001C0016B3F: mov     [r11-40h], rsi
 * 00000001C0016B43: mov     [r11-48h], rdx
 * 00000001C0016B47: lea     edx, [rsi+23h]
 * 00000001C0016B4A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016B50: and     [rsp+68h+var_10], 0
 * 00000001C0016B56: lea     rax, [rsp+68h+arg_38]
 * 00000001C0016B5E: mov     [rsp+68h+var_18], 1
 * 00000001C0016B67: lea     r9, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C0016B6E: mov     [rsp+68h+var_20], rax
 * 00000001C0016B73: mov     edx, 5
 * 00000001C0016B78: mov     [rsp+68h+var_28], rsi
 * 00000001C0016B7D: lea     rax, [rsp+68h+arg_30]
 * 00000001C0016B85: mov     [rsp+68h+var_30], rax
 * 00000001C0016B8A: mov     rcx, rdi
 * 00000001C0016B8D: lea     rax, [rsp+68h+arg_28]
 * 00000001C0016B95: mov     [rsp+68h+var_38], rsi
 * 00000001C0016B9A: mov     [rsp+68h+var_40], rax
 * 00000001C0016B9F: lea     r8d, [rdx-1]
 * 00000001C0016BA3: mov     [rsp+68h+var_48], bx
 * 00000001C0016BA8: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016BAF: nop     dword ptr [rax+rax+00h]
 * 00000001C0016BB4: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0016BB9: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0016BBE: add     rsp, 60h
 * 00000001C0016BC2: pop     rdi
 * 00000001C0016BC3: retn
 */
