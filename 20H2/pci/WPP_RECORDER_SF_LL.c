/*
 * XREFs of WPP_RECORDER_SF_LL @ 0x1C00269B4
 * Callers:
 *     PciBeginStateTransition @ 0x1C0043EB0 (PciBeginStateTransition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_LL @ 0x1C00269B4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00269B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00269B4: mov     r11, rsp
 * 00000001C00269B7: mov     [r11+8], rbx
 * 00000001C00269BB: mov     [r11+10h], rbp
 * 00000001C00269BF: push    rdi
 * 00000001C00269C0: sub     rsp, 50h
 * 00000001C00269C4: mov     rdi, rcx
 * 00000001C00269C7: movzx   ebx, r9w
 * 00000001C00269CB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00269D2: mov     ebp, 4
 * 00000001C00269D7: mov     eax, [rcx+2Ch]
 * 00000001C00269DA: test    al, 2
 * 00000001C00269DC: jz      short loc_1C0026A1F
 * 00000001C00269DE: cmp     byte ptr [rcx+29h], 2
 * 00000001C00269E2: jb      short loc_1C0026A1F
 * 00000001C00269E4: and     qword ptr [r11-18h], 0
 * 00000001C00269E9: lea     rdx, [r11+38h]
 * 00000001C00269ED: mov     rax, cs:pfnWppTraceMessage
 * 00000001C00269F4: lea     r8, WPP_3b9b4405b6963078153d454dc54e3882_Traceguids
 * 00000001C00269FB: mov     rcx, [rcx+18h]
 * 00000001C00269FF: mov     r9d, ebx
 * 00000001C0026A02: mov     [r11-20h], rbp
 * 00000001C0026A06: mov     [r11-28h], rdx
 * 00000001C0026A0A: lea     rdx, [r11+30h]
 * 00000001C0026A0E: mov     [r11-30h], rbp
 * 00000001C0026A12: mov     [r11-38h], rdx
 * 00000001C0026A16: lea     edx, [rbp+27h]
 * 00000001C0026A19: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0026A1F: and     [rsp+58h+var_10], 0
 * 00000001C0026A25: lea     rax, [rsp+58h+arg_30]
 * 00000001C0026A2D: mov     [rsp+58h+var_18], rbp
 * 00000001C0026A32: lea     r9, WPP_3b9b4405b6963078153d454dc54e3882_Traceguids
 * 00000001C0026A39: mov     [rsp+58h+var_20], rax
 * 00000001C0026A3E: mov     edx, 2
 * 00000001C0026A43: lea     rax, [rsp+58h+arg_28]
 * 00000001C0026A4B: mov     [rsp+58h+var_28], rbp
 * 00000001C0026A50: mov     [rsp+58h+var_30], rax
 * 00000001C0026A55: mov     r8d, edx
 * 00000001C0026A58: mov     rcx, rdi
 * 00000001C0026A5B: mov     [rsp+58h+var_38], bx
 * 00000001C0026A60: call    cs:__imp_WppAutoLogTrace
 * 00000001C0026A67: nop     dword ptr [rax+rax+00h]
 * 00000001C0026A6C: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0026A71: mov     rbp, [rsp+58h+arg_8]
 * 00000001C0026A76: add     rsp, 50h
 * 00000001C0026A7A: pop     rdi
 * 00000001C0026A7B: retn
 */
