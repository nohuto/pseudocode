/*
 * XREFs of WPP_RECORDER_SF_qsL @ 0x1C0004330
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001040 (HidpIrpMajorClose.c)
 *     HidpIrpMajorCreate @ 0x1C00015F0 (HidpIrpMajorCreate.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C001B0BC (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qsL @ 0x1C0004330
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004330
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004330: mov     [rsp+arg_0], rbx
 * 00000001C0004335: mov     [rsp+arg_8], rbp
 * 00000001C000433A: mov     [rsp+arg_10], rsi
 * 00000001C000433F: mov     [rsp+arg_18], rdi
 * 00000001C0004344: push    r15
 * 00000001C0004346: sub     rsp, 60h
 * 00000001C000434A: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0004351: lea     rbp, aNull_0; "NULL"
 * 00000001C0004358: mov     rdi, [rsp+68h+arg_30]
 * 00000001C0004360: mov     rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C0004367: mov     rsi, rcx
 * 00000001C000436A: test    dword ptr [rdx+2Ch], 100h
 * 00000001C0004371: lea     r15d, [rbx+35h]
 * 00000001C0004375: jnz     loc_1C000DAC0
 * 00000001C000437B: test    rdi, rdi
 * 00000001C000437E: jz      loc_1C000DB5C
 * 00000001C0004384: inc     rbx
 * 00000001C0004387: cmp     byte ptr [rdi+rbx], 0
 * 00000001C000438B: jnz     short loc_1C0004384
 * 00000001C000438D: inc     rbx
 * 00000001C0004390: mov     [rsp+68h+var_10], 0
 * 00000001C0004399: lea     rax, [rsp+68h+arg_38]
 * 00000001C00043A1: mov     [rsp+68h+var_18], 4
 * 00000001C00043AA: lea     r9, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C00043B1: mov     [rsp+68h+var_20], rax
 * 00000001C00043B6: mov     edx, 4
 * 00000001C00043BB: mov     [rsp+68h+var_28], rbx
 * 00000001C00043C0: lea     rax, [rsp+68h+arg_28]
 * 00000001C00043C8: mov     [rsp+68h+var_30], rdi
 * 00000001C00043CD: mov     rcx, rsi
 * 00000001C00043D0: mov     [rsp+68h+var_38], 8
 * 00000001C00043D9: mov     [rsp+68h+var_40], rax
 * 00000001C00043DE: lea     r8d, [rdx+5]
 * 00000001C00043E2: mov     word ptr [rsp+68h+var_48], r15w
 * 00000001C00043E8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00043EF: nop     dword ptr [rax+rax+00h]
 * 00000001C00043F4: lea     r11, [rsp+68h+var_8]
 * 00000001C00043F9: mov     rbx, [r11+10h]
 * 00000001C00043FD: mov     rbp, [r11+18h]
 * 00000001C0004401: mov     rsi, [r11+20h]
 * 00000001C0004405: mov     rdi, [r11+28h]
 * 00000001C0004409: mov     rsp, r11
 * 00000001C000440C: pop     r15
 * 00000001C000440E: retn
 * 00000001C000DAC0: cmp     byte ptr [rdx+29h], 4
 * 00000001C000DAC4: jb      loc_1C000437B
 * 00000001C000DACA: test    rdi, rdi
 * 00000001C000DACD: jz      short loc_1C000DAE0
 * 00000001C000DACF: mov     rdx, rbx
 * 00000001C000DAD2: inc     rdx
 * 00000001C000DAD5: cmp     byte ptr [rdi+rdx], 0
 * 00000001C000DAD9: jnz     short loc_1C000DAD2
 * 00000001C000DADB: inc     rdx
 * 00000001C000DADE: jmp     short loc_1C000DAE5
 * 00000001C000DAE0: mov     edx, 5
 * 00000001C000DAE5: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000DAEC: lea     r8, [rsp+68h+arg_38]
 * 00000001C000DAF4: mov     [rsp+68h+var_18], 0
 * 00000001C000DAFD: test    rdi, rdi
 * 00000001C000DB00: mov     [rsp+68h+var_20], 4
 * 00000001C000DB09: mov     rcx, rdi
 * 00000001C000DB0C: mov     [rsp+68h+var_28], r8
 * 00000001C000DB11: cmovz   rcx, rbp
 * 00000001C000DB15: mov     [rsp+68h+var_30], rdx
 * 00000001C000DB1A: lea     r8, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C000DB21: mov     [rsp+68h+var_38], rcx
 * 00000001C000DB26: mov     edx, 2Bh ; '+'
 * 00000001C000DB2B: lea     rcx, [rsp+68h+arg_28]
 * 00000001C000DB33: mov     [rsp+68h+var_40], 8
 * 00000001C000DB3C: mov     [rsp+68h+var_48], rcx
 * 00000001C000DB41: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000DB48: movzx   r9d, r15w
 * 00000001C000DB4C: mov     rcx, [rcx+18h]
 * 00000001C000DB50: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DB56: nop
 * 00000001C000DB57: jmp     loc_1C000437B
 * 00000001C000DB5C: mov     ebx, 5
 * 00000001C000DB61: mov     rdi, rbp
 * 00000001C000DB64: jmp     loc_1C0004390
 */
