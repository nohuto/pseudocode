/*
 * XREFs of WPP_RECORDER_SF_qqq @ 0x1C0016D7C
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C002E0C0 (HidpQueryIdForClientPdo.c)
 *     HidpCallDriverSynchronous @ 0x1C00331C0 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqq @ 0x1C0016D7C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0016D7C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0016D7C: mov     r11, rsp
 * 00000001C0016D7F: mov     [r11+8], rbx
 * 00000001C0016D83: mov     [r11+10h], rsi
 * 00000001C0016D87: push    rdi
 * 00000001C0016D88: sub     rsp, 60h
 * 00000001C0016D8C: mov     rbx, rcx
 * 00000001C0016D8F: mov     esi, 0Eh
 * 00000001C0016D94: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016D9B: lea     edi, [rsi-6]
 * 00000001C0016D9E: mov     eax, [rcx+2Ch]
 * 00000001C0016DA1: test    dil, al
 * 00000001C0016DA4: jz      short loc_1C0016DF4
 * 00000001C0016DA6: cmp     byte ptr [rcx+29h], 3
 * 00000001C0016DAA: jb      short loc_1C0016DF4
 * 00000001C0016DAC: and     qword ptr [r11-18h], 0
 * 00000001C0016DB1: lea     rdx, [r11+40h]
 * 00000001C0016DB5: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0016DBC: lea     r8, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C0016DC3: mov     rcx, [rcx+18h]
 * 00000001C0016DC7: mov     [r11-20h], rdi
 * 00000001C0016DCB: mov     [r11-28h], rdx
 * 00000001C0016DCF: lea     rdx, [r11+38h]
 * 00000001C0016DD3: mov     [r11-30h], rdi
 * 00000001C0016DD7: mov     [r11-38h], rdx
 * 00000001C0016DDB: lea     rdx, [r11+30h]
 * 00000001C0016DDF: mov     [r11-40h], rdi
 * 00000001C0016DE3: mov     [r11-48h], rdx
 * 00000001C0016DE7: lea     edx, [rsi+1Dh]
 * 00000001C0016DEA: movzx   r9d, si
 * 00000001C0016DEE: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016DF4: and     [rsp+68h+var_10], 0
 * 00000001C0016DFA: lea     rax, [rsp+68h+arg_38]
 * 00000001C0016E02: mov     [rsp+68h+var_18], rdi
 * 00000001C0016E07: lea     r9, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C0016E0E: mov     [rsp+68h+var_20], rax
 * 00000001C0016E13: mov     edx, 3
 * 00000001C0016E18: mov     [rsp+68h+var_28], rdi
 * 00000001C0016E1D: lea     rax, [rsp+68h+arg_30]
 * 00000001C0016E25: mov     [rsp+68h+var_30], rax
 * 00000001C0016E2A: mov     rcx, rbx
 * 00000001C0016E2D: lea     rax, [rsp+68h+arg_28]
 * 00000001C0016E35: mov     [rsp+68h+var_38], rdi
 * 00000001C0016E3A: mov     [rsp+68h+var_40], rax
 * 00000001C0016E3F: lea     r8d, [rdx+1]
 * 00000001C0016E43: mov     [rsp+68h+var_48], si
 * 00000001C0016E48: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016E4F: nop     dword ptr [rax+rax+00h]
 * 00000001C0016E54: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0016E59: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0016E5E: add     rsp, 60h
 * 00000001C0016E62: pop     rdi
 * 00000001C0016E63: retn
 */
