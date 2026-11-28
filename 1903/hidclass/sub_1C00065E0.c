/*
 * XREFs of sub_1C00065E0 @ 0x1C00065E0
 * Callers:
 *     sub_1C00046D0 @ 0x1C00046D0 (sub_1C00046D0.c)
 *     sub_1C0005D60 @ 0x1C0005D60 (sub_1C0005D60.c)
 *     sub_1C00060F0 @ 0x1C00060F0 (sub_1C00060F0.c)
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 *     sub_1C000F36C @ 0x1C000F36C (sub_1C000F36C.c)
 *     sub_1C001DC40 @ 0x1C001DC40 (sub_1C001DC40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00065E0 @ 0x1C00065E0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00065E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00065E0: mov     [rsp+arg_0], rbx
 * 00000001C00065E5: mov     [rsp+arg_8], rbp
 * 00000001C00065EA: mov     [rsp+arg_10], rsi
 * 00000001C00065EF: mov     [rsp+arg_18], rdi
 * 00000001C00065F4: push    r15
 * 00000001C00065F6: sub     rsp, 70h
 * 00000001C00065FA: mov     ebx, r8d
 * 00000001C00065FD: mov     r15, rcx
 * 00000001C0006600: mov     rcx, cs:off_1C0024008
 * 00000001C0006607: movzx   ebp, r9w
 * 00000001C000660B: mov     edi, r8d
 * 00000001C000660E: movzx   esi, dl
 * 00000001C0006611: shr     rdi, 10h
 * 00000001C0006615: lea     r11d, [rbx-1]
 * 00000001C0006619: mov     r8d, r11d
 * 00000001C000661C: and     r11d, 1Fh
 * 00000001C0006620: shr     r8, 5
 * 00000001C0006624: and     r8d, 7FFh
 * 00000001C000662B: lea     rax, [rdi+rdi*4]
 * 00000001C000662F: lea     r10, [r8+rax*4]
 * 00000001C0006633: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0006638: bt      eax, r11d
 * 00000001C000663C: jb      loc_1C00109F0
 * 00000001C0006642: mov     r9, [rsp+78h+arg_20]
 * 00000001C000664A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0006652: mov     [rsp+78h+var_10], 0
 * 00000001C000665B: mov     r8d, ebx
 * 00000001C000665E: mov     [rsp+78h+var_18], 8
 * 00000001C0006667: mov     rcx, r15
 * 00000001C000666A: mov     [rsp+78h+var_20], rax
 * 00000001C000666F: lea     rax, [rsp+78h+arg_38]
 * 00000001C0006677: mov     [rsp+78h+var_28], 8
 * 00000001C0006680: mov     [rsp+78h+var_30], rax
 * 00000001C0006685: lea     rax, [rsp+78h+arg_30]
 * 00000001C000668D: mov     [rsp+78h+var_38], 4
 * 00000001C0006696: mov     [rsp+78h+var_40], rax
 * 00000001C000669B: lea     rax, [rsp+78h+arg_28]
 * 00000001C00066A3: mov     [rsp+78h+var_48], 8
 * 00000001C00066AC: mov     [rsp+78h+var_50], rax
 * 00000001C00066B1: movzx   edx, sil
 * 00000001C00066B5: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C00066BA: call    cs:WppAutoLogTrace
 * 00000001C00066C1: nop     dword ptr [rax+rax+00h]
 * 00000001C00066C6: lea     r11, [rsp+78h+var_8]
 * 00000001C00066CB: mov     rbx, [r11+10h]
 * 00000001C00066CF: mov     rbp, [r11+18h]
 * 00000001C00066D3: mov     rsi, [r11+20h]
 * 00000001C00066D7: mov     rdi, [r11+28h]
 * 00000001C00066DB: mov     rsp, r11
 * 00000001C00066DE: pop     r15
 * 00000001C00066E0: retn
 * 00000001C00109F0: lea     rax, [rdi+rdi*4]
 * 00000001C00109F4: shl     rax, 4
 * 00000001C00109F8: add     rcx, rax
 * 00000001C00109FB: cmp     [rcx+29h], sil
 * 00000001C00109FF: jb      loc_1C0006642
 * 00000001C0010A05: mov     rax, cs:qword_1C0025380
 * 00000001C0010A0C: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0010A14: mov     r8, [rsp+78h+arg_20]
 * 00000001C0010A1C: mov     rcx, [rcx+18h]
 * 00000001C0010A20: mov     [rsp+78h+var_18], 0
 * 00000001C0010A29: mov     [rsp+78h+var_20], 8
 * 00000001C0010A32: mov     [rsp+78h+var_28], rdx
 * 00000001C0010A37: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0010A3F: mov     [rsp+78h+var_30], 8
 * 00000001C0010A48: mov     [rsp+78h+var_38], rdx
 * 00000001C0010A4D: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0010A55: mov     [rsp+78h+var_40], 4
 * 00000001C0010A5E: mov     [rsp+78h+var_48], rdx
 * 00000001C0010A63: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0010A6B: mov     [rsp+78h+var_50], 8
 * 00000001C0010A74: mov     [rsp+78h+var_58], rdx
 * 00000001C0010A79: mov     edx, 2Bh ; '+'
 * 00000001C0010A7E: movzx   r9d, bp
 * 00000001C0010A82: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010A88: nop
 * 00000001C0010A89: jmp     loc_1C0006642
 */
