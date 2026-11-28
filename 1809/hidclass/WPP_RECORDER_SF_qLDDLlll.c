/*
 * XREFs of WPP_RECORDER_SF_qLDDLlll @ 0x1C0004420
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0006340 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLlll @ 0x1C0004420
 * Reason: Hex-Rays returned no pseudocode for 0x1C0004420
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0004420: mov     [rsp+arg_0], rbx
 * 00000001C0004425: mov     [rsp+arg_8], rsi
 * 00000001C000442A: push    rdi
 * 00000001C000442B: sub     rsp, 0B0h
 * 00000001C0004432: mov     rsi, rcx
 * 00000001C0004435: movzx   edi, r9w
 * 00000001C0004439: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0004440: movzx   ebx, dl
 * 00000001C0004443: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000444A: jnz     loc_1C000DB6A
 * 00000001C0004450: mov     [rsp+0B8h+var_10], 0
 * 00000001C000445C: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0004464: mov     [rsp+0B8h+var_18], 4
 * 00000001C0004470: lea     r9, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C0004477: mov     [rsp+0B8h+var_20], rax
 * 00000001C000447F: mov     r8d, 9
 * 00000001C0004485: mov     [rsp+0B8h+var_28], 4
 * 00000001C0004491: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0004499: mov     [rsp+0B8h+var_30], rax
 * 00000001C00044A1: mov     rcx, rsi
 * 00000001C00044A4: mov     [rsp+0B8h+var_38], 4
 * 00000001C00044B0: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C00044B8: mov     [rsp+0B8h+var_40], rax
 * 00000001C00044BD: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C00044C5: mov     [rsp+0B8h+var_48], 4
 * 00000001C00044CE: mov     [rsp+0B8h+var_50], rax
 * 00000001C00044D3: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C00044DB: mov     [rsp+0B8h+var_58], 4
 * 00000001C00044E4: mov     [rsp+0B8h+var_60], rax
 * 00000001C00044E9: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C00044F1: mov     [rsp+0B8h+var_68], 4
 * 00000001C00044FA: mov     [rsp+0B8h+var_70], rax
 * 00000001C00044FF: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0004507: mov     [rsp+0B8h+var_78], 4
 * 00000001C0004510: mov     [rsp+0B8h+var_80], rax
 * 00000001C0004515: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C000451D: mov     [rsp+0B8h+var_88], 8
 * 00000001C0004526: mov     [rsp+0B8h+var_90], rax
 * 00000001C000452B: movzx   edx, bl
 * 00000001C000452E: mov     word ptr [rsp+0B8h+var_98], di
 * 00000001C0004533: call    cs:__imp_WppAutoLogTrace
 * 00000001C000453A: nop     dword ptr [rax+rax+00h]
 * 00000001C000453F: lea     r11, [rsp+0B8h+var_8]
 * 00000001C0004547: mov     rbx, [r11+10h]
 * 00000001C000454B: mov     rsi, [r11+18h]
 * 00000001C000454F: mov     rsp, r11
 * 00000001C0004552: pop     rdi
 * 00000001C0004553: retn
 * 00000001C000DB6A: cmp     [rcx+29h], bl
 * 00000001C000DB6D: jb      loc_1C0004450
 * 00000001C000DB73: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000DB7A: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C000DB82: mov     rcx, [rcx+18h]
 * 00000001C000DB86: lea     r8, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C000DB8D: mov     [rsp+0B8h+var_18], 0
 * 00000001C000DB99: mov     [rsp+0B8h+var_20], 4
 * 00000001C000DBA5: mov     [rsp+0B8h+var_28], rdx
 * 00000001C000DBAD: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C000DBB5: mov     [rsp+0B8h+var_30], 4
 * 00000001C000DBC1: mov     [rsp+0B8h+var_38], rdx
 * 00000001C000DBC9: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C000DBD1: mov     [rsp+0B8h+var_40], 4
 * 00000001C000DBDA: mov     [rsp+0B8h+var_48], rdx
 * 00000001C000DBDF: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C000DBE7: mov     [rsp+0B8h+var_50], 4
 * 00000001C000DBF0: mov     [rsp+0B8h+var_58], rdx
 * 00000001C000DBF5: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C000DBFD: mov     [rsp+0B8h+var_60], 4
 * 00000001C000DC06: mov     [rsp+0B8h+var_68], rdx
 * 00000001C000DC0B: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C000DC13: mov     [rsp+0B8h+var_70], 4
 * 00000001C000DC1C: mov     [rsp+0B8h+var_78], rdx
 * 00000001C000DC21: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C000DC29: mov     [rsp+0B8h+var_80], 4
 * 00000001C000DC32: mov     [rsp+0B8h+var_88], rdx
 * 00000001C000DC37: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C000DC3F: mov     [rsp+0B8h+var_90], 8
 * 00000001C000DC48: mov     [rsp+0B8h+var_98], rdx
 * 00000001C000DC4D: mov     edx, 2Bh ; '+'
 * 00000001C000DC52: movzx   r9d, di
 * 00000001C000DC56: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DC5C: nop
 * 00000001C000DC5D: jmp     loc_1C0004450
 */
