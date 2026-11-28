/*
 * XREFs of WPP_RECORDER_SF_dqZ @ 0x1C000ED5C
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0033730 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_dqZ @ 0x1C000ED5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000ED5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000ED5C: mov     [rsp+arg_0], rbx
 * 00000001C000ED61: mov     [rsp+arg_8], rbp
 * 00000001C000ED66: mov     [rsp+arg_10], rsi
 * 00000001C000ED6B: push    rdi
 * 00000001C000ED6C: push    r13
 * 00000001C000ED6E: push    r14
 * 00000001C000ED70: sub     rsp, 70h
 * 00000001C000ED74: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000ED7B: lea     rdi, aNull_0; "NULL"
 * 00000001C000ED82: mov     rsi, cs:g_RecorderLog
 * 00000001C000ED89: lea     r13, asc_1C00235B8; "\b"
 * 00000001C000ED90: mov     rbx, [rsp+88h+arg_38]
 * 00000001C000ED98: xor     ebp, ebp
 * 00000001C000ED9A: mov     eax, [r10+2Ch]
 * 00000001C000ED9E: lea     r14d, [rbp+8]
 * 00000001C000EDA2: lea     r9d, [rbp+0Eh]
 * 00000001C000EDA6: test    al, 1
 * 00000001C000EDA8: jnz     loc_1C0013D04
 * 00000001C000EDAE: test    rbx, rbx
 * 00000001C000EDB1: jz      loc_1C0013DA7
 * 00000001C000EDB7: movzx   eax, word ptr [rbx]
 * 00000001C000EDBA: test    rbx, rbx
 * 00000001C000EDBD: jz      short loc_1C000EDCB
 * 00000001C000EDBF: cmp     [rbx], bp
 * 00000001C000EDC2: jz      short loc_1C000EDC8
 * 00000001C000EDC4: mov     rdi, [rbx+8]
 * 00000001C000EDC8: test    rbx, rbx
 * 00000001C000EDCB: mov     [rsp+88h+var_20], rbp
 * 00000001C000EDD0: cmovz   rbx, r13
 * 00000001C000EDD4: mov     [rsp+88h+var_28], rax
 * 00000001C000EDD9: mov     edx, 4
 * 00000001C000EDDE: mov     [rsp+88h+var_30], rdi
 * 00000001C000EDE3: lea     rax, [rsp+88h+arg_30]
 * 00000001C000EDEB: mov     [rsp+88h+var_38], 2
 * 00000001C000EDF4: mov     rcx, rsi
 * 00000001C000EDF7: mov     [rsp+88h+var_40], rbx
 * 00000001C000EDFC: mov     [rsp+88h+var_48], r14
 * 00000001C000EE01: lea     r8d, [rdx-3]
 * 00000001C000EE05: mov     [rsp+88h+var_50], rax
 * 00000001C000EE0A: lea     rax, [rsp+88h+arg_28]
 * 00000001C000EE12: mov     [rsp+88h+var_58], 4
 * 00000001C000EE1B: mov     [rsp+88h+var_60], rax
 * 00000001C000EE20: mov     word ptr [rsp+88h+var_68], r9w
 * 00000001C000EE26: lea     r9, WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids
 * 00000001C000EE2D: call    cs:__imp_WppAutoLogTrace
 * 00000001C000EE34: nop     dword ptr [rax+rax+00h]
 * 00000001C000EE39: lea     r11, [rsp+88h+var_18]
 * 00000001C000EE3E: mov     rbx, [r11+20h]
 * 00000001C000EE42: mov     rbp, [r11+28h]
 * 00000001C000EE46: mov     rsi, [r11+30h]
 * 00000001C000EE4A: mov     rsp, r11
 * 00000001C000EE4D: pop     r14
 * 00000001C000EE4F: pop     r13
 * 00000001C000EE51: pop     rdi
 * 00000001C000EE52: retn
 * 00000001C0013D04: cmp     byte ptr [r10+29h], 4
 * 00000001C0013D09: jb      loc_1C000EDAE
 * 00000001C0013D0F: test    rbx, rbx
 * 00000001C0013D12: jz      short loc_1C0013D1A
 * 00000001C0013D14: movzx   r8d, word ptr [rbx]
 * 00000001C0013D18: jmp     short loc_1C0013D1D
 * 00000001C0013D1A: mov     r8, r14
 * 00000001C0013D1D: test    rbx, rbx
 * 00000001C0013D20: jz      short loc_1C0013D2D
 * 00000001C0013D22: cmp     [rbx], bp
 * 00000001C0013D25: jz      short loc_1C0013D2D
 * 00000001C0013D27: mov     rdx, [rbx+8]
 * 00000001C0013D2B: jmp     short loc_1C0013D30
 * 00000001C0013D2D: mov     rdx, rdi
 * 00000001C0013D30: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013D37: test    rbx, rbx
 * 00000001C0013D3A: mov     [rsp+88h+var_28], rbp
 * 00000001C0013D3F: mov     rcx, rbx
 * 00000001C0013D42: mov     [rsp+88h+var_30], r8
 * 00000001C0013D47: cmovz   rcx, r13
 * 00000001C0013D4B: mov     [rsp+88h+var_38], rdx
 * 00000001C0013D50: lea     r8, WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids
 * 00000001C0013D57: mov     [rsp+88h+var_40], 2
 * 00000001C0013D60: mov     edx, 2Bh ; '+'
 * 00000001C0013D65: mov     [rsp+88h+var_48], rcx
 * 00000001C0013D6A: lea     rcx, [rsp+88h+arg_30]
 * 00000001C0013D72: mov     [rsp+88h+var_50], r14
 * 00000001C0013D77: mov     [rsp+88h+var_58], rcx
 * 00000001C0013D7C: lea     rcx, [rsp+88h+arg_28]
 * 00000001C0013D84: mov     [rsp+88h+var_60], 4
 * 00000001C0013D8D: mov     [rsp+88h+var_68], rcx
 * 00000001C0013D92: mov     rcx, [r10+18h]
 * 00000001C0013D96: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013D9C: mov     r9d, 0Eh
 * 00000001C0013DA2: jmp     loc_1C000EDAE
 * 00000001C0013DA7: mov     rax, r14
 * 00000001C0013DAA: jmp     loc_1C000EDBA
 */
