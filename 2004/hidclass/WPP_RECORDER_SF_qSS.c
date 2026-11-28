/*
 * XREFs of WPP_RECORDER_SF_qSS @ 0x1C0010F58
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000C830 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSS @ 0x1C0010F58
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010F58
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010F58: mov     rax, rsp
 * 00000001C0010F5B: mov     [rax+8], rbx
 * 00000001C0010F5F: mov     [rax+10h], rbp
 * 00000001C0010F63: mov     [rax+18h], rsi
 * 00000001C0010F67: mov     [rax+20h], rdi
 * 00000001C0010F6B: push    r12
 * 00000001C0010F6D: push    r14
 * 00000001C0010F6F: push    r15
 * 00000001C0010F71: sub     rsp, 60h
 * 00000001C0010F75: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C0010F7C: lea     r12, aNull_0; "NULL"
 * 00000001C0010F83: mov     rbx, [rsp+78h+arg_38]
 * 00000001C0010F8B: xor     r15d, r15d
 * 00000001C0010F8E: mov     rsi, [rsp+78h+arg_30]
 * 00000001C0010F96: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C0010F9A: mov     r14, rcx
 * 00000001C0010F9D: mov     eax, [rdx+2Ch]
 * 00000001C0010FA0: lea     r10d, [r15+52h]
 * 00000001C0010FA4: lea     ebp, [rdi+0Bh]
 * 00000001C0010FA7: test    al, 2
 * 00000001C0010FA9: jz      loc_1C0011068
 * 00000001C0010FAF: cmp     byte ptr [rdx+29h], 4
 * 00000001C0010FB3: jb      loc_1C0011068
 * 00000001C0010FB9: test    rbx, rbx
 * 00000001C0010FBC: jz      short loc_1C0010FD5
 * 00000001C0010FBE: mov     rax, rdi
 * 00000001C0010FC1: inc     rax
 * 00000001C0010FC4: cmp     [rbx+rax*2], r15w
 * 00000001C0010FC9: jnz     short loc_1C0010FC1
 * 00000001C0010FCB: lea     r9, ds:2[rax*2]
 * 00000001C0010FD3: jmp     short loc_1C0010FD8
 * 00000001C0010FD5: mov     r9, rbp
 * 00000001C0010FD8: test    rbx, rbx
 * 00000001C0010FDB: mov     rdx, rbx
 * 00000001C0010FDE: cmovz   rdx, r12
 * 00000001C0010FE2: test    rsi, rsi
 * 00000001C0010FE5: jz      short loc_1C0010FFE
 * 00000001C0010FE7: mov     rax, rdi
 * 00000001C0010FEA: inc     rax
 * 00000001C0010FED: cmp     [rsi+rax*2], r15w
 * 00000001C0010FF2: jnz     short loc_1C0010FEA
 * 00000001C0010FF4: lea     r8, ds:2[rax*2]
 * 00000001C0010FFC: jmp     short loc_1C0011001
 * 00000001C0010FFE: mov     r8, rbp
 * 00000001C0011001: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0011008: test    rsi, rsi
 * 00000001C001100B: mov     [rsp+78h+var_28], r15
 * 00000001C0011010: mov     rcx, rsi
 * 00000001C0011013: mov     [rsp+78h+var_30], r9
 * 00000001C0011018: cmovz   rcx, r12
 * 00000001C001101C: mov     [rsp+78h+var_38], rdx
 * 00000001C0011021: mov     edx, 2Bh ; '+'
 * 00000001C0011026: mov     [rsp+78h+var_40], r8
 * 00000001C001102B: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0011032: mov     [rsp+78h+var_48], rcx
 * 00000001C0011037: lea     rcx, [rsp+78h+arg_28]
 * 00000001C001103F: mov     [rsp+78h+var_50], 8
 * 00000001C0011048: mov     [rsp+78h+var_58], rcx
 * 00000001C001104D: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0011054: movzx   r9d, r10w
 * 00000001C0011058: mov     rcx, [rcx+18h]
 * 00000001C001105C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011062: mov     r10d, 52h ; 'R'
 * 00000001C0011068: test    rbx, rbx
 * 00000001C001106B: jz      short loc_1C0011084
 * 00000001C001106D: mov     rax, rdi
 * 00000001C0011070: inc     rax
 * 00000001C0011073: cmp     [rbx+rax*2], r15w
 * 00000001C0011078: jnz     short loc_1C0011070
 * 00000001C001107A: lea     rax, ds:2[rax*2]
 * 00000001C0011082: jmp     short loc_1C0011087
 * 00000001C0011084: mov     rax, rbp
 * 00000001C0011087: test    rbx, rbx
 * 00000001C001108A: cmovz   rbx, r12
 * 00000001C001108E: test    rsi, rsi
 * 00000001C0011091: jz      short loc_1C00110A8
 * 00000001C0011093: inc     rdi
 * 00000001C0011096: cmp     [rsi+rdi*2], r15w
 * 00000001C001109B: jnz     short loc_1C0011093
 * 00000001C001109D: lea     rbp, ds:2[rdi*2]
 * 00000001C00110A5: test    rsi, rsi
 * 00000001C00110A8: mov     [rsp+78h+var_20], r15
 * 00000001C00110AD: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00110B4: mov     [rsp+78h+var_28], rax
 * 00000001C00110B9: mov     edx, 4
 * 00000001C00110BE: mov     [rsp+78h+var_30], rbx
 * 00000001C00110C3: lea     rax, [rsp+78h+arg_28]
 * 00000001C00110CB: mov     [rsp+78h+var_38], rbp
 * 00000001C00110D0: cmovz   rsi, r12
 * 00000001C00110D4: mov     [rsp+78h+var_40], rsi
 * 00000001C00110D9: mov     rcx, r14
 * 00000001C00110DC: mov     [rsp+78h+var_48], 8
 * 00000001C00110E5: lea     r8d, [rdx-2]
 * 00000001C00110E9: mov     [rsp+78h+var_50], rax
 * 00000001C00110EE: mov     word ptr [rsp+78h+var_58], r10w
 * 00000001C00110F4: call    cs:__imp_WppAutoLogTrace
 * 00000001C00110FB: nop     dword ptr [rax+rax+00h]
 * 00000001C0011100: lea     r11, [rsp+78h+var_18]
 * 00000001C0011105: mov     rbx, [r11+20h]
 * 00000001C0011109: mov     rbp, [r11+28h]
 * 00000001C001110D: mov     rsi, [r11+30h]
 * 00000001C0011111: mov     rdi, [r11+38h]
 * 00000001C0011115: mov     rsp, r11
 * 00000001C0011118: pop     r15
 * 00000001C001111A: pop     r14
 * 00000001C001111C: pop     r12
 * 00000001C001111E: retn
 */
