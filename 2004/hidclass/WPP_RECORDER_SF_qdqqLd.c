/*
 * XREFs of WPP_RECORDER_SF_qdqqLd @ 0x1C00160CC
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00029A0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqLd @ 0x1C00160CC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00160CC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00160CC: mov     r11, rsp
 * 00000001C00160CF: mov     [r11+8], rbx
 * 00000001C00160D3: mov     [r11+10h], rsi
 * 00000001C00160D7: mov     [r11+18h], rdi
 * 00000001C00160DB: mov     [r11+20h], r14
 * 00000001C00160DF: push    rbp
 * 00000001C00160E0: lea     rbp, [r11-27h]
 * 00000001C00160E4: sub     rsp, 0A0h
 * 00000001C00160EB: mov     esi, 4
 * 00000001C00160F0: mov     [rbp+1Fh+var_10], 0C000009Dh
 * 00000001C00160F7: mov     rbx, rcx
 * 00000001C00160FA: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0016101: lea     edi, [rsi+4]
 * 00000001C0016104: mov     eax, [rcx+2Ch]
 * 00000001C0016107: lea     r14d, [rsi+1Dh]
 * 00000001C001610B: test    dil, al
 * 00000001C001610E: jz      short loc_1C0016183
 * 00000001C0016110: cmp     byte ptr [rcx+29h], 2
 * 00000001C0016114: jb      short loc_1C0016183
 * 00000001C0016116: and     qword ptr [r11-28h], 0
 * 00000001C001611B: lea     rdx, [rbp+1Fh+var_10]
 * 00000001C001611F: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0016126: lea     r8, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C001612D: mov     rcx, [rcx+18h]
 * 00000001C0016131: mov     [r11-30h], rsi
 * 00000001C0016135: mov     [r11-38h], rdx
 * 00000001C0016139: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C001613D: mov     [r11-40h], rsi
 * 00000001C0016141: mov     [r11-48h], rdx
 * 00000001C0016145: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0016149: mov     [r11-50h], rdi
 * 00000001C001614D: mov     [r11-58h], rdx
 * 00000001C0016151: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0016155: mov     [r11-60h], rdi
 * 00000001C0016159: mov     [r11-68h], rdx
 * 00000001C001615D: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0016161: mov     [r11-70h], rsi
 * 00000001C0016165: mov     [r11-78h], rdx
 * 00000001C0016169: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C001616D: mov     [r11-80h], rdi
 * 00000001C0016171: mov     [rsp+0A0h+var_80], rdx
 * 00000001C0016176: lea     edx, [rsi+27h]
 * 00000001C0016179: movzx   r9d, r14w
 * 00000001C001617D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0016183: and     [rsp+0A0h+var_18], 0
 * 00000001C001618C: lea     rax, [rbp+1Fh+var_10]
 * 00000001C0016190: mov     [rsp+0A0h+var_20], rsi
 * 00000001C0016198: lea     r9, WPP_b6d3bed6e8213b12fb5fa3a910e09c77_Traceguids
 * 00000001C001619F: mov     [rsp+0A0h+var_28], rax
 * 00000001C00161A4: mov     r8d, esi
 * 00000001C00161A7: mov     [rsp+0A0h+var_30], rsi
 * 00000001C00161AC: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00161B0: mov     [rsp+0A0h+var_38], rax
 * 00000001C00161B5: mov     edx, 2
 * 00000001C00161BA: mov     [rsp+0A0h+var_40], rdi
 * 00000001C00161BF: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00161C3: mov     [rsp+0A0h+var_48], rax
 * 00000001C00161C8: mov     rcx, rbx
 * 00000001C00161CB: mov     [rsp+0A0h+var_50], rdi
 * 00000001C00161D0: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00161D4: mov     [rsp+0A0h+var_58], rax
 * 00000001C00161D9: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00161DD: mov     [rsp+0A0h+var_60], rsi
 * 00000001C00161E2: mov     [rsp+0A0h+var_68], rax
 * 00000001C00161E7: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00161EB: mov     [rsp+0A0h+var_70], rdi
 * 00000001C00161F0: mov     [rsp+0A0h+var_78], rax
 * 00000001C00161F5: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C00161FB: call    cs:__imp_WppAutoLogTrace
 * 00000001C0016202: nop     dword ptr [rax+rax+00h]
 * 00000001C0016207: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C001620F: mov     rbx, [r11+10h]
 * 00000001C0016213: mov     rsi, [r11+18h]
 * 00000001C0016217: mov     rdi, [r11+20h]
 * 00000001C001621B: mov     r14, [r11+28h]
 * 00000001C001621F: mov     rsp, r11
 * 00000001C0016222: pop     rbp
 * 00000001C0016223: retn
 */
