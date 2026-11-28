/*
 * XREFs of WPP_RECORDER_SF_qLDDLlll @ 0x1C0008F80
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0008090 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008330 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLlll @ 0x1C0008F80
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008F80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008F80: mov     [rsp+arg_0], rbx
 * 00000001C0008F85: mov     [rsp+arg_8], rsi
 * 00000001C0008F8A: push    rdi
 * 00000001C0008F8B: sub     rsp, 0B0h
 * 00000001C0008F92: mov     rsi, rcx
 * 00000001C0008F95: movzx   edi, r9w
 * 00000001C0008F99: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008FA0: movzx   ebx, dl
 * 00000001C0008FA3: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008FAA: jnz     loc_1C0015358
 * 00000001C0008FB0: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008FBC: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008FC4: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008FD0: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0008FD7: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008FDF: mov     r8d, 9
 * 00000001C0008FE5: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008FF1: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008FF9: mov     [rsp+0B8h+var_30], rax
 * 00000001C0009001: mov     edx, ebx
 * 00000001C0009003: mov     [rsp+0B8h+var_38], 4
 * 00000001C000900F: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0009017: mov     [rsp+0B8h+var_40], rax
 * 00000001C000901C: mov     rcx, rsi
 * 00000001C000901F: mov     [rsp+0B8h+var_48], 4
 * 00000001C0009028: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0009030: mov     [rsp+0B8h+var_50], rax
 * 00000001C0009035: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C000903D: mov     [rsp+0B8h+var_58], 4
 * 00000001C0009046: mov     [rsp+0B8h+var_60], rax
 * 00000001C000904B: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0009053: mov     [rsp+0B8h+var_68], 4
 * 00000001C000905C: mov     [rsp+0B8h+var_70], rax
 * 00000001C0009061: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0009069: mov     [rsp+0B8h+var_78], 4
 * 00000001C0009072: mov     [rsp+0B8h+var_80], rax
 * 00000001C0009077: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C000907F: mov     [rsp+0B8h+var_88], 8
 * 00000001C0009088: mov     [rsp+0B8h+var_90], rax
 * 00000001C000908D: mov     word ptr [rsp+0B8h+var_98], di
 * 00000001C0009092: call    cs:__imp_WppAutoLogTrace
 * 00000001C0009099: nop     dword ptr [rax+rax+00h]
 * 00000001C000909E: lea     r11, [rsp+0B8h+var_8]
 * 00000001C00090A6: mov     rbx, [r11+10h]
 * 00000001C00090AA: mov     rsi, [r11+18h]
 * 00000001C00090AE: mov     rsp, r11
 * 00000001C00090B1: pop     rdi
 * 00000001C00090B2: retn
 * 00000001C0015358: cmp     [rcx+29h], bl
 * 00000001C001535B: jb      loc_1C0008FB0
 * 00000001C0015361: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015368: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0015370: mov     rcx, [rcx+18h]
 * 00000001C0015374: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C001537B: mov     [rsp+0B8h+var_18], 0
 * 00000001C0015387: mov     r9d, edi
 * 00000001C001538A: mov     [rsp+0B8h+var_20], 4
 * 00000001C0015396: mov     [rsp+0B8h+var_28], rdx
 * 00000001C001539E: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C00153A6: mov     [rsp+0B8h+var_30], 4
 * 00000001C00153B2: mov     [rsp+0B8h+var_38], rdx
 * 00000001C00153BA: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C00153C2: mov     [rsp+0B8h+var_40], 4
 * 00000001C00153CB: mov     [rsp+0B8h+var_48], rdx
 * 00000001C00153D0: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C00153D8: mov     [rsp+0B8h+var_50], 4
 * 00000001C00153E1: mov     [rsp+0B8h+var_58], rdx
 * 00000001C00153E6: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C00153EE: mov     [rsp+0B8h+var_60], 4
 * 00000001C00153F7: mov     [rsp+0B8h+var_68], rdx
 * 00000001C00153FC: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C0015404: mov     [rsp+0B8h+var_70], 4
 * 00000001C001540D: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0015412: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C001541A: mov     [rsp+0B8h+var_80], 4
 * 00000001C0015423: mov     [rsp+0B8h+var_88], rdx
 * 00000001C0015428: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C0015430: mov     [rsp+0B8h+var_90], 8
 * 00000001C0015439: mov     [rsp+0B8h+var_98], rdx
 * 00000001C001543E: mov     edx, 2Bh ; '+'
 * 00000001C0015443: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015449: nop
 * 00000001C001544A: jmp     loc_1C0008FB0
 */
