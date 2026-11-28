/*
 * XREFs of WPP_RECORDER_SF_qc @ 0x1C0020470
 * Callers:
 *     HidFdoUpdateIdleEnabledInWmi @ 0x1C001FD84 (HidFdoUpdateIdleEnabledInWmi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qc @ 0x1C0020470
 * Reason: Hex-Rays returned no pseudocode for 0x1C0020470
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0020470: mov     r11, rsp
 * 00000001C0020473: mov     [r11+8], rbx
 * 00000001C0020477: push    rbp
 * 00000001C0020478: sub     rsp, 50h
 * 00000001C002047C: mov     rbx, rcx
 * 00000001C002047F: mov     ebp, 35h ; '5'
 * 00000001C0020484: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C002048B: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0020492: jz      short loc_1C00204DE
 * 00000001C0020494: cmp     byte ptr [rcx+29h], 4
 * 00000001C0020498: jb      short loc_1C00204DE
 * 00000001C002049A: and     qword ptr [r11-18h], 0
 * 00000001C002049F: lea     rdx, [r11+38h]
 * 00000001C00204A3: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C00204AA: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00204B1: mov     rcx, [rcx+18h]
 * 00000001C00204B5: mov     qword ptr [r11-20h], 1
 * 00000001C00204BD: mov     [r11-28h], rdx
 * 00000001C00204C1: lea     rdx, [r11+30h]
 * 00000001C00204C5: mov     qword ptr [r11-30h], 8
 * 00000001C00204CD: mov     [r11-38h], rdx
 * 00000001C00204D1: lea     edx, [rbp-0Ah]
 * 00000001C00204D4: movzx   r9d, bp
 * 00000001C00204D8: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00204DE: and     [rsp+58h+var_10], 0
 * 00000001C00204E4: lea     rax, [rsp+58h+arg_30]
 * 00000001C00204EC: mov     [rsp+58h+var_18], 1
 * 00000001C00204F5: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00204FC: mov     [rsp+58h+var_20], rax
 * 00000001C0020501: mov     edx, 4
 * 00000001C0020506: lea     rax, [rsp+58h+arg_28]
 * 00000001C002050E: mov     [rsp+58h+var_28], 8
 * 00000001C0020517: mov     [rsp+58h+var_30], rax
 * 00000001C002051C: mov     rcx, rbx
 * 00000001C002051F: mov     [rsp+58h+var_38], bp
 * 00000001C0020524: lea     r8d, [rdx+5]
 * 00000001C0020528: call    cs:__imp_WppAutoLogTrace
 * 00000001C002052F: nop     dword ptr [rax+rax+00h]
 * 00000001C0020534: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0020539: add     rsp, 50h
 * 00000001C002053D: pop     rbp
 * 00000001C002053E: retn
 */
