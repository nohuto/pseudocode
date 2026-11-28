/*
 * XREFs of WPP_RECORDER_SF_qqLL @ 0x1C001E0E0
 * Callers:
 *     HIDSM_LogUnhandledEvent @ 0x1C001DF00 (HIDSM_LogUnhandledEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLL @ 0x1C001E0E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C001E0E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001E0E0: mov     r11, rsp
 * 00000001C001E0E3: mov     [r11+8], rbx
 * 00000001C001E0E7: mov     [r11+10h], rbp
 * 00000001C001E0EB: mov     [r11+18h], rsi
 * 00000001C001E0EF: push    rdi
 * 00000001C001E0F0: sub     rsp, 70h
 * 00000001C001E0F4: mov     ebp, 0Ah
 * 00000001C001E0F9: mov     rbx, rcx
 * 00000001C001E0FC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001E103: lea     edi, [rbp-6]
 * 00000001C001E106: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001E10D: lea     esi, [rbp-2]
 * 00000001C001E110: jz      short loc_1C001E16C
 * 00000001C001E112: cmp     byte ptr [rcx+29h], 2
 * 00000001C001E116: jb      short loc_1C001E16C
 * 00000001C001E118: and     qword ptr [r11-18h], 0
 * 00000001C001E11D: lea     rdx, [r11+48h]
 * 00000001C001E121: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001E128: lea     r8, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C001E12F: mov     rcx, [rcx+18h]
 * 00000001C001E133: mov     [r11-20h], rdi
 * 00000001C001E137: mov     [r11-28h], rdx
 * 00000001C001E13B: lea     rdx, [r11+40h]
 * 00000001C001E13F: mov     [r11-30h], rdi
 * 00000001C001E143: mov     [r11-38h], rdx
 * 00000001C001E147: lea     rdx, [r11+38h]
 * 00000001C001E14B: mov     [r11-40h], rsi
 * 00000001C001E14F: mov     [r11-48h], rdx
 * 00000001C001E153: lea     rdx, [r11+30h]
 * 00000001C001E157: mov     [r11-50h], rsi
 * 00000001C001E15B: mov     [r11-58h], rdx
 * 00000001C001E15F: lea     edx, [rbp+21h]
 * 00000001C001E162: movzx   r9d, bp
 * 00000001C001E166: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001E16C: and     [rsp+78h+var_10], 0
 * 00000001C001E172: lea     rax, [rsp+78h+arg_40]
 * 00000001C001E17A: mov     [rsp+78h+var_18], rdi
 * 00000001C001E17F: lea     r9, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C001E186: mov     [rsp+78h+var_20], rax
 * 00000001C001E18B: mov     edx, 2
 * 00000001C001E190: mov     [rsp+78h+var_28], rdi
 * 00000001C001E195: lea     rax, [rsp+78h+arg_38]
 * 00000001C001E19D: mov     [rsp+78h+var_30], rax
 * 00000001C001E1A2: mov     rcx, rbx
 * 00000001C001E1A5: mov     [rsp+78h+var_38], rsi
 * 00000001C001E1AA: lea     rax, [rsp+78h+arg_30]
 * 00000001C001E1B2: mov     [rsp+78h+var_40], rax
 * 00000001C001E1B7: lea     r8d, [rdx+7]
 * 00000001C001E1BB: lea     rax, [rsp+78h+arg_28]
 * 00000001C001E1C3: mov     [rsp+78h+var_48], rsi
 * 00000001C001E1C8: mov     [rsp+78h+var_50], rax
 * 00000001C001E1CD: mov     [rsp+78h+var_58], bp
 * 00000001C001E1D2: call    cs:__imp_WppAutoLogTrace
 * 00000001C001E1D9: nop     dword ptr [rax+rax+00h]
 * 00000001C001E1DE: lea     r11, [rsp+78h+var_8]
 * 00000001C001E1E3: mov     rbx, [r11+10h]
 * 00000001C001E1E7: mov     rbp, [r11+18h]
 * 00000001C001E1EB: mov     rsi, [r11+20h]
 * 00000001C001E1EF: mov     rsp, r11
 * 00000001C001E1F2: pop     rdi
 * 00000001C001E1F3: retn
 */
