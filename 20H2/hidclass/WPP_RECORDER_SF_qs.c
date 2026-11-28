/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x1C000E034
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C00337D0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qs @ 0x1C000E034
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E034
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E034: mov     rax, rsp
 * 00000001C000E037: mov     [rax+8], rbx
 * 00000001C000E03B: mov     [rax+10h], rsi
 * 00000001C000E03F: mov     [rax+18h], rdi
 * 00000001C000E043: mov     [rax+20h], r12
 * 00000001C000E047: push    r13
 * 00000001C000E049: sub     rsp, 50h
 * 00000001C000E04D: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000E054: lea     r12, aNull; "NULL"
 * 00000001C000E05B: mov     rdi, [rsp+58h+arg_30]
 * 00000001C000E063: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000E067: mov     rsi, rcx
 * 00000001C000E06A: test    dword ptr [rdx+2Ch], 100h
 * 00000001C000E071: lea     r13d, [rbx+14h]
 * 00000001C000E075: jnz     loc_1C0015B78
 * 00000001C000E07B: test    rdi, rdi
 * 00000001C000E07E: jz      loc_1C0015BFB
 * 00000001C000E084: inc     rbx
 * 00000001C000E087: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000E08B: jnz     short loc_1C000E084
 * 00000001C000E08D: inc     rbx
 * 00000001C000E090: test    rdi, rdi
 * 00000001C000E093: lea     rax, [rsp+58h+arg_28]
 * 00000001C000E09B: mov     edx, 4
 * 00000001C000E0A0: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C000E0A7: cmovz   rdi, r12
 * 00000001C000E0AB: mov     rcx, rsi
 * 00000001C000E0AE: and     [rsp+58h+var_10], 0
 * 00000001C000E0B4: mov     [rsp+58h+var_18], rbx
 * 00000001C000E0B9: mov     [rsp+58h+var_20], rdi
 * 00000001C000E0BE: lea     r8d, [rdx+5]
 * 00000001C000E0C2: mov     [rsp+58h+var_28], 8
 * 00000001C000E0CB: mov     [rsp+58h+var_30], rax
 * 00000001C000E0D0: mov     word ptr [rsp+58h+var_38], r13w
 * 00000001C000E0D6: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E0DD: nop     dword ptr [rax+rax+00h]
 * 00000001C000E0E2: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000E0E7: mov     rsi, [rsp+58h+arg_8]
 * 00000001C000E0EC: mov     rdi, [rsp+58h+arg_10]
 * 00000001C000E0F1: mov     r12, [rsp+58h+arg_18]
 * 00000001C000E0F6: add     rsp, 50h
 * 00000001C000E0FA: pop     r13
 * 00000001C000E0FC: retn
 * 00000001C0015B78: cmp     byte ptr [rdx+29h], 4
 * 00000001C0015B7C: jb      loc_1C000E07B
 * 00000001C0015B82: test    rdi, rdi
 * 00000001C0015B85: jz      short loc_1C0015B98
 * 00000001C0015B87: mov     rdx, rbx
 * 00000001C0015B8A: inc     rdx
 * 00000001C0015B8D: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0015B91: jnz     short loc_1C0015B8A
 * 00000001C0015B93: inc     rdx
 * 00000001C0015B96: jmp     short loc_1C0015B9D
 * 00000001C0015B98: mov     edx, 5
 * 00000001C0015B9D: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015BA4: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0015BAB: test    rdi, rdi
 * 00000001C0015BAE: movzx   r9d, r13w
 * 00000001C0015BB2: mov     rcx, rdi
 * 00000001C0015BB5: cmovz   rcx, r12
 * 00000001C0015BB9: and     [rsp+58h+var_18], 0
 * 00000001C0015BBF: mov     [rsp+58h+var_20], rdx
 * 00000001C0015BC4: mov     edx, 2Bh ; '+'
 * 00000001C0015BC9: mov     [rsp+58h+var_28], rcx
 * 00000001C0015BCE: lea     rcx, [rsp+58h+arg_28]
 * 00000001C0015BD6: mov     [rsp+58h+var_30], 8
 * 00000001C0015BDF: mov     [rsp+58h+var_38], rcx
 * 00000001C0015BE4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0015BEB: mov     rcx, [rcx+18h]
 * 00000001C0015BEF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015BF5: nop
 * 00000001C0015BF6: jmp     loc_1C000E07B
 * 00000001C0015BFB: mov     ebx, 5
 * 00000001C0015C00: jmp     loc_1C000E090
 */
