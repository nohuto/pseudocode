/*
 * XREFs of WPP_RECORDER_SF_qSd @ 0x1C000C620
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002F2A0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSd @ 0x1C000C620
 * Reason: Hex-Rays returned no pseudocode for 0x1C000C620
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000C620: mov     [rsp+arg_0], rbx
 * 00000001C000C625: mov     [rsp+arg_8], rbp
 * 00000001C000C62A: mov     [rsp+arg_10], rsi
 * 00000001C000C62F: mov     [rsp+arg_18], rdi
 * 00000001C000C634: push    r12
 * 00000001C000C636: push    r14
 * 00000001C000C638: push    r15
 * 00000001C000C63A: sub     rsp, 60h
 * 00000001C000C63E: mov     r8, cs:WPP_GLOBAL_Control
 * 00000001C000C645: lea     r12, aNull_0; "NULL"
 * 00000001C000C64C: mov     rdi, [rsp+78h+arg_30]
 * 00000001C000C654: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000C65B: movzx   r14d, r9w
 * 00000001C000C65F: mov     r15, rcx
 * 00000001C000C662: movzx   ebp, dl
 * 00000001C000C665: test    dword ptr [r8+2Ch], 100h
 * 00000001C000C66D: lea     esi, [rbx+0Bh]
 * 00000001C000C670: jnz     loc_1C00135D6
 * 00000001C000C676: test    rdi, rdi
 * 00000001C000C679: jz      loc_1C000C717
 * 00000001C000C67F: nop
 * 00000001C000C680: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C000C686: lea     rbx, [rbx+1]
 * 00000001C000C68A: jnz     short loc_1C000C680
 * 00000001C000C68C: lea     rsi, ds:2[rbx*2]
 * 00000001C000C694: mov     [rsp+78h+var_20], 0
 * 00000001C000C69D: lea     rax, [rsp+78h+arg_38]
 * 00000001C000C6A5: mov     [rsp+78h+var_28], 4
 * 00000001C000C6AE: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C000C6B5: mov     [rsp+78h+var_30], rax
 * 00000001C000C6BA: mov     r8d, 9
 * 00000001C000C6C0: mov     [rsp+78h+var_38], rsi
 * 00000001C000C6C5: lea     rax, [rsp+78h+arg_28]
 * 00000001C000C6CD: mov     [rsp+78h+var_40], rdi
 * 00000001C000C6D2: mov     edx, ebp
 * 00000001C000C6D4: mov     [rsp+78h+var_48], 8
 * 00000001C000C6DD: mov     rcx, r15
 * 00000001C000C6E0: mov     [rsp+78h+var_50], rax
 * 00000001C000C6E5: mov     word ptr [rsp+78h+var_58], r14w
 * 00000001C000C6EB: call    cs:__imp_WppAutoLogTrace
 * 00000001C000C6F2: nop     dword ptr [rax+rax+00h]
 * 00000001C000C6F7: lea     r11, [rsp+78h+var_18]
 * 00000001C000C6FC: mov     rbx, [r11+20h]
 * 00000001C000C700: mov     rbp, [r11+28h]
 * 00000001C000C704: mov     rsi, [r11+30h]
 * 00000001C000C708: mov     rdi, [r11+38h]
 * 00000001C000C70C: mov     rsp, r11
 * 00000001C000C70F: pop     r15
 * 00000001C000C711: pop     r14
 * 00000001C000C713: pop     r12
 * 00000001C000C715: retn
 * 00000001C000C717: mov     rdi, r12
 * 00000001C000C71A: jmp     loc_1C000C694
 * 00000001C00135D6: cmp     [r8+29h], bpl
 * 00000001C00135DA: jb      loc_1C000C676
 * 00000001C00135E0: test    rdi, rdi
 * 00000001C00135E3: jz      short loc_1C00135FE
 * 00000001C00135E5: mov     rax, rbx
 * 00000001C00135E8: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C00135EE: lea     rax, [rax+1]
 * 00000001C00135F2: jnz     short loc_1C00135E8
 * 00000001C00135F4: lea     rdx, ds:2[rax*2]
 * 00000001C00135FC: jmp     short loc_1C0013601
 * 00000001C00135FE: mov     rdx, rsi
 * 00000001C0013601: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013608: lea     r8, [rsp+78h+arg_38]
 * 00000001C0013610: mov     [rsp+78h+var_28], 0
 * 00000001C0013619: test    rdi, rdi
 * 00000001C001361C: mov     [rsp+78h+var_30], 4
 * 00000001C0013625: mov     rcx, rdi
 * 00000001C0013628: mov     [rsp+78h+var_38], r8
 * 00000001C001362D: cmovz   rcx, r12
 * 00000001C0013631: mov     [rsp+78h+var_40], rdx
 * 00000001C0013636: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001363D: mov     [rsp+78h+var_48], rcx
 * 00000001C0013642: mov     r9d, r14d
 * 00000001C0013645: lea     rcx, [rsp+78h+arg_28]
 * 00000001C001364D: mov     [rsp+78h+var_50], 8
 * 00000001C0013656: mov     [rsp+78h+var_58], rcx
 * 00000001C001365B: mov     edx, 2Bh ; '+'
 * 00000001C0013660: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0013667: mov     rcx, [rcx+18h]
 * 00000001C001366B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013671: nop
 * 00000001C0013672: jmp     loc_1C000C676
 */
