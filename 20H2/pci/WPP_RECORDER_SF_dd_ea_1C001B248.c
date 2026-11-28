/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C001B248
 * Callers:
 *     PciBus_PowerReference @ 0x1C000D110 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C000DED0 (PciDispatchPnpPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dd @ 0x1C001B248
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B248
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B248: mov     r11, rsp
 * 00000001C001B24B: mov     [r11+8], rbx
 * 00000001C001B24F: mov     [r11+10h], rbp
 * 00000001C001B253: push    rsi
 * 00000001C001B254: sub     rsp, 50h
 * 00000001C001B258: mov     rbx, rcx
 * 00000001C001B25B: mov     ebp, 13h
 * 00000001C001B260: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B267: lea     esi, [rbp-0Fh]
 * 00000001C001B26A: mov     eax, [rcx+2Ch]
 * 00000001C001B26D: test    al, 10h
 * 00000001C001B26F: jz      short loc_1C001B2B3
 * 00000001C001B271: cmp     byte ptr [rcx+29h], 5
 * 00000001C001B275: jb      short loc_1C001B2B3
 * 00000001C001B277: and     qword ptr [r11-18h], 0
 * 00000001C001B27C: lea     rdx, [r11+38h]
 * 00000001C001B280: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001B287: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001B28E: mov     rcx, [rcx+18h]
 * 00000001C001B292: mov     [r11-20h], rsi
 * 00000001C001B296: mov     [r11-28h], rdx
 * 00000001C001B29A: lea     rdx, [r11+30h]
 * 00000001C001B29E: mov     [r11-30h], rsi
 * 00000001C001B2A2: mov     [r11-38h], rdx
 * 00000001C001B2A6: lea     edx, [rbp+18h]
 * 00000001C001B2A9: movzx   r9d, bp
 * 00000001C001B2AD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B2B3: and     [rsp+58h+var_10], 0
 * 00000001C001B2B9: lea     rax, [rsp+58h+arg_30]
 * 00000001C001B2C1: mov     [rsp+58h+var_18], rsi
 * 00000001C001B2C6: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001B2CD: mov     [rsp+58h+var_20], rax
 * 00000001C001B2D2: mov     edx, 5
 * 00000001C001B2D7: lea     rax, [rsp+58h+arg_28]
 * 00000001C001B2DF: mov     [rsp+58h+var_28], rsi
 * 00000001C001B2E4: mov     [rsp+58h+var_30], rax
 * 00000001C001B2E9: mov     r8d, edx
 * 00000001C001B2EC: mov     rcx, rbx
 * 00000001C001B2EF: mov     [rsp+58h+var_38], bp
 * 00000001C001B2F4: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B2FB: nop     dword ptr [rax+rax+00h]
 * 00000001C001B300: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001B305: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001B30A: add     rsp, 50h
 * 00000001C001B30E: pop     rsi
 * 00000001C001B30F: retn
 */
