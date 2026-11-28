/*
 * XREFs of WPP_RECORDER_SF_DDd @ 0x1C0014C50
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0033730 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_DDd @ 0x1C0014C50
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014C50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014C50: mov     r11, rsp
 * 00000001C0014C53: mov     [r11+8], rbx
 * 00000001C0014C57: mov     [r11+10h], rbp
 * 00000001C0014C5B: push    rdi
 * 00000001C0014C5C: sub     rsp, 70h
 * 00000001C0014C60: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014C67: mov     ebp, 0Ah
 * 00000001C0014C6C: mov     rbx, cs:g_RecorderLog
 * 00000001C0014C73: mov     [rsp+78h+var_18], 0C0000059h
 * 00000001C0014C7B: mov     [rsp+78h+var_10], 1
 * 00000001C0014C83: mov     eax, [rcx+2Ch]
 * 00000001C0014C86: lea     edi, [rbp-6]
 * 00000001C0014C89: test    al, 1
 * 00000001C0014C8B: jz      short loc_1C0014CDB
 * 00000001C0014C8D: cmp     byte ptr [rcx+29h], 2
 * 00000001C0014C91: jb      short loc_1C0014CDB
 * 00000001C0014C93: and     qword ptr [r11-28h], 0
 * 00000001C0014C98: lea     rdx, [r11-18h]
 * 00000001C0014C9C: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0014CA3: lea     r8, WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids
 * 00000001C0014CAA: mov     rcx, [rcx+18h]
 * 00000001C0014CAE: mov     [r11-30h], rdi
 * 00000001C0014CB2: mov     [r11-38h], rdx
 * 00000001C0014CB6: lea     rdx, [r11+38h]
 * 00000001C0014CBA: mov     [r11-40h], rdi
 * 00000001C0014CBE: mov     [r11-48h], rdx
 * 00000001C0014CC2: lea     rdx, [r11-10h]
 * 00000001C0014CC6: mov     [r11-50h], rdi
 * 00000001C0014CCA: mov     [r11-58h], rdx
 * 00000001C0014CCE: lea     edx, [rbp+21h]
 * 00000001C0014CD1: movzx   r9d, bp
 * 00000001C0014CD5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014CDB: and     [rsp+78h+var_20], 0
 * 00000001C0014CE1: lea     rax, [rsp+78h+var_18]
 * 00000001C0014CE6: mov     [rsp+78h+var_28], rdi
 * 00000001C0014CEB: lea     r9, WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids
 * 00000001C0014CF2: mov     [rsp+78h+var_30], rax
 * 00000001C0014CF7: mov     edx, 2
 * 00000001C0014CFC: mov     [rsp+78h+var_38], rdi
 * 00000001C0014D01: lea     rax, [rsp+78h+arg_30]
 * 00000001C0014D09: mov     [rsp+78h+var_40], rax
 * 00000001C0014D0E: mov     rcx, rbx
 * 00000001C0014D11: lea     rax, [rsp+78h+var_10]
 * 00000001C0014D16: mov     [rsp+78h+var_48], rdi
 * 00000001C0014D1B: mov     [rsp+78h+var_50], rax
 * 00000001C0014D20: lea     r8d, [rdx-1]
 * 00000001C0014D24: mov     [rsp+78h+var_58], bp
 * 00000001C0014D29: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014D30: nop     dword ptr [rax+rax+00h]
 * 00000001C0014D35: lea     r11, [rsp+78h+var_8]
 * 00000001C0014D3A: mov     rbx, [r11+10h]
 * 00000001C0014D3E: mov     rbp, [r11+18h]
 * 00000001C0014D42: mov     rsp, r11
 * 00000001C0014D45: pop     rdi
 * 00000001C0014D46: retn
 */
