/*
 * XREFs of WPP_RECORDER_SF_qdD @ 0x1C0017324
 * Callers:
 *     LogParserError @ 0x1C00328F8 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdD @ 0x1C0017324
 * Reason: Hex-Rays returned no pseudocode for 0x1C0017324
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0017324: mov     r11, rsp
 * 00000001C0017327: mov     [r11+8], rbx
 * 00000001C001732B: mov     [r11+10h], rsi
 * 00000001C001732F: push    rdi
 * 00000001C0017330: sub     rsp, 60h
 * 00000001C0017334: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001733B: mov     esi, 4
 * 00000001C0017340: mov     rdi, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0017347: movzx   ebx, r9w
 * 00000001C001734B: mov     eax, [rcx+2Ch]
 * 00000001C001734E: test    sil, al
 * 00000001C0017351: jz      short loc_1C00173A5
 * 00000001C0017353: cmp     byte ptr [rcx+29h], 2
 * 00000001C0017357: jb      short loc_1C00173A5
 * 00000001C0017359: and     qword ptr [r11-18h], 0
 * 00000001C001735E: lea     rdx, [r11+40h]
 * 00000001C0017362: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0017369: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0017370: mov     rcx, [rcx+18h]
 * 00000001C0017374: mov     [r11-20h], rsi
 * 00000001C0017378: mov     [r11-28h], rdx
 * 00000001C001737C: lea     rdx, [r11+38h]
 * 00000001C0017380: mov     [r11-30h], rsi
 * 00000001C0017384: mov     [r11-38h], rdx
 * 00000001C0017388: lea     rdx, [r11+30h]
 * 00000001C001738C: mov     qword ptr [r11-40h], 8
 * 00000001C0017394: mov     [r11-48h], rdx
 * 00000001C0017398: lea     edx, [rsi+27h]
 * 00000001C001739B: movzx   r9d, bx
 * 00000001C001739F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00173A5: and     [rsp+68h+var_10], 0
 * 00000001C00173AB: lea     rax, [rsp+68h+arg_38]
 * 00000001C00173B3: mov     [rsp+68h+var_18], rsi
 * 00000001C00173B8: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C00173BF: mov     [rsp+68h+var_20], rax
 * 00000001C00173C4: mov     edx, 2
 * 00000001C00173C9: mov     [rsp+68h+var_28], rsi
 * 00000001C00173CE: lea     rax, [rsp+68h+arg_30]
 * 00000001C00173D6: mov     [rsp+68h+var_30], rax
 * 00000001C00173DB: mov     rcx, rdi
 * 00000001C00173DE: lea     rax, [rsp+68h+arg_28]
 * 00000001C00173E6: mov     [rsp+68h+var_38], 8
 * 00000001C00173EF: mov     [rsp+68h+var_40], rax
 * 00000001C00173F4: lea     r8d, [rdx+1]
 * 00000001C00173F8: mov     [rsp+68h+var_48], bx
 * 00000001C00173FD: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017404: nop     dword ptr [rax+rax+00h]
 * 00000001C0017409: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001740E: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0017413: add     rsp, 60h
 * 00000001C0017417: pop     rdi
 * 00000001C0017418: retn
 */
