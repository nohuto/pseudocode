/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x1C000DBE4
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C002F2A0 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qs @ 0x1C000DBE4
 * Reason: Hex-Rays returned no pseudocode for 0x1C000DBE4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000DBE4: mov     rax, rsp
 * 00000001C000DBE7: mov     [rax+8], rbx
 * 00000001C000DBEB: mov     [rax+10h], rsi
 * 00000001C000DBEF: mov     [rax+18h], rdi
 * 00000001C000DBF3: mov     [rax+20h], r12
 * 00000001C000DBF7: push    r13
 * 00000001C000DBF9: sub     rsp, 50h
 * 00000001C000DBFD: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000DC04: lea     r12, aNull; "NULL"
 * 00000001C000DC0B: mov     rdi, [rsp+58h+arg_30]
 * 00000001C000DC13: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C000DC17: mov     rsi, rcx
 * 00000001C000DC1A: test    dword ptr [rdx+2Ch], 100h
 * 00000001C000DC21: lea     r13d, [rbx+14h]
 * 00000001C000DC25: jnz     loc_1C00138FA
 * 00000001C000DC2B: test    rdi, rdi
 * 00000001C000DC2E: jz      loc_1C001397D
 * 00000001C000DC34: inc     rbx
 * 00000001C000DC37: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000DC3B: jnz     short loc_1C000DC34
 * 00000001C000DC3D: inc     rbx
 * 00000001C000DC40: test    rdi, rdi
 * 00000001C000DC43: lea     rax, [rsp+58h+arg_28]
 * 00000001C000DC4B: mov     edx, 4
 * 00000001C000DC50: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C000DC57: cmovz   rdi, r12
 * 00000001C000DC5B: mov     rcx, rsi
 * 00000001C000DC5E: and     [rsp+58h+var_10], 0
 * 00000001C000DC64: mov     [rsp+58h+var_18], rbx
 * 00000001C000DC69: mov     [rsp+58h+var_20], rdi
 * 00000001C000DC6E: lea     r8d, [rdx+5]
 * 00000001C000DC72: mov     [rsp+58h+var_28], 8
 * 00000001C000DC7B: mov     [rsp+58h+var_30], rax
 * 00000001C000DC80: mov     word ptr [rsp+58h+var_38], r13w
 * 00000001C000DC86: call    cs:__imp_WppAutoLogTrace
 * 00000001C000DC8D: nop     dword ptr [rax+rax+00h]
 * 00000001C000DC92: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000DC97: mov     rsi, [rsp+58h+arg_8]
 * 00000001C000DC9C: mov     rdi, [rsp+58h+arg_10]
 * 00000001C000DCA1: mov     r12, [rsp+58h+arg_18]
 * 00000001C000DCA6: add     rsp, 50h
 * 00000001C000DCAA: pop     r13
 * 00000001C000DCAC: retn
 * 00000001C00138FA: cmp     byte ptr [rdx+29h], 4
 * 00000001C00138FE: jb      loc_1C000DC2B
 * 00000001C0013904: test    rdi, rdi
 * 00000001C0013907: jz      short loc_1C001391A
 * 00000001C0013909: mov     rdx, rbx
 * 00000001C001390C: inc     rdx
 * 00000001C001390F: cmp     byte ptr [rdi+rdx], 0
 * 00000001C0013913: jnz     short loc_1C001390C
 * 00000001C0013915: inc     rdx
 * 00000001C0013918: jmp     short loc_1C001391F
 * 00000001C001391A: mov     edx, 5
 * 00000001C001391F: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013926: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001392D: test    rdi, rdi
 * 00000001C0013930: movzx   r9d, r13w
 * 00000001C0013934: mov     rcx, rdi
 * 00000001C0013937: cmovz   rcx, r12
 * 00000001C001393B: and     [rsp+58h+var_18], 0
 * 00000001C0013941: mov     [rsp+58h+var_20], rdx
 * 00000001C0013946: mov     edx, 2Bh ; '+'
 * 00000001C001394B: mov     [rsp+58h+var_28], rcx
 * 00000001C0013950: lea     rcx, [rsp+58h+arg_28]
 * 00000001C0013958: mov     [rsp+58h+var_30], 8
 * 00000001C0013961: mov     [rsp+58h+var_38], rcx
 * 00000001C0013966: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001396D: mov     rcx, [rcx+18h]
 * 00000001C0013971: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013977: nop
 * 00000001C0013978: jmp     loc_1C000DC2B
 * 00000001C001397D: mov     ebx, 5
 * 00000001C0013982: jmp     loc_1C000DC40
 */
