/*
 * XREFs of WPP_RECORDER_SF_qqLL @ 0x1C0020860
 * Callers:
 *     HIDSM_LogUnhandledEvent @ 0x1C0020664 (HIDSM_LogUnhandledEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLL @ 0x1C0020860
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020860
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020860: mov     r11, rsp
 * 00000001C0020863: mov     [r11+8], rbx
 * 00000001C0020867: mov     [r11+10h], rbp
 * 00000001C002086B: mov     [r11+18h], rsi
 * 00000001C002086F: push    rdi
 * 00000001C0020870: sub     rsp, 70h
 * 00000001C0020874: mov     ebp, 0Ah
 * 00000001C0020879: mov     rbx, rcx
 * 00000001C002087C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0020883: lea     edi, [rbp-6]
 * 00000001C0020886: test    dword ptr [rcx+2Ch], 100h
 * 00000001C002088D: lea     esi, [rbp-2]
 * 00000001C0020890: jz      short loc_1C00208EC
 * 00000001C0020892: cmp     byte ptr [rcx+29h], 2
 * 00000001C0020896: jb      short loc_1C00208EC
 * 00000001C0020898: and     qword ptr [r11-18h], 0
 * 00000001C002089D: lea     rdx, [r11+48h]
 * 00000001C00208A1: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00208A8: lea     r8, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C00208AF: mov     rcx, [rcx+18h]
 * 00000001C00208B3: mov     [r11-20h], rdi
 * 00000001C00208B7: mov     [r11-28h], rdx
 * 00000001C00208BB: lea     rdx, [r11+40h]
 * 00000001C00208BF: mov     [r11-30h], rdi
 * 00000001C00208C3: mov     [r11-38h], rdx
 * 00000001C00208C7: lea     rdx, [r11+38h]
 * 00000001C00208CB: mov     [r11-40h], rsi
 * 00000001C00208CF: mov     [r11-48h], rdx
 * 00000001C00208D3: lea     rdx, [r11+30h]
 * 00000001C00208D7: mov     [r11-50h], rsi
 * 00000001C00208DB: mov     [r11-58h], rdx
 * 00000001C00208DF: lea     edx, [rbp+21h]
 * 00000001C00208E2: movzx   r9d, bp
 * 00000001C00208E6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00208EC: and     [rsp+78h+var_10], 0
 * 00000001C00208F2: lea     rax, [rsp+78h+arg_40]
 * 00000001C00208FA: mov     [rsp+78h+var_18], rdi
 * 00000001C00208FF: lea     r9, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C0020906: mov     [rsp+78h+var_20], rax
 * 00000001C002090B: mov     edx, 2
 * 00000001C0020910: mov     [rsp+78h+var_28], rdi
 * 00000001C0020915: lea     rax, [rsp+78h+arg_38]
 * 00000001C002091D: mov     [rsp+78h+var_30], rax
 * 00000001C0020922: mov     rcx, rbx
 * 00000001C0020925: mov     [rsp+78h+var_38], rsi
 * 00000001C002092A: lea     rax, [rsp+78h+arg_30]
 * 00000001C0020932: mov     [rsp+78h+var_40], rax
 * 00000001C0020937: lea     r8d, [rdx+7]
 * 00000001C002093B: lea     rax, [rsp+78h+arg_28]
 * 00000001C0020943: mov     [rsp+78h+var_48], rsi
 * 00000001C0020948: mov     [rsp+78h+var_50], rax
 * 00000001C002094D: mov     [rsp+78h+var_58], bp
 * 00000001C0020952: call    cs:__imp_WppAutoLogTrace
 * 00000001C0020959: nop     dword ptr [rax+rax+00h]
 * 00000001C002095E: lea     r11, [rsp+78h+var_8]
 * 00000001C0020963: mov     rbx, [r11+10h]
 * 00000001C0020967: mov     rbp, [r11+18h]
 * 00000001C002096B: mov     rsi, [r11+20h]
 * 00000001C002096F: mov     rsp, r11
 * 00000001C0020972: pop     rdi
 * 00000001C0020973: retn
 */
