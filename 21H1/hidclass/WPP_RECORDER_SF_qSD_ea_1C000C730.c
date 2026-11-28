/*
 * XREFs of WPP_RECORDER_SF_qSD @ 0x1C000C730
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002F2A0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSD @ 0x1C000C730
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C730
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C730: mov     [rsp+arg_0], rbx
 * 00000001C000C735: mov     [rsp+arg_8], rbp
 * 00000001C000C73A: mov     [rsp+arg_10], rsi
 * 00000001C000C73F: push    rdi
 * 00000001C000C740: push    r14
 * 00000001C000C742: push    r15
 * 00000001C000C744: sub     rsp, 60h
 * 00000001C000C748: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000C74F: lea     r15, aNull_0; "NULL"
 * 00000001C000C756: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000C75E: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000C765: movzx   ebp, r9w
 * 00000001C000C769: mov     r14, rcx
 * 00000001C000C76C: test    dword ptr [rdx+2Ch], 100h
 * 00000001C000C773: lea     esi, [rbx+0Bh]
 * 00000001C000C776: jnz     loc_1C0013678
 * 00000001C000C77C: test    rdi, rdi
 * 00000001C000C77F: jz      loc_1C000C822
 * 00000001C000C785: nop     word ptr [rax+rax+00000000h]
 * 00000001C000C790: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000C796: lea     rbx, [rbx+1]
 * 00000001C000C79A: jnz     short loc_1C000C790
 * 00000001C000C79C: lea     rsi, ds:2[rbx*2]
 * 00000001C000C7A4: mov     [rsp+78h+var_20], 0
 * 00000001C000C7AD: lea     rax, [rsp+78h+arg_38]
 * 00000001C000C7B5: mov     [rsp+78h+var_28], 4
 * 00000001C000C7BE: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C000C7C5: mov     [rsp+78h+var_30], rax
 * 00000001C000C7CA: mov     edx, 4
 * 00000001C000C7CF: mov     [rsp+78h+var_38], rsi
 * 00000001C000C7D4: lea     rax, [rsp+78h+arg_28]
 * 00000001C000C7DC: mov     [rsp+78h+var_40], rdi
 * 00000001C000C7E1: mov     rcx, r14
 * 00000001C000C7E4: mov     [rsp+78h+var_48], 8
 * 00000001C000C7ED: mov     [rsp+78h+var_50], rax
 * 00000001C000C7F2: lea     r8d, [rdx+5]
 * 00000001C000C7F6: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000C7FB: call    cs:__imp_WppAutoLogTrace
 * 00000001C000C802: nop     dword ptr [rax+rax+00h]
 * 00000001C000C807: lea     r11, [rsp+78h+var_18]
 * 00000001C000C80C: mov     rbx, [r11+20h]
 * 00000001C000C810: mov     rbp, [r11+28h]
 * 00000001C000C814: mov     rsi, [r11+30h]
 * 00000001C000C818: mov     rsp, r11
 * 00000001C000C81B: pop     r15
 * 00000001C000C81D: pop     r14
 * 00000001C000C81F: pop     rdi
 * 00000001C000C820: retn
 * 00000001C000C822: mov     rdi, r15
 * 00000001C000C825: jmp     loc_1C000C7A4
 * 00000001C0013678: cmp     byte ptr [rdx+29h], 4
 * 00000001C001367C: jb      loc_1C000C77C
 * 00000001C0013682: test    rdi, rdi
 * 00000001C0013685: jz      short loc_1C00136A0
 * 00000001C0013687: mov     rax, rbx
 * 00000001C001368A: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C0013690: lea     rax, [rax+1]
 * 00000001C0013694: jnz     short loc_1C001368A
 * 00000001C0013696: lea     rdx, ds:2[rax*2]
 * 00000001C001369E: jmp     short loc_1C00136A3
 * 00000001C00136A0: mov     rdx, rsi
 * 00000001C00136A3: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00136AA: lea     r8, [rsp+78h+arg_38]
 * 00000001C00136B2: mov     [rsp+78h+var_28], 0
 * 00000001C00136BB: test    rdi, rdi
 * 00000001C00136BE: mov     [rsp+78h+var_30], 4
 * 00000001C00136C7: mov     rcx, rdi
 * 00000001C00136CA: mov     [rsp+78h+var_38], r8
 * 00000001C00136CF: cmovz   rcx, r15
 * 00000001C00136D3: mov     [rsp+78h+var_40], rdx
 * 00000001C00136D8: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00136DF: mov     [rsp+78h+var_48], rcx
 * 00000001C00136E4: mov     r9d, ebp
 * 00000001C00136E7: lea     rcx, [rsp+78h+arg_28]
 * 00000001C00136EF: mov     [rsp+78h+var_50], 8
 * 00000001C00136F8: mov     [rsp+78h+var_58], rcx
 * 00000001C00136FD: mov     edx, 2Bh ; '+'
 * 00000001C0013702: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013709: mov     rcx, [rcx+18h]
 * 00000001C001370D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013713: nop
 * 00000001C0013714: jmp     loc_1C000C77C
 */
