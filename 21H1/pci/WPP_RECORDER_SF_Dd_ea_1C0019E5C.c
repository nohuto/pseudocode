/*
 * XREFs of WPP_RECORDER_SF_Dd @ 0x1C0019E5C
 * Callers:
 *     PciBus_PowerCompletion @ 0x1C0018E50 (PciBus_PowerCompletion.c)
 *     PciBus_SendD0Unlocked @ 0x1C00194CC (PciBus_SendD0Unlocked.c)
 *     PciBus_WaitWakeCompletion @ 0x1C0019B90 (PciBus_WaitWakeCompletion.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dd @ 0x1C0019E5C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019E5C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019E5C: mov     r11, rsp
 * 00000001C0019E5F: mov     [r11+8], rbx
 * 00000001C0019E63: mov     [r11+10h], rbp
 * 00000001C0019E67: mov     [r11+18h], rsi
 * 00000001C0019E6B: push    rdi
 * 00000001C0019E6C: sub     rsp, 50h
 * 00000001C0019E70: mov     rsi, rcx
 * 00000001C0019E73: movzx   edi, r9w
 * 00000001C0019E77: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019E7E: mov     ebp, 4
 * 00000001C0019E83: movzx   ebx, dl
 * 00000001C0019E86: mov     eax, [rcx+2Ch]
 * 00000001C0019E89: test    al, 10h
 * 00000001C0019E8B: jz      short loc_1C0019ECD
 * 00000001C0019E8D: cmp     [rcx+29h], bl
 * 00000001C0019E90: jb      short loc_1C0019ECD
 * 00000001C0019E92: and     qword ptr [r11-18h], 0
 * 00000001C0019E97: lea     rdx, [r11+38h]
 * 00000001C0019E9B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019EA2: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0019EA9: mov     rcx, [rcx+18h]
 * 00000001C0019EAD: mov     r9d, edi
 * 00000001C0019EB0: mov     [r11-20h], rbp
 * 00000001C0019EB4: mov     [r11-28h], rdx
 * 00000001C0019EB8: lea     rdx, [r11+30h]
 * 00000001C0019EBC: mov     [r11-30h], rbp
 * 00000001C0019EC0: mov     [r11-38h], rdx
 * 00000001C0019EC4: lea     edx, [rbp+27h]
 * 00000001C0019EC7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019ECD: and     [rsp+58h+var_10], 0
 * 00000001C0019ED3: lea     rax, [rsp+58h+arg_30]
 * 00000001C0019EDB: mov     [rsp+58h+var_18], rbp
 * 00000001C0019EE0: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0019EE7: mov     [rsp+58h+var_20], rax
 * 00000001C0019EEC: mov     r8d, 5
 * 00000001C0019EF2: lea     rax, [rsp+58h+arg_28]
 * 00000001C0019EFA: mov     [rsp+58h+var_28], rbp
 * 00000001C0019EFF: mov     [rsp+58h+var_30], rax
 * 00000001C0019F04: mov     edx, ebx
 * 00000001C0019F06: mov     rcx, rsi
 * 00000001C0019F09: mov     [rsp+58h+var_38], di
 * 00000001C0019F0E: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019F15: nop     dword ptr [rax+rax+00h]
 * 00000001C0019F1A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0019F1F: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0019F24: mov     rsi, [rsp+58h+arg_10]
 * 00000001C0019F29: add     rsp, 50h
 * 00000001C0019F2D: pop     rdi
 * 00000001C0019F2E: retn
 */
