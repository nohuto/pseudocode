/*
 * XREFs of WPP_RECORDER_SF_qqLS @ 0x1C000D000
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000C830 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLS @ 0x1C000D000
 * Reason: Hex-Rays returned no pseudocode for 0x1C000D000
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000D000: mov     rax, rsp
 * 00000001C000D003: mov     [rax+8], rbx
 * 00000001C000D007: mov     [rax+10h], rbp
 * 00000001C000D00B: mov     [rax+18h], rsi
 * 00000001C000D00F: mov     [rax+20h], rdi
 * 00000001C000D013: push    r12
 * 00000001C000D015: push    r13
 * 00000001C000D017: push    r14
 * 00000001C000D019: sub     rsp, 70h
 * 00000001C000D01D: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C000D024: lea     r13, aNull_0; "NULL"
 * 00000001C000D02B: mov     rbx, [rsp+88h+arg_40]
 * 00000001C000D033: xor     r14d, r14d
 * 00000001C000D036: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C000D03A: mov     rbp, rcx
 * 00000001C000D03D: mov     eax, [rdx+2Ch]
 * 00000001C000D040: lea     r8d, [r14+54h]
 * 00000001C000D044: lea     esi, [rdi+0Bh]
 * 00000001C000D047: lea     r12d, [r14+8]
 * 00000001C000D04B: test    al, 2
 * 00000001C000D04D: jnz     loc_1C001381E
 * 00000001C000D053: test    rbx, rbx
 * 00000001C000D056: jz      short loc_1C000D06D
 * 00000001C000D058: inc     rdi
 * 00000001C000D05B: cmp     [rbx+rdi*2], r14w
 * 00000001C000D060: jnz     short loc_1C000D058
 * 00000001C000D062: lea     rsi, ds:2[rdi*2]
 * 00000001C000D06A: test    rbx, rbx
 * 00000001C000D06D: mov     [rsp+88h+var_20], r14
 * 00000001C000D072: lea     rax, [rsp+88h+arg_38]
 * 00000001C000D07A: mov     [rsp+88h+var_28], rsi
 * 00000001C000D07F: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C000D086: cmovz   rbx, r13
 * 00000001C000D08A: mov     edx, 4
 * 00000001C000D08F: mov     [rsp+88h+var_30], rbx
 * 00000001C000D094: mov     rcx, rbp
 * 00000001C000D097: mov     [rsp+88h+var_38], 4
 * 00000001C000D0A0: mov     [rsp+88h+var_40], rax
 * 00000001C000D0A5: lea     rax, [rsp+88h+arg_30]
 * 00000001C000D0AD: mov     [rsp+88h+var_48], r12
 * 00000001C000D0B2: mov     [rsp+88h+var_50], rax
 * 00000001C000D0B7: lea     rax, [rsp+88h+arg_28]
 * 00000001C000D0BF: mov     [rsp+88h+var_58], r12
 * 00000001C000D0C4: mov     [rsp+88h+var_60], rax
 * 00000001C000D0C9: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C000D0CF: lea     r8d, [rdx-2]
 * 00000001C000D0D3: call    cs:__imp_WppAutoLogTrace
 * 00000001C000D0DA: nop     dword ptr [rax+rax+00h]
 * 00000001C000D0DF: lea     r11, [rsp+88h+var_18]
 * 00000001C000D0E4: mov     rbx, [r11+20h]
 * 00000001C000D0E8: mov     rbp, [r11+28h]
 * 00000001C000D0EC: mov     rsi, [r11+30h]
 * 00000001C000D0F0: mov     rdi, [r11+38h]
 * 00000001C000D0F4: mov     rsp, r11
 * 00000001C000D0F7: pop     r14
 * 00000001C000D0F9: pop     r13
 * 00000001C000D0FB: pop     r12
 * 00000001C000D0FD: retn
 * 00000001C001381E: cmp     byte ptr [rdx+29h], 4
 * 00000001C0013822: jb      loc_1C000D053
 * 00000001C0013828: test    rbx, rbx
 * 00000001C001382B: jz      short loc_1C0013844
 * 00000001C001382D: mov     rax, rdi
 * 00000001C0013830: inc     rax
 * 00000001C0013833: cmp     [rbx+rax*2], r14w
 * 00000001C0013838: jnz     short loc_1C0013830
 * 00000001C001383A: lea     rcx, ds:2[rax*2]
 * 00000001C0013842: jmp     short loc_1C0013847
 * 00000001C0013844: mov     rcx, rsi
 * 00000001C0013847: mov     [rsp+88h+var_28], r14
 * 00000001C001384C: test    rbx, rbx
 * 00000001C001384F: mov     [rsp+88h+var_30], rcx
 * 00000001C0013854: mov     rax, rbx
 * 00000001C0013857: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001385E: cmovz   rax, r13
 * 00000001C0013862: mov     [rsp+88h+var_38], rax
 * 00000001C0013867: mov     edx, 2Bh ; '+'
 * 00000001C001386C: mov     [rsp+88h+var_40], 4
 * 00000001C0013875: lea     rax, [rsp+88h+arg_38]
 * 00000001C001387D: mov     [rsp+88h+var_48], rax
 * 00000001C0013882: lea     rax, [rsp+88h+arg_30]
 * 00000001C001388A: mov     rcx, [rcx+18h]
 * 00000001C001388E: mov     [rsp+88h+var_50], r12
 * 00000001C0013893: mov     [rsp+88h+var_58], rax
 * 00000001C0013898: lea     rax, [rsp+88h+arg_28]
 * 00000001C00138A0: movzx   r9d, r8w
 * 00000001C00138A4: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00138AB: mov     [rsp+88h+var_60], r12
 * 00000001C00138B0: mov     [rsp+88h+var_68], rax
 * 00000001C00138B5: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00138BC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00138C2: mov     r8d, 54h ; 'T'
 * 00000001C00138C8: jmp     loc_1C000D053
 */
