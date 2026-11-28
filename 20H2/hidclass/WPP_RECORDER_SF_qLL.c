/*
 * XREFs of WPP_RECORDER_SF_qLL @ 0x1C0012008
 * Callers:
 *     HidpEtwRundown @ 0x1C0019FAC (HidpEtwRundown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLL @ 0x1C0012008
 * Reason: Hex-Rays returned no pseudocode for 0x1C0012008
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0012008: mov     r11, rsp
 * 00000001C001200B: mov     [r11+8], rbx
 * 00000001C001200F: mov     [r11+10h], rbp
 * 00000001C0012013: push    rdi
 * 00000001C0012014: sub     rsp, 60h
 * 00000001C0012018: mov     rbx, rcx
 * 00000001C001201B: mov     ebp, 4Bh ; 'K'
 * 00000001C0012020: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0012027: lea     edi, [rbp-47h]
 * 00000001C001202A: mov     eax, [rcx+2Ch]
 * 00000001C001202D: test    dil, al
 * 00000001C0012030: jz      short loc_1C0012084
 * 00000001C0012032: cmp     byte ptr [rcx+29h], 2
 * 00000001C0012036: jb      short loc_1C0012084
 * 00000001C0012038: and     qword ptr [r11-18h], 0
 * 00000001C001203D: lea     rdx, [r11+40h]
 * 00000001C0012041: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0012048: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001204F: mov     rcx, [rcx+18h]
 * 00000001C0012053: mov     [r11-20h], rdi
 * 00000001C0012057: mov     [r11-28h], rdx
 * 00000001C001205B: lea     rdx, [r11+38h]
 * 00000001C001205F: mov     [r11-30h], rdi
 * 00000001C0012063: mov     [r11-38h], rdx
 * 00000001C0012067: lea     rdx, [r11+30h]
 * 00000001C001206B: mov     qword ptr [r11-40h], 8
 * 00000001C0012073: mov     [r11-48h], rdx
 * 00000001C0012077: lea     edx, [rbp-20h]
 * 00000001C001207A: movzx   r9d, bp
 * 00000001C001207E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0012084: and     [rsp+68h+var_10], 0
 * 00000001C001208A: lea     rax, [rsp+68h+arg_38]
 * 00000001C0012092: mov     [rsp+68h+var_18], rdi
 * 00000001C0012097: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001209E: mov     [rsp+68h+var_20], rax
 * 00000001C00120A3: mov     edx, 2
 * 00000001C00120A8: mov     [rsp+68h+var_28], rdi
 * 00000001C00120AD: lea     rax, [rsp+68h+arg_30]
 * 00000001C00120B5: mov     [rsp+68h+var_30], rax
 * 00000001C00120BA: mov     rcx, rbx
 * 00000001C00120BD: lea     rax, [rsp+68h+arg_28]
 * 00000001C00120C5: mov     [rsp+68h+var_38], 8
 * 00000001C00120CE: mov     [rsp+68h+var_40], rax
 * 00000001C00120D3: lea     r8d, [rdx+1]
 * 00000001C00120D7: mov     [rsp+68h+var_48], bp
 * 00000001C00120DC: call    cs:__imp_WppAutoLogTrace
 * 00000001C00120E3: nop     dword ptr [rax+rax+00h]
 * 00000001C00120E8: mov     rbx, [rsp+68h+arg_0]
 * 00000001C00120ED: mov     rbp, [rsp+68h+arg_8]
 * 00000001C00120F2: add     rsp, 60h
 * 00000001C00120F6: pop     rdi
 * 00000001C00120F7: retn
 */
