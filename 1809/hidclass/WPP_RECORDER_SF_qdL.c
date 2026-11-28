/*
 * XREFs of WPP_RECORDER_SF_qdL @ 0x1C0019920
 * Callers:
 *     AllocDeviceResources @ 0x1C002E2C8 (AllocDeviceResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdL @ 0x1C0019920
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019920
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019920: mov     r11, rsp
 * 00000001C0019923: mov     [r11+8], rbx
 * 00000001C0019927: mov     [r11+10h], rbp
 * 00000001C001992B: push    rdi
 * 00000001C001992C: sub     rsp, 60h
 * 00000001C0019930: mov     rbx, rcx
 * 00000001C0019933: mov     ebp, 0Bh
 * 00000001C0019938: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001993F: lea     edi, [rbp-7]
 * 00000001C0019942: mov     eax, [rcx+2Ch]
 * 00000001C0019945: test    al, 2
 * 00000001C0019947: jz      short loc_1C001999B
 * 00000001C0019949: cmp     byte ptr [rcx+29h], 3
 * 00000001C001994D: jb      short loc_1C001999B
 * 00000001C001994F: and     qword ptr [r11-18h], 0
 * 00000001C0019954: lea     rdx, [r11+40h]
 * 00000001C0019958: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001995F: lea     r8, WPP_8a85bd63aa543757365735b436c38b46_Traceguids
 * 00000001C0019966: mov     rcx, [rcx+18h]
 * 00000001C001996A: mov     [r11-20h], rdi
 * 00000001C001996E: mov     [r11-28h], rdx
 * 00000001C0019972: lea     rdx, [r11+38h]
 * 00000001C0019976: mov     [r11-30h], rdi
 * 00000001C001997A: mov     [r11-38h], rdx
 * 00000001C001997E: lea     rdx, [r11+30h]
 * 00000001C0019982: mov     qword ptr [r11-40h], 8
 * 00000001C001998A: mov     [r11-48h], rdx
 * 00000001C001998E: lea     edx, [rbp+20h]
 * 00000001C0019991: movzx   r9d, bp
 * 00000001C0019995: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001999B: and     [rsp+68h+var_10], 0
 * 00000001C00199A1: lea     rax, [rsp+68h+arg_38]
 * 00000001C00199A9: mov     [rsp+68h+var_18], rdi
 * 00000001C00199AE: lea     r9, WPP_8a85bd63aa543757365735b436c38b46_Traceguids
 * 00000001C00199B5: mov     [rsp+68h+var_20], rax
 * 00000001C00199BA: mov     edx, 3
 * 00000001C00199BF: mov     [rsp+68h+var_28], rdi
 * 00000001C00199C4: lea     rax, [rsp+68h+arg_30]
 * 00000001C00199CC: mov     [rsp+68h+var_30], rax
 * 00000001C00199D1: mov     rcx, rbx
 * 00000001C00199D4: lea     rax, [rsp+68h+arg_28]
 * 00000001C00199DC: mov     [rsp+68h+var_38], 8
 * 00000001C00199E5: mov     [rsp+68h+var_40], rax
 * 00000001C00199EA: lea     r8d, [rdx-1]
 * 00000001C00199EE: mov     [rsp+68h+var_48], bp
 * 00000001C00199F3: call    cs:__imp_WppAutoLogTrace
 * 00000001C00199FA: nop     dword ptr [rax+rax+00h]
 * 00000001C00199FF: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0019A04: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0019A09: add     rsp, 60h
 * 00000001C0019A0D: pop     rdi
 * 00000001C0019A0E: retn
 */
