/*
 * XREFs of WPP_RECORDER_SF_qLL @ 0x1C0010C9C
 * Callers:
 *     HidpEtwRundown @ 0x1C0017B84 (HidpEtwRundown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLL @ 0x1C0010C9C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010C9C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010C9C: mov     r11, rsp
 * 00000001C0010C9F: mov     [r11+8], rbx
 * 00000001C0010CA3: mov     [r11+10h], rbp
 * 00000001C0010CA7: push    rdi
 * 00000001C0010CA8: sub     rsp, 60h
 * 00000001C0010CAC: mov     rbx, rcx
 * 00000001C0010CAF: mov     ebp, 4Bh ; 'K'
 * 00000001C0010CB4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010CBB: lea     edi, [rbp-47h]
 * 00000001C0010CBE: mov     eax, [rcx+2Ch]
 * 00000001C0010CC1: test    dil, al
 * 00000001C0010CC4: jz      short loc_1C0010D18
 * 00000001C0010CC6: cmp     byte ptr [rcx+29h], 2
 * 00000001C0010CCA: jb      short loc_1C0010D18
 * 00000001C0010CCC: and     qword ptr [r11-18h], 0
 * 00000001C0010CD1: lea     rdx, [r11+40h]
 * 00000001C0010CD5: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0010CDC: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0010CE3: mov     rcx, [rcx+18h]
 * 00000001C0010CE7: mov     [r11-20h], rdi
 * 00000001C0010CEB: mov     [r11-28h], rdx
 * 00000001C0010CEF: lea     rdx, [r11+38h]
 * 00000001C0010CF3: mov     [r11-30h], rdi
 * 00000001C0010CF7: mov     [r11-38h], rdx
 * 00000001C0010CFB: lea     rdx, [r11+30h]
 * 00000001C0010CFF: mov     qword ptr [r11-40h], 8
 * 00000001C0010D07: mov     [r11-48h], rdx
 * 00000001C0010D0B: lea     edx, [rbp-20h]
 * 00000001C0010D0E: movzx   r9d, bp
 * 00000001C0010D12: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010D18: and     [rsp+68h+var_10], 0
 * 00000001C0010D1E: lea     rax, [rsp+68h+arg_38]
 * 00000001C0010D26: mov     [rsp+68h+var_18], rdi
 * 00000001C0010D2B: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0010D32: mov     [rsp+68h+var_20], rax
 * 00000001C0010D37: mov     edx, 2
 * 00000001C0010D3C: mov     [rsp+68h+var_28], rdi
 * 00000001C0010D41: lea     rax, [rsp+68h+arg_30]
 * 00000001C0010D49: mov     [rsp+68h+var_30], rax
 * 00000001C0010D4E: mov     rcx, rbx
 * 00000001C0010D51: lea     rax, [rsp+68h+arg_28]
 * 00000001C0010D59: mov     [rsp+68h+var_38], 8
 * 00000001C0010D62: mov     [rsp+68h+var_40], rax
 * 00000001C0010D67: lea     r8d, [rdx+1]
 * 00000001C0010D6B: mov     [rsp+68h+var_48], bp
 * 00000001C0010D70: call    cs:__imp_WppAutoLogTrace
 * 00000001C0010D77: nop     dword ptr [rax+rax+00h]
 * 00000001C0010D7C: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0010D81: mov     rbp, [rsp+68h+arg_8]
 * 00000001C0010D86: add     rsp, 60h
 * 00000001C0010D8A: pop     rdi
 * 00000001C0010D8B: retn
 */
