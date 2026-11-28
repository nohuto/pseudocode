/*
 * XREFs of WPP_RECORDER_SF_qdql @ 0x1C001DDE4
 * Callers:
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C001D5C8 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdql @ 0x1C001DDE4
 * Reason: Hex-Rays returned no pseudocode for 0x1C001DDE4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001DDE4: mov     r11, rsp
 * 00000001C001DDE7: mov     [r11+8], rbx
 * 00000001C001DDEB: mov     [r11+10h], rbp
 * 00000001C001DDEF: mov     [r11+18h], rsi
 * 00000001C001DDF3: push    rdi
 * 00000001C001DDF4: sub     rsp, 70h
 * 00000001C001DDF8: mov     ebp, 45h ; 'E'
 * 00000001C001DDFD: mov     rbx, rcx
 * 00000001C001DE00: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001DE07: lea     edi, [rbp-3Dh]
 * 00000001C001DE0A: mov     eax, [rcx+2Ch]
 * 00000001C001DE0D: lea     esi, [rbp-41h]
 * 00000001C001DE10: test    dil, al
 * 00000001C001DE13: jz      short loc_1C001DE6F
 * 00000001C001DE15: cmp     byte ptr [rcx+29h], 2
 * 00000001C001DE19: jb      short loc_1C001DE6F
 * 00000001C001DE1B: and     qword ptr [r11-18h], 0
 * 00000001C001DE20: lea     rdx, [r11+48h]
 * 00000001C001DE24: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001DE2B: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001DE32: mov     rcx, [rcx+18h]
 * 00000001C001DE36: mov     [r11-20h], rsi
 * 00000001C001DE3A: mov     [r11-28h], rdx
 * 00000001C001DE3E: lea     rdx, [r11+40h]
 * 00000001C001DE42: mov     [r11-30h], rdi
 * 00000001C001DE46: mov     [r11-38h], rdx
 * 00000001C001DE4A: lea     rdx, [r11+38h]
 * 00000001C001DE4E: mov     [r11-40h], rsi
 * 00000001C001DE52: mov     [r11-48h], rdx
 * 00000001C001DE56: lea     rdx, [r11+30h]
 * 00000001C001DE5A: mov     [r11-50h], rdi
 * 00000001C001DE5E: mov     [r11-58h], rdx
 * 00000001C001DE62: lea     edx, [rbp-1Ah]
 * 00000001C001DE65: movzx   r9d, bp
 * 00000001C001DE69: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001DE6F: and     [rsp+78h+var_10], 0
 * 00000001C001DE75: lea     rax, [rsp+78h+arg_40]
 * 00000001C001DE7D: mov     [rsp+78h+var_18], rsi
 * 00000001C001DE82: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001DE89: mov     [rsp+78h+var_20], rax
 * 00000001C001DE8E: mov     r8d, esi
 * 00000001C001DE91: mov     [rsp+78h+var_28], rdi
 * 00000001C001DE96: lea     rax, [rsp+78h+arg_38]
 * 00000001C001DE9E: mov     [rsp+78h+var_30], rax
 * 00000001C001DEA3: mov     edx, 2
 * 00000001C001DEA8: mov     [rsp+78h+var_38], rsi
 * 00000001C001DEAD: lea     rax, [rsp+78h+arg_30]
 * 00000001C001DEB5: mov     [rsp+78h+var_40], rax
 * 00000001C001DEBA: mov     rcx, rbx
 * 00000001C001DEBD: lea     rax, [rsp+78h+arg_28]
 * 00000001C001DEC5: mov     [rsp+78h+var_48], rdi
 * 00000001C001DECA: mov     [rsp+78h+var_50], rax
 * 00000001C001DECF: mov     [rsp+78h+var_58], bp
 * 00000001C001DED4: call    cs:__imp_WppAutoLogTrace
 * 00000001C001DEDB: nop     dword ptr [rax+rax+00h]
 * 00000001C001DEE0: lea     r11, [rsp+78h+var_8]
 * 00000001C001DEE5: mov     rbx, [r11+10h]
 * 00000001C001DEE9: mov     rbp, [r11+18h]
 * 00000001C001DEED: mov     rsi, [r11+20h]
 * 00000001C001DEF1: mov     rsp, r11
 * 00000001C001DEF4: pop     rdi
 * 00000001C001DEF5: retn
 */
