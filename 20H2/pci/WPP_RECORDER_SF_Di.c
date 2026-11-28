/*
 * XREFs of WPP_RECORDER_SF_Di @ 0x1C001B0C8
 * Callers:
 *     PciBusDevicePowerNotRequired @ 0x1C0018FB0 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C0019030 (PciBusDevicePowerRequired.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Di @ 0x1C001B0C8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B0C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B0C8: mov     r11, rsp
 * 00000001C001B0CB: mov     [r11+8], rbx
 * 00000001C001B0CF: push    rdi
 * 00000001C001B0D0: sub     rsp, 50h
 * 00000001C001B0D4: mov     rdi, rcx
 * 00000001C001B0D7: movzx   ebx, r9w
 * 00000001C001B0DB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B0E2: mov     eax, [rcx+2Ch]
 * 00000001C001B0E5: test    al, 10h
 * 00000001C001B0E7: jz      short loc_1C001B134
 * 00000001C001B0E9: cmp     byte ptr [rcx+29h], 4
 * 00000001C001B0ED: jb      short loc_1C001B134
 * 00000001C001B0EF: and     qword ptr [r11-18h], 0
 * 00000001C001B0F4: lea     rdx, [r11+38h]
 * 00000001C001B0F8: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001B0FF: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001B106: mov     rcx, [rcx+18h]
 * 00000001C001B10A: mov     r9d, ebx
 * 00000001C001B10D: mov     qword ptr [r11-20h], 8
 * 00000001C001B115: mov     [r11-28h], rdx
 * 00000001C001B119: lea     rdx, [r11+30h]
 * 00000001C001B11D: mov     qword ptr [r11-30h], 4
 * 00000001C001B125: mov     [r11-38h], rdx
 * 00000001C001B129: mov     edx, 2Bh ; '+'
 * 00000001C001B12E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B134: and     [rsp+58h+var_10], 0
 * 00000001C001B13A: lea     rax, [rsp+58h+arg_30]
 * 00000001C001B142: mov     [rsp+58h+var_18], 8
 * 00000001C001B14B: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001B152: mov     [rsp+58h+var_20], rax
 * 00000001C001B157: mov     edx, 4
 * 00000001C001B15C: lea     rax, [rsp+58h+arg_28]
 * 00000001C001B164: mov     [rsp+58h+var_28], 4
 * 00000001C001B16D: mov     [rsp+58h+var_30], rax
 * 00000001C001B172: mov     rcx, rdi
 * 00000001C001B175: mov     [rsp+58h+var_38], bx
 * 00000001C001B17A: lea     r8d, [rdx+1]
 * 00000001C001B17E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B185: nop     dword ptr [rax+rax+00h]
 * 00000001C001B18A: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001B18F: add     rsp, 50h
 * 00000001C001B193: pop     rdi
 * 00000001C001B194: retn
 */
