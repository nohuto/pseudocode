/*
 * XREFs of WPP_RECORDER_SF_qdqLc @ 0x1C00151CC
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLc @ 0x1C00151CC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00151CC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00151CC: mov     r11, rsp
 * 00000001C00151CF: mov     [r11+8], rbx
 * 00000001C00151D3: mov     [r11+10h], rsi
 * 00000001C00151D7: mov     [r11+18h], rdi
 * 00000001C00151DB: push    r14
 * 00000001C00151DD: sub     rsp, 80h
 * 00000001C00151E4: mov     edi, 4
 * 00000001C00151E9: mov     rbx, rcx
 * 00000001C00151EC: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00151F3: lea     esi, [rdi+4]
 * 00000001C00151F6: mov     eax, [rcx+2Ch]
 * 00000001C00151F9: lea     r14d, [rdi+13h]
 * 00000001C00151FD: test    al, 10h
 * 00000001C00151FF: jz      short loc_1C001526B
 * 00000001C0015201: cmp     byte ptr [rcx+29h], 2
 * 00000001C0015205: jb      short loc_1C001526B
 * 00000001C0015207: and     qword ptr [r11-18h], 0
 * 00000001C001520C: lea     rdx, [r11+50h]
 * 00000001C0015210: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0015217: lea     r8, WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids
 * 00000001C001521E: mov     rcx, [rcx+18h]
 * 00000001C0015222: mov     qword ptr [r11-20h], 1
 * 00000001C001522A: mov     [r11-28h], rdx
 * 00000001C001522E: lea     rdx, [r11+48h]
 * 00000001C0015232: mov     [r11-30h], rdi
 * 00000001C0015236: mov     [r11-38h], rdx
 * 00000001C001523A: lea     rdx, [r11+40h]
 * 00000001C001523E: mov     [r11-40h], rsi
 * 00000001C0015242: mov     [r11-48h], rdx
 * 00000001C0015246: lea     rdx, [r11+38h]
 * 00000001C001524A: mov     [r11-50h], rdi
 * 00000001C001524E: mov     [r11-58h], rdx
 * 00000001C0015252: lea     rdx, [r11+30h]
 * 00000001C0015256: mov     [r11-60h], rsi
 * 00000001C001525A: mov     [r11-68h], rdx
 * 00000001C001525E: lea     edx, [rdi+27h]
 * 00000001C0015261: movzx   r9d, r14w
 * 00000001C0015265: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001526B: and     [rsp+88h+var_10], 0
 * 00000001C0015271: lea     rax, [rsp+88h+arg_48]
 * 00000001C0015279: mov     [rsp+88h+var_18], 1
 * 00000001C0015282: lea     r9, WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids
 * 00000001C0015289: mov     [rsp+88h+var_20], rax
 * 00000001C001528E: mov     edx, 2
 * 00000001C0015293: mov     [rsp+88h+var_28], rdi
 * 00000001C0015298: lea     rax, [rsp+88h+arg_40]
 * 00000001C00152A0: mov     [rsp+88h+var_30], rax
 * 00000001C00152A5: mov     rcx, rbx
 * 00000001C00152A8: mov     [rsp+88h+var_38], rsi
 * 00000001C00152AD: lea     rax, [rsp+88h+arg_38]
 * 00000001C00152B5: mov     [rsp+88h+var_40], rax
 * 00000001C00152BA: lea     r8d, [rdx+3]
 * 00000001C00152BE: mov     [rsp+88h+var_48], rdi
 * 00000001C00152C3: lea     rax, [rsp+88h+arg_30]
 * 00000001C00152CB: mov     [rsp+88h+var_50], rax
 * 00000001C00152D0: lea     rax, [rsp+88h+arg_28]
 * 00000001C00152D8: mov     [rsp+88h+var_58], rsi
 * 00000001C00152DD: mov     [rsp+88h+var_60], rax
 * 00000001C00152E2: mov     [rsp+88h+var_68], r14w
 * 00000001C00152E8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00152EF: nop     dword ptr [rax+rax+00h]
 * 00000001C00152F4: lea     r11, [rsp+88h+var_8]
 * 00000001C00152FC: mov     rbx, [r11+10h]
 * 00000001C0015300: mov     rsi, [r11+18h]
 * 00000001C0015304: mov     rdi, [r11+20h]
 * 00000001C0015308: mov     rsp, r11
 * 00000001C001530B: pop     r14
 * 00000001C001530D: retn
 */
