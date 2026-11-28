/*
 * XREFs of WPP_RECORDER_SF_qqc @ 0x1C00149D8
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C00133E8 (HidpIrpMajorDefault.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqc @ 0x1C00149D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00149D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00149D8: mov     r11, rsp
 * 00000001C00149DB: mov     [r11+8], rbx
 * 00000001C00149DF: mov     [r11+10h], rsi
 * 00000001C00149E3: push    rdi
 * 00000001C00149E4: sub     rsp, 60h
 * 00000001C00149E8: mov     rdi, rcx
 * 00000001C00149EB: mov     esi, 8
 * 00000001C00149F0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00149F7: movzx   ebx, r9w
 * 00000001C00149FB: mov     eax, [rcx+2Ch]
 * 00000001C00149FE: test    sil, al
 * 00000001C0014A01: jz      short loc_1C0014A55
 * 00000001C0014A03: cmp     byte ptr [rcx+29h], 5
 * 00000001C0014A07: jb      short loc_1C0014A55
 * 00000001C0014A09: and     qword ptr [r11-18h], 0
 * 00000001C0014A0E: lea     rdx, [r11+40h]
 * 00000001C0014A12: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0014A19: lea     r8, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C0014A20: mov     rcx, [rcx+18h]
 * 00000001C0014A24: mov     qword ptr [r11-20h], 1
 * 00000001C0014A2C: mov     [r11-28h], rdx
 * 00000001C0014A30: lea     rdx, [r11+38h]
 * 00000001C0014A34: mov     [r11-30h], rsi
 * 00000001C0014A38: mov     [r11-38h], rdx
 * 00000001C0014A3C: lea     rdx, [r11+30h]
 * 00000001C0014A40: mov     [r11-40h], rsi
 * 00000001C0014A44: mov     [r11-48h], rdx
 * 00000001C0014A48: lea     edx, [rsi+23h]
 * 00000001C0014A4B: movzx   r9d, bx
 * 00000001C0014A4F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014A55: and     [rsp+68h+var_10], 0
 * 00000001C0014A5B: lea     rax, [rsp+68h+arg_38]
 * 00000001C0014A63: mov     [rsp+68h+var_18], 1
 * 00000001C0014A6C: lea     r9, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C0014A73: mov     [rsp+68h+var_20], rax
 * 00000001C0014A78: mov     edx, 5
 * 00000001C0014A7D: mov     [rsp+68h+var_28], rsi
 * 00000001C0014A82: lea     rax, [rsp+68h+arg_30]
 * 00000001C0014A8A: mov     [rsp+68h+var_30], rax
 * 00000001C0014A8F: mov     rcx, rdi
 * 00000001C0014A92: lea     rax, [rsp+68h+arg_28]
 * 00000001C0014A9A: mov     [rsp+68h+var_38], rsi
 * 00000001C0014A9F: mov     [rsp+68h+var_40], rax
 * 00000001C0014AA4: lea     r8d, [rdx-1]
 * 00000001C0014AA8: mov     [rsp+68h+var_48], bx
 * 00000001C0014AAD: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014AB4: nop     dword ptr [rax+rax+00h]
 * 00000001C0014AB9: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0014ABE: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0014AC3: add     rsp, 60h
 * 00000001C0014AC7: pop     rdi
 * 00000001C0014AC8: retn
 */
