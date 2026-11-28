/*
 * XREFs of WPP_RECORDER_SF_qdD @ 0x1C001BBC8
 * Callers:
 *     LogParserError @ 0x1C0039794 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdD @ 0x1C001BBC8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BBC8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BBC8: mov     r11, rsp
 * 00000001C001BBCB: mov     [r11+8], rbx
 * 00000001C001BBCF: mov     [r11+10h], rsi
 * 00000001C001BBD3: push    rdi
 * 00000001C001BBD4: sub     rsp, 60h
 * 00000001C001BBD8: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001BBDF: mov     esi, 4
 * 00000001C001BBE4: mov     rdi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001BBEB: movzx   ebx, r9w
 * 00000001C001BBEF: mov     eax, [rcx+2Ch]
 * 00000001C001BBF2: test    sil, al
 * 00000001C001BBF5: jz      short loc_1C001BC48
 * 00000001C001BBF7: cmp     byte ptr [rcx+29h], 2
 * 00000001C001BBFB: jb      short loc_1C001BC48
 * 00000001C001BBFD: and     qword ptr [r11-18h], 0
 * 00000001C001BC02: lea     rdx, [r11+40h]
 * 00000001C001BC06: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001BC0D: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001BC14: mov     rcx, [rcx+18h]
 * 00000001C001BC18: mov     r9d, ebx
 * 00000001C001BC1B: mov     [r11-20h], rsi
 * 00000001C001BC1F: mov     [r11-28h], rdx
 * 00000001C001BC23: lea     rdx, [r11+38h]
 * 00000001C001BC27: mov     [r11-30h], rsi
 * 00000001C001BC2B: mov     [r11-38h], rdx
 * 00000001C001BC2F: lea     rdx, [r11+30h]
 * 00000001C001BC33: mov     qword ptr [r11-40h], 8
 * 00000001C001BC3B: mov     [r11-48h], rdx
 * 00000001C001BC3F: lea     edx, [rsi+27h]
 * 00000001C001BC42: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BC48: and     [rsp+68h+var_10], 0
 * 00000001C001BC4E: lea     rax, [rsp+68h+arg_38]
 * 00000001C001BC56: mov     [rsp+68h+var_18], rsi
 * 00000001C001BC5B: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001BC62: mov     [rsp+68h+var_20], rax
 * 00000001C001BC67: mov     edx, 2
 * 00000001C001BC6C: mov     [rsp+68h+var_28], rsi
 * 00000001C001BC71: lea     rax, [rsp+68h+arg_30]
 * 00000001C001BC79: mov     [rsp+68h+var_30], rax
 * 00000001C001BC7E: mov     rcx, rdi
 * 00000001C001BC81: lea     rax, [rsp+68h+arg_28]
 * 00000001C001BC89: mov     [rsp+68h+var_38], 8
 * 00000001C001BC92: mov     [rsp+68h+var_40], rax
 * 00000001C001BC97: lea     r8d, [rdx+1]
 * 00000001C001BC9B: mov     [rsp+68h+var_48], bx
 * 00000001C001BCA0: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BCA7: nop     dword ptr [rax+rax+00h]
 * 00000001C001BCAC: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001BCB1: mov     rsi, [rsp+68h+arg_8]
 * 00000001C001BCB6: add     rsp, 60h
 * 00000001C001BCBA: pop     rdi
 * 00000001C001BCBB: retn
 */
