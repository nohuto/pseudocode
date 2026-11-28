/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C001A360
 * Callers:
 *     HidpDbgBreak @ 0x1C0017B2C (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C001A360
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A360
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A360: mov     rax, rsp
 * 00000001C001A363: mov     [rax+8], rbx
 * 00000001C001A367: mov     [rax+10h], rsi
 * 00000001C001A36B: mov     [rax+18h], rdi
 * 00000001C001A36F: mov     [rax+20h], r12
 * 00000001C001A373: push    r15
 * 00000001C001A375: sub     rsp, 40h
 * 00000001C001A379: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A380: lea     r15, aNull; "NULL"
 * 00000001C001A387: mov     rsi, cs:g_RecorderLog
 * 00000001C001A38E: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001A392: mov     rdi, [rsp+48h+arg_28]
 * 00000001C001A397: mov     eax, [rcx+2Ch]
 * 00000001C001A39A: lea     r12d, [rbx+4Bh]
 * 00000001C001A39E: test    al, al
 * 00000001C001A3A0: jns     short loc_1C001A405
 * 00000001C001A3A2: cmp     byte ptr [rcx+29h], 2
 * 00000001C001A3A6: jb      short loc_1C001A405
 * 00000001C001A3A8: test    rdi, rdi
 * 00000001C001A3AB: jz      short loc_1C001A3BE
 * 00000001C001A3AD: mov     rdx, rbx
 * 00000001C001A3B0: inc     rdx
 * 00000001C001A3B3: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001A3B7: jnz     short loc_1C001A3B0
 * 00000001C001A3B9: inc     rdx
 * 00000001C001A3BC: jmp     short loc_1C001A3C3
 * 00000001C001A3BE: mov     edx, 5
 * 00000001C001A3C3: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001A3CA: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001A3D1: test    rdi, rdi
 * 00000001C001A3D4: movzx   r9d, r12w
 * 00000001C001A3D8: mov     rcx, rdi
 * 00000001C001A3DB: cmovz   rcx, r15
 * 00000001C001A3DF: and     [rsp+48h+var_18], 0
 * 00000001C001A3E5: mov     [rsp+48h+var_20], rdx
 * 00000001C001A3EA: mov     edx, 2Bh ; '+'
 * 00000001C001A3EF: mov     [rsp+48h+var_28], rcx
 * 00000001C001A3F4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A3FB: mov     rcx, [rcx+18h]
 * 00000001C001A3FF: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001A405: test    rdi, rdi
 * 00000001C001A408: jz      short loc_1C001A418
 * 00000001C001A40A: inc     rbx
 * 00000001C001A40D: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001A411: jnz     short loc_1C001A40A
 * 00000001C001A413: inc     rbx
 * 00000001C001A416: jmp     short loc_1C001A41D
 * 00000001C001A418: mov     ebx, 5
 * 00000001C001A41D: test    rdi, rdi
 * 00000001C001A420: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001A427: mov     edx, 2
 * 00000001C001A42C: mov     rcx, rsi
 * 00000001C001A42F: cmovz   rdi, r15
 * 00000001C001A433: and     [rsp+48h+var_10], 0
 * 00000001C001A439: mov     [rsp+48h+var_18], rbx
 * 00000001C001A43E: mov     [rsp+48h+var_20], rdi
 * 00000001C001A443: lea     r8d, [rdx+6]
 * 00000001C001A447: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C001A44D: call    cs:__imp_WppAutoLogTrace
 * 00000001C001A454: nop     dword ptr [rax+rax+00h]
 * 00000001C001A459: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001A45E: mov     rsi, [rsp+48h+arg_8]
 * 00000001C001A463: mov     rdi, [rsp+48h+arg_10]
 * 00000001C001A468: mov     r12, [rsp+48h+arg_18]
 * 00000001C001A46D: add     rsp, 40h
 * 00000001C001A471: pop     r15
 * 00000001C001A473: retn
 */
