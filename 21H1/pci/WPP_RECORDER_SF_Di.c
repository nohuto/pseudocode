/*
 * XREFs of WPP_RECORDER_SF_Di @ 0x1C0019F38
 * Callers:
 *     PciBusDevicePowerNotRequired @ 0x1C0017E20 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C0017EA0 (PciBusDevicePowerRequired.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Di @ 0x1C0019F38
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019F38
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019F38: mov     r11, rsp
 * 00000001C0019F3B: mov     [r11+8], rbx
 * 00000001C0019F3F: push    rdi
 * 00000001C0019F40: sub     rsp, 50h
 * 00000001C0019F44: mov     rdi, rcx
 * 00000001C0019F47: movzx   ebx, r9w
 * 00000001C0019F4B: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0019F52: mov     eax, [rcx+2Ch]
 * 00000001C0019F55: test    al, 10h
 * 00000001C0019F57: jz      short loc_1C0019FA4
 * 00000001C0019F59: cmp     byte ptr [rcx+29h], 4
 * 00000001C0019F5D: jb      short loc_1C0019FA4
 * 00000001C0019F5F: and     qword ptr [r11-18h], 0
 * 00000001C0019F64: lea     rdx, [r11+38h]
 * 00000001C0019F68: mov     rax, cs:pfnWppTraceMessage
 * 00000001C0019F6F: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0019F76: mov     rcx, [rcx+18h]
 * 00000001C0019F7A: mov     r9d, ebx
 * 00000001C0019F7D: mov     qword ptr [r11-20h], 8
 * 00000001C0019F85: mov     [r11-28h], rdx
 * 00000001C0019F89: lea     rdx, [r11+30h]
 * 00000001C0019F8D: mov     qword ptr [r11-30h], 4
 * 00000001C0019F95: mov     [r11-38h], rdx
 * 00000001C0019F99: mov     edx, 2Bh ; '+'
 * 00000001C0019F9E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0019FA4: and     [rsp+58h+var_10], 0
 * 00000001C0019FAA: lea     rax, [rsp+58h+arg_30]
 * 00000001C0019FB2: mov     [rsp+58h+var_18], 8
 * 00000001C0019FBB: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C0019FC2: mov     [rsp+58h+var_20], rax
 * 00000001C0019FC7: mov     edx, 4
 * 00000001C0019FCC: lea     rax, [rsp+58h+arg_28]
 * 00000001C0019FD4: mov     [rsp+58h+var_28], 4
 * 00000001C0019FDD: mov     [rsp+58h+var_30], rax
 * 00000001C0019FE2: mov     rcx, rdi
 * 00000001C0019FE5: mov     [rsp+58h+var_38], bx
 * 00000001C0019FEA: lea     r8d, [rdx+1]
 * 00000001C0019FEE: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019FF5: nop     dword ptr [rax+rax+00h]
 * 00000001C0019FFA: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0019FFF: add     rsp, 50h
 * 00000001C001A003: pop     rdi
 * 00000001C001A004: retn
 */
