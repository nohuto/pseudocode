/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C001958C
 * Callers:
 *     LogParserError @ 0x1C0035254 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C001958C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001958C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001958C: mov     r11, rsp
 * 00000001C001958F: mov     [r11+8], rbx
 * 00000001C0019593: push    rdi
 * 00000001C0019594: sub     rsp, 50h
 * 00000001C0019598: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001959F: mov     rdi, cs:g_RecorderLog
 * 00000001C00195A6: movzx   ebx, r9w
 * 00000001C00195AA: mov     eax, [rcx+2Ch]
 * 00000001C00195AD: test    al, 4
 * 00000001C00195AF: jz      short loc_1C00195FC
 * 00000001C00195B1: cmp     byte ptr [rcx+29h], 2
 * 00000001C00195B5: jb      short loc_1C00195FC
 * 00000001C00195B7: and     qword ptr [r11-18h], 0
 * 00000001C00195BC: lea     rdx, [r11+38h]
 * 00000001C00195C0: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00195C7: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00195CE: mov     rcx, [rcx+18h]
 * 00000001C00195D2: mov     r9d, ebx
 * 00000001C00195D5: mov     qword ptr [r11-20h], 4
 * 00000001C00195DD: mov     [r11-28h], rdx
 * 00000001C00195E1: lea     rdx, [r11+30h]
 * 00000001C00195E5: mov     qword ptr [r11-30h], 8
 * 00000001C00195ED: mov     [r11-38h], rdx
 * 00000001C00195F1: mov     edx, 2Bh ; '+'
 * 00000001C00195F6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00195FC: and     [rsp+58h+var_10], 0
 * 00000001C0019602: lea     rax, [rsp+58h+arg_30]
 * 00000001C001960A: mov     [rsp+58h+var_18], 4
 * 00000001C0019613: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001961A: mov     [rsp+58h+var_20], rax
 * 00000001C001961F: mov     edx, 2
 * 00000001C0019624: lea     rax, [rsp+58h+arg_28]
 * 00000001C001962C: mov     [rsp+58h+var_28], 8
 * 00000001C0019635: mov     [rsp+58h+var_30], rax
 * 00000001C001963A: mov     rcx, rdi
 * 00000001C001963D: mov     [rsp+58h+var_38], bx
 * 00000001C0019642: lea     r8d, [rdx+1]
 * 00000001C0019646: call    cs:__imp_WppAutoLogTrace
 * 00000001C001964D: nop     dword ptr [rax+rax+00h]
 * 00000001C0019652: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0019657: add     rsp, 50h
 * 00000001C001965B: pop     rdi
 * 00000001C001965C: retn
 */
