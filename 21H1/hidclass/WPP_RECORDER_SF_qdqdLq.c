/*
 * XREFs of WPP_RECORDER_SF_qdqdLq @ 0x1C0019D04
 * Callers:
 *     HidpGetSetReport @ 0x1C0018440 (HidpGetSetReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLq @ 0x1C0019D04
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019D04
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019D04: mov     r11, rsp
 * 00000001C0019D07: mov     [r11+8], rbx
 * 00000001C0019D0B: mov     [r11+10h], rsi
 * 00000001C0019D0F: mov     [r11+18h], rdi
 * 00000001C0019D13: mov     [r11+20h], r14
 * 00000001C0019D17: push    rbp
 * 00000001C0019D18: lea     rbp, [r11-27h]
 * 00000001C0019D1C: sub     rsp, 90h
 * 00000001C0019D23: mov     edi, 4
 * 00000001C0019D28: mov     rbx, rcx
 * 00000001C0019D2B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019D32: lea     esi, [rdi+4]
 * 00000001C0019D35: mov     eax, [rcx+2Ch]
 * 00000001C0019D38: lea     r14d, [rdi+18h]
 * 00000001C0019D3C: test    al, al
 * 00000001C0019D3E: jns     short loc_1C0019DB2
 * 00000001C0019D40: cmp     [rcx+29h], dil
 * 00000001C0019D44: jb      short loc_1C0019DB2
 * 00000001C0019D46: and     qword ptr [r11-18h], 0
 * 00000001C0019D4B: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0019D4F: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0019D56: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0019D5D: mov     rcx, [rcx+18h]
 * 00000001C0019D61: mov     [r11-20h], rsi
 * 00000001C0019D65: mov     [r11-28h], rdx
 * 00000001C0019D69: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0019D6D: mov     [r11-30h], rdi
 * 00000001C0019D71: mov     [r11-38h], rdx
 * 00000001C0019D75: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0019D79: mov     [r11-40h], rdi
 * 00000001C0019D7D: mov     [r11-48h], rdx
 * 00000001C0019D81: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0019D85: mov     [r11-50h], rsi
 * 00000001C0019D89: mov     [r11-58h], rdx
 * 00000001C0019D8D: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0019D91: mov     [r11-60h], rdi
 * 00000001C0019D95: mov     [r11-68h], rdx
 * 00000001C0019D99: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0019D9D: mov     [r11-70h], rsi
 * 00000001C0019DA1: mov     [r11-78h], rdx
 * 00000001C0019DA5: lea     edx, [rdi+27h]
 * 00000001C0019DA8: movzx   r9d, r14w
 * 00000001C0019DAC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019DB2: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0019DBB: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0019DBF: mov     [rsp+90h+var_10], rsi
 * 00000001C0019DC7: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0019DCE: mov     [rsp+90h+var_18], rax
 * 00000001C0019DD3: mov     r8d, esi
 * 00000001C0019DD6: mov     [rsp+90h+var_20], rdi
 * 00000001C0019DDB: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0019DDF: mov     [rsp+90h+var_28], rax
 * 00000001C0019DE4: mov     edx, edi
 * 00000001C0019DE6: mov     [rsp+90h+var_30], rdi
 * 00000001C0019DEB: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0019DEF: mov     [rsp+90h+var_38], rax
 * 00000001C0019DF4: mov     rcx, rbx
 * 00000001C0019DF7: mov     [rsp+90h+var_40], rsi
 * 00000001C0019DFC: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0019E00: mov     [rsp+90h+var_48], rax
 * 00000001C0019E05: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0019E09: mov     [rsp+90h+var_50], rdi
 * 00000001C0019E0E: mov     [rsp+90h+var_58], rax
 * 00000001C0019E13: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0019E17: mov     [rsp+90h+var_60], rsi
 * 00000001C0019E1C: mov     [rsp+90h+var_68], rax
 * 00000001C0019E21: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C0019E27: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019E2E: nop     dword ptr [rax+rax+00h]
 * 00000001C0019E33: lea     r11, [rsp+90h+var_s0]
 * 00000001C0019E3B: mov     rbx, [r11+10h]
 * 00000001C0019E3F: mov     rsi, [r11+18h]
 * 00000001C0019E43: mov     rdi, [r11+20h]
 * 00000001C0019E47: mov     r14, [r11+28h]
 * 00000001C0019E4B: mov     rsp, r11
 * 00000001C0019E4E: pop     rbp
 * 00000001C0019E4F: retn
 */
