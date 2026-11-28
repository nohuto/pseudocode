/*
 * XREFs of sub_1C000A390 @ 0x1C000A390
 * Callers:
 *     sub_1C0001AB0 @ 0x1C0001AB0 (sub_1C0001AB0.c)
 *     sub_1C0003B64 @ 0x1C0003B64 (sub_1C0003B64.c)
 *     sub_1C0004020 @ 0x1C0004020 (sub_1C0004020.c)
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C000D960 @ 0x1C000D960 (sub_1C000D960.c)
 *     sub_1C000DF48 @ 0x1C000DF48 (sub_1C000DF48.c)
 *     sub_1C000E0A0 @ 0x1C000E0A0 (sub_1C000E0A0.c)
 *     sub_1C000E600 @ 0x1C000E600 (sub_1C000E600.c)
 *     sub_1C000EAD0 @ 0x1C000EAD0 (sub_1C000EAD0.c)
 *     Callback @ 0x1C000EED0 (Callback.c)
 *     sub_1C000F630 @ 0x1C000F630 (sub_1C000F630.c)
 *     sub_1C0019440 @ 0x1C0019440 (sub_1C0019440.c)
 *     sub_1C001A840 @ 0x1C001A840 (sub_1C001A840.c)
 *     sub_1C001ABA8 @ 0x1C001ABA8 (sub_1C001ABA8.c)
 *     sub_1C001B230 @ 0x1C001B230 (sub_1C001B230.c)
 *     sub_1C001D808 @ 0x1C001D808 (sub_1C001D808.c)
 *     sub_1C002A008 @ 0x1C002A008 (sub_1C002A008.c)
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 *     sub_1C002CAB0 @ 0x1C002CAB0 (sub_1C002CAB0.c)
 *     sub_1C002CE20 @ 0x1C002CE20 (sub_1C002CE20.c)
 *     sub_1C002CF80 @ 0x1C002CF80 (sub_1C002CF80.c)
 *     sub_1C002D5E0 @ 0x1C002D5E0 (sub_1C002D5E0.c)
 *     sub_1C002DC50 @ 0x1C002DC50 (sub_1C002DC50.c)
 *     sub_1C002DE60 @ 0x1C002DE60 (sub_1C002DE60.c)
 *     sub_1C002E0E0 @ 0x1C002E0E0 (sub_1C002E0E0.c)
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 *     sub_1C002F4E8 @ 0x1C002F4E8 (sub_1C002F4E8.c)
 *     sub_1C002F72C @ 0x1C002F72C (sub_1C002F72C.c)
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 *     sub_1C0032180 @ 0x1C0032180 (sub_1C0032180.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000A390 @ 0x1C000A390
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A390
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A390: mov     [rsp+arg_0], rbx
 * 00000001C000A395: mov     [rsp+arg_8], rbp
 * 00000001C000A39A: mov     [rsp+arg_10], rsi
 * 00000001C000A39F: mov     [rsp+arg_18], rdi
 * 00000001C000A3A4: push    r15
 * 00000001C000A3A6: sub     rsp, 50h
 * 00000001C000A3AA: mov     ebx, r8d
 * 00000001C000A3AD: mov     r15, rcx
 * 00000001C000A3B0: mov     rcx, cs:off_1C0024008
 * 00000001C000A3B7: movzx   ebp, r9w
 * 00000001C000A3BB: mov     edi, r8d
 * 00000001C000A3BE: movzx   esi, dl
 * 00000001C000A3C1: shr     rdi, 10h
 * 00000001C000A3C5: lea     r11d, [rbx-1]
 * 00000001C000A3C9: mov     r8d, r11d
 * 00000001C000A3CC: and     r11d, 1Fh
 * 00000001C000A3D0: shr     r8, 5
 * 00000001C000A3D4: and     r8d, 7FFh
 * 00000001C000A3DB: lea     rax, [rdi+rdi*4]
 * 00000001C000A3DF: lea     r10, [r8+rax*4]
 * 00000001C000A3E3: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C000A3E8: bt      eax, r11d
 * 00000001C000A3EC: jb      loc_1C0011B04
 * 00000001C000A3F2: mov     r9, [rsp+58h+arg_20]
 * 00000001C000A3FA: lea     rax, [rsp+58h+arg_30]
 * 00000001C000A402: mov     [rsp+58h+var_10], 0
 * 00000001C000A40B: mov     r8d, ebx
 * 00000001C000A40E: mov     [rsp+58h+var_18], 4
 * 00000001C000A417: mov     rcx, r15
 * 00000001C000A41A: mov     [rsp+58h+var_20], rax
 * 00000001C000A41F: lea     rax, [rsp+58h+arg_28]
 * 00000001C000A427: mov     [rsp+58h+var_28], 8
 * 00000001C000A430: mov     [rsp+58h+var_30], rax
 * 00000001C000A435: movzx   edx, sil
 * 00000001C000A439: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C000A43E: call    cs:WppAutoLogTrace
 * 00000001C000A445: nop     dword ptr [rax+rax+00h]
 * 00000001C000A44A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C000A44F: mov     rbp, [rsp+58h+arg_8]
 * 00000001C000A454: mov     rsi, [rsp+58h+arg_10]
 * 00000001C000A459: mov     rdi, [rsp+58h+arg_18]
 * 00000001C000A45E: add     rsp, 50h
 * 00000001C000A462: pop     r15
 * 00000001C000A464: retn
 * 00000001C0011B04: lea     rax, [rdi+rdi*4]
 * 00000001C0011B08: shl     rax, 4
 * 00000001C0011B0C: add     rcx, rax
 * 00000001C0011B0F: cmp     [rcx+29h], sil
 * 00000001C0011B13: jb      loc_1C000A3F2
 * 00000001C0011B19: mov     rax, cs:qword_1C0025380
 * 00000001C0011B20: lea     rdx, [rsp+58h+arg_30]
 * 00000001C0011B28: mov     r8, [rsp+58h+arg_20]
 * 00000001C0011B30: mov     rcx, [rcx+18h]
 * 00000001C0011B34: mov     [rsp+58h+var_18], 0
 * 00000001C0011B3D: mov     [rsp+58h+var_20], 4
 * 00000001C0011B46: mov     [rsp+58h+var_28], rdx
 * 00000001C0011B4B: lea     rdx, [rsp+58h+arg_28]
 * 00000001C0011B53: mov     [rsp+58h+var_30], 8
 * 00000001C0011B5C: mov     [rsp+58h+var_38], rdx
 * 00000001C0011B61: mov     edx, 2Bh ; '+'
 * 00000001C0011B66: movzx   r9d, bp
 * 00000001C0011B6A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011B70: nop
 * 00000001C0011B71: jmp     loc_1C000A3F2
 */
