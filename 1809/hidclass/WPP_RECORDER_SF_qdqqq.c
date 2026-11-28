/*
 * XREFs of WPP_RECORDER_SF_qdqqq @ 0x1C001A998
 * Callers:
 *     EnqueueCollectionWaitWakeIrp @ 0x1C0019C70 (EnqueueCollectionWaitWakeIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqq @ 0x1C001A998
 * Reason: Hex-Rays returned no pseudocode for 0x1C001A998
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001A998: mov     r11, rsp
 * 00000001C001A99B: mov     [r11+8], rbx
 * 00000001C001A99F: mov     [r11+10h], rbp
 * 00000001C001A9A3: push    rdi
 * 00000001C001A9A4: sub     rsp, 80h
 * 00000001C001A9AB: mov     rbx, rcx
 * 00000001C001A9AE: mov     ebp, 18h
 * 00000001C001A9B3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001A9BA: lea     edi, [rbp-10h]
 * 00000001C001A9BD: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001A9C4: jz      short loc_1C001AA30
 * 00000001C001A9C6: cmp     byte ptr [rcx+29h], 2
 * 00000001C001A9CA: jb      short loc_1C001AA30
 * 00000001C001A9CC: and     qword ptr [r11-18h], 0
 * 00000001C001A9D1: lea     rdx, [r11+50h]
 * 00000001C001A9D5: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001A9DC: lea     r8, WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids
 * 00000001C001A9E3: mov     rcx, [rcx+18h]
 * 00000001C001A9E7: mov     [r11-20h], rdi
 * 00000001C001A9EB: mov     [r11-28h], rdx
 * 00000001C001A9EF: lea     rdx, [r11+48h]
 * 00000001C001A9F3: mov     [r11-30h], rdi
 * 00000001C001A9F7: mov     [r11-38h], rdx
 * 00000001C001A9FB: lea     rdx, [r11+40h]
 * 00000001C001A9FF: mov     [r11-40h], rdi
 * 00000001C001AA03: mov     [r11-48h], rdx
 * 00000001C001AA07: lea     rdx, [r11+38h]
 * 00000001C001AA0B: mov     qword ptr [r11-50h], 4
 * 00000001C001AA13: mov     [r11-58h], rdx
 * 00000001C001AA17: lea     rdx, [r11+30h]
 * 00000001C001AA1B: mov     [r11-60h], rdi
 * 00000001C001AA1F: mov     [r11-68h], rdx
 * 00000001C001AA23: lea     edx, [rbp+13h]
 * 00000001C001AA26: movzx   r9d, bp
 * 00000001C001AA2A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001AA30: and     [rsp+88h+var_10], 0
 * 00000001C001AA36: lea     rax, [rsp+88h+arg_48]
 * 00000001C001AA3E: mov     [rsp+88h+var_18], rdi
 * 00000001C001AA43: lea     r9, WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids
 * 00000001C001AA4A: mov     [rsp+88h+var_20], rax
 * 00000001C001AA4F: mov     edx, 2
 * 00000001C001AA54: mov     [rsp+88h+var_28], rdi
 * 00000001C001AA59: lea     rax, [rsp+88h+arg_40]
 * 00000001C001AA61: mov     [rsp+88h+var_30], rax
 * 00000001C001AA66: mov     rcx, rbx
 * 00000001C001AA69: mov     [rsp+88h+var_38], rdi
 * 00000001C001AA6E: lea     rax, [rsp+88h+arg_38]
 * 00000001C001AA76: mov     [rsp+88h+var_40], rax
 * 00000001C001AA7B: lea     r8d, [rdx+7]
 * 00000001C001AA7F: mov     [rsp+88h+var_48], 4
 * 00000001C001AA88: lea     rax, [rsp+88h+arg_30]
 * 00000001C001AA90: mov     [rsp+88h+var_50], rax
 * 00000001C001AA95: lea     rax, [rsp+88h+arg_28]
 * 00000001C001AA9D: mov     [rsp+88h+var_58], rdi
 * 00000001C001AAA2: mov     [rsp+88h+var_60], rax
 * 00000001C001AAA7: mov     [rsp+88h+var_68], bp
 * 00000001C001AAAC: call    cs:__imp_WppAutoLogTrace
 * 00000001C001AAB3: nop     dword ptr [rax+rax+00h]
 * 00000001C001AAB8: lea     r11, [rsp+88h+var_8]
 * 00000001C001AAC0: mov     rbx, [r11+10h]
 * 00000001C001AAC4: mov     rbp, [r11+18h]
 * 00000001C001AAC8: mov     rsp, r11
 * 00000001C001AACB: pop     rdi
 * 00000001C001AACC: retn
 */
