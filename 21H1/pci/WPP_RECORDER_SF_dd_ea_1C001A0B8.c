/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C001A0B8
 * Callers:
 *     PciBus_PowerReference @ 0x1C000D510 (PciBus_PowerReference.c)
 *     PciDispatchPnpPower @ 0x1C000E210 (PciDispatchPnpPower.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dd @ 0x1C001A0B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A0B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A0B8: mov     r11, rsp
 * 00000001C001A0BB: mov     [r11+8], rbx
 * 00000001C001A0BF: mov     [r11+10h], rbp
 * 00000001C001A0C3: push    rsi
 * 00000001C001A0C4: sub     rsp, 50h
 * 00000001C001A0C8: mov     rbx, rcx
 * 00000001C001A0CB: mov     ebp, 13h
 * 00000001C001A0D0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A0D7: lea     esi, [rbp-0Fh]
 * 00000001C001A0DA: mov     eax, [rcx+2Ch]
 * 00000001C001A0DD: test    al, 10h
 * 00000001C001A0DF: jz      short loc_1C001A123
 * 00000001C001A0E1: cmp     byte ptr [rcx+29h], 5
 * 00000001C001A0E5: jb      short loc_1C001A123
 * 00000001C001A0E7: and     qword ptr [r11-18h], 0
 * 00000001C001A0EC: lea     rdx, [r11+38h]
 * 00000001C001A0F0: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001A0F7: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001A0FE: mov     rcx, [rcx+18h]
 * 00000001C001A102: mov     [r11-20h], rsi
 * 00000001C001A106: mov     [r11-28h], rdx
 * 00000001C001A10A: lea     rdx, [r11+30h]
 * 00000001C001A10E: mov     [r11-30h], rsi
 * 00000001C001A112: mov     [r11-38h], rdx
 * 00000001C001A116: lea     edx, [rbp+18h]
 * 00000001C001A119: movzx   r9d, bp
 * 00000001C001A11D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A123: and     [rsp+58h+var_10], 0
 * 00000001C001A129: lea     rax, [rsp+58h+arg_30]
 * 00000001C001A131: mov     [rsp+58h+var_18], rsi
 * 00000001C001A136: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001A13D: mov     [rsp+58h+var_20], rax
 * 00000001C001A142: mov     edx, 5
 * 00000001C001A147: lea     rax, [rsp+58h+arg_28]
 * 00000001C001A14F: mov     [rsp+58h+var_28], rsi
 * 00000001C001A154: mov     [rsp+58h+var_30], rax
 * 00000001C001A159: mov     r8d, edx
 * 00000001C001A15C: mov     rcx, rbx
 * 00000001C001A15F: mov     [rsp+58h+var_38], bp
 * 00000001C001A164: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A16B: nop     dword ptr [rax+rax+00h]
 * 00000001C001A170: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001A175: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001A17A: add     rsp, 50h
 * 00000001C001A17E: pop     rsi
 * 00000001C001A17F: retn
 */
