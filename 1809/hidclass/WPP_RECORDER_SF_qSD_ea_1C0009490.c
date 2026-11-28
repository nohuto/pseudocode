/*
 * XREFs of WPP_RECORDER_SF_qSD @ 0x1C0009490
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002D9C0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSD @ 0x1C0009490
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009490
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009490: mov     [rsp+arg_0], rbx
 * 00000001C0009495: mov     [rsp+arg_8], rbp
 * 00000001C000949A: mov     [rsp+arg_10], rsi
 * 00000001C000949F: push    rdi
 * 00000001C00094A0: push    r14
 * 00000001C00094A2: push    r15
 * 00000001C00094A4: sub     rsp, 60h
 * 00000001C00094A8: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C00094AF: lea     r15, aNull; "NULL"
 * 00000001C00094B6: mov     rdi, [rsp+78h+arg_30]
 * 00000001C00094BE: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00094C5: movzx   ebp, r9w
 * 00000001C00094C9: mov     r14, rcx
 * 00000001C00094CC: test    dword ptr [rdx+2Ch], 100h
 * 00000001C00094D3: lea     esi, [rbx+0Bh]
 * 00000001C00094D6: jnz     loc_1C000F9A2
 * 00000001C00094DC: test    rdi, rdi
 * 00000001C00094DF: jz      loc_1C0009581
 * 00000001C00094E5: nop     word ptr [rax+rax+00000000h]
 * 00000001C00094F0: cmp     word ptr [rdi+rbx*2+2], 0
 * 00000001C00094F6: lea     rbx, [rbx+1]
 * 00000001C00094FA: jnz     short loc_1C00094F0
 * 00000001C00094FC: lea     rsi, ds:2[rbx*2]
 * 00000001C0009504: mov     [rsp+78h+var_20], 0
 * 00000001C000950D: lea     rax, [rsp+78h+arg_38]
 * 00000001C0009515: mov     [rsp+78h+var_28], 4
 * 00000001C000951E: lea     r9, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C0009525: mov     [rsp+78h+var_30], rax
 * 00000001C000952A: mov     edx, 4
 * 00000001C000952F: mov     [rsp+78h+var_38], rsi
 * 00000001C0009534: lea     rax, [rsp+78h+arg_28]
 * 00000001C000953C: mov     [rsp+78h+var_40], rdi
 * 00000001C0009541: mov     rcx, r14
 * 00000001C0009544: mov     [rsp+78h+var_48], 8
 * 00000001C000954D: mov     [rsp+78h+var_50], rax
 * 00000001C0009552: lea     r8d, [rdx+5]
 * 00000001C0009556: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000955B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009562: nop     dword ptr [rax+rax+00h]
 * 00000001C0009567: lea     r11, [rsp+78h+var_18]
 * 00000001C000956C: mov     rbx, [r11+20h]
 * 00000001C0009570: mov     rbp, [r11+28h]
 * 00000001C0009574: mov     rsi, [r11+30h]
 * 00000001C0009578: mov     rsp, r11
 * 00000001C000957B: pop     r15
 * 00000001C000957D: pop     r14
 * 00000001C000957F: pop     rdi
 * 00000001C0009580: retn
 * 00000001C0009581: mov     rdi, r15
 * 00000001C0009584: jmp     loc_1C0009504
 * 00000001C000F9A2: cmp     byte ptr [rdx+29h], 4
 * 00000001C000F9A6: jb      loc_1C00094DC
 * 00000001C000F9AC: test    rdi, rdi
 * 00000001C000F9AF: jz      short loc_1C000F9CA
 * 00000001C000F9B1: mov     rax, rbx
 * 00000001C000F9B4: cmp     word ptr [rdi+rax*2+2], 0
 * 00000001C000F9BA: lea     rax, [rax+1]
 * 00000001C000F9BE: jnz     short loc_1C000F9B4
 * 00000001C000F9C0: lea     rdx, ds:2[rax*2]
 * 00000001C000F9C8: jmp     short loc_1C000F9CD
 * 00000001C000F9CA: mov     rdx, rsi
 * 00000001C000F9CD: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000F9D4: lea     r8, [rsp+78h+arg_38]
 * 00000001C000F9DC: mov     [rsp+78h+var_28], 0
 * 00000001C000F9E5: test    rdi, rdi
 * 00000001C000F9E8: mov     [rsp+78h+var_30], 4
 * 00000001C000F9F1: mov     rcx, rdi
 * 00000001C000F9F4: mov     [rsp+78h+var_38], r8
 * 00000001C000F9F9: cmovz   rcx, r15
 * 00000001C000F9FD: mov     [rsp+78h+var_40], rdx
 * 00000001C000FA02: lea     r8, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C000FA09: mov     [rsp+78h+var_48], rcx
 * 00000001C000FA0E: mov     edx, 2Bh ; '+'
 * 00000001C000FA13: lea     rcx, [rsp+78h+arg_28]
 * 00000001C000FA1B: mov     [rsp+78h+var_50], 8
 * 00000001C000FA24: mov     [rsp+78h+var_58], rcx
 * 00000001C000FA29: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000FA30: movzx   r9d, bp
 * 00000001C000FA34: mov     rcx, [rcx+18h]
 * 00000001C000FA38: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FA3E: nop
 * 00000001C000FA3F: jmp     loc_1C00094DC
 */
