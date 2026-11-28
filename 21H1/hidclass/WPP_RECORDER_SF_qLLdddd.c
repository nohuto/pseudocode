/*
 * XREFs of WPP_RECORDER_SF_qLLdddd @ 0x1C00198E0
 * Callers:
 *     HidpPdoPnp @ 0x1C002D890 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLdddd @ 0x1C00198E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00198E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00198E0: mov     r11, rsp
 * 00000001C00198E3: mov     [r11+8], rbx
 * 00000001C00198E7: mov     [r11+10h], rdi
 * 00000001C00198EB: mov     [r11+18h], r14
 * 00000001C00198EF: push    rbp
 * 00000001C00198F0: lea     rbp, [r11-1Fh]
 * 00000001C00198F4: sub     rsp, 0A0h
 * 00000001C00198FB: mov     rbx, rcx
 * 00000001C00198FE: mov     edi, 4
 * 00000001C0019903: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001990A: lea     r14d, [rdi+28h]
 * 00000001C001990E: mov     eax, [rcx+2Ch]
 * 00000001C0019911: test    al, 2
 * 00000001C0019913: jz      loc_1C001999C
 * 00000001C0019919: cmp     byte ptr [rcx+29h], 5
 * 00000001C001991D: jb      short loc_1C001999C
 * 00000001C001991F: and     qword ptr [r11-18h], 0
 * 00000001C0019924: lea     rdx, [rbp+17h+arg_58]
 * 00000001C0019928: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001992F: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0019936: mov     rcx, [rcx+18h]
 * 00000001C001993A: mov     [r11-20h], rdi
 * 00000001C001993E: mov     [r11-28h], rdx
 * 00000001C0019942: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0019946: mov     [r11-30h], rdi
 * 00000001C001994A: mov     [r11-38h], rdx
 * 00000001C001994E: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0019952: mov     [r11-40h], rdi
 * 00000001C0019956: mov     [r11-48h], rdx
 * 00000001C001995A: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001995E: mov     [r11-50h], rdi
 * 00000001C0019962: mov     [r11-58h], rdx
 * 00000001C0019966: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001996A: mov     [r11-60h], rdi
 * 00000001C001996E: mov     [r11-68h], rdx
 * 00000001C0019972: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0019976: mov     [r11-70h], rdi
 * 00000001C001997A: mov     [r11-78h], rdx
 * 00000001C001997E: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0019982: mov     qword ptr [r11-80h], 8
 * 00000001C001998A: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001998F: lea     edx, [rdi+27h]
 * 00000001C0019992: movzx   r9d, r14w
 * 00000001C0019996: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001999C: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C00199A5: lea     rax, [rbp+17h+arg_58]
 * 00000001C00199A9: mov     [rsp+0A0h+var_10], rdi
 * 00000001C00199B1: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00199B8: mov     [rsp+0A0h+var_18], rax
 * 00000001C00199C0: mov     edx, 5
 * 00000001C00199C5: mov     [rsp+0A0h+var_20], rdi
 * 00000001C00199CD: lea     rax, [rbp+17h+arg_50]
 * 00000001C00199D1: mov     [rsp+0A0h+var_28], rax
 * 00000001C00199D6: mov     rcx, rbx
 * 00000001C00199D9: mov     [rsp+0A0h+var_30], rdi
 * 00000001C00199DE: lea     rax, [rbp+17h+arg_48]
 * 00000001C00199E2: mov     [rsp+0A0h+var_38], rax
 * 00000001C00199E7: lea     r8d, [rdx-3]
 * 00000001C00199EB: mov     [rsp+0A0h+var_40], rdi
 * 00000001C00199F0: lea     rax, [rbp+17h+arg_40]
 * 00000001C00199F4: mov     [rsp+0A0h+var_48], rax
 * 00000001C00199F9: lea     rax, [rbp+17h+arg_38]
 * 00000001C00199FD: mov     [rsp+0A0h+var_50], rdi
 * 00000001C0019A02: mov     [rsp+0A0h+var_58], rax
 * 00000001C0019A07: lea     rax, [rbp+17h+arg_30]
 * 00000001C0019A0B: mov     [rsp+0A0h+var_60], rdi
 * 00000001C0019A10: mov     [rsp+0A0h+var_68], rax
 * 00000001C0019A15: lea     rax, [rbp+17h+arg_28]
 * 00000001C0019A19: mov     [rsp+0A0h+var_70], 8
 * 00000001C0019A22: mov     [rsp+0A0h+var_78], rax
 * 00000001C0019A27: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C0019A2D: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019A34: nop     dword ptr [rax+rax+00h]
 * 00000001C0019A39: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0019A41: mov     rbx, [r11+10h]
 * 00000001C0019A45: mov     rdi, [r11+18h]
 * 00000001C0019A49: mov     r14, [r11+20h]
 * 00000001C0019A4D: mov     rsp, r11
 * 00000001C0019A50: pop     rbp
 * 00000001C0019A51: retn
 */
