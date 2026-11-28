/*
 * XREFs of WPP_RECORDER_SF_qDDLD @ 0x1C0002C04
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0002A80 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qDDLD @ 0x1C0002C04
 * Reason: Hex-Rays returned no pseudocode for 0x1C0002C04
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0002C04: mov     [rsp+arg_0], rbx
 * 00000001C0002C09: mov     [rsp+arg_8], rbp
 * 00000001C0002C0E: push    rdi
 * 00000001C0002C0F: sub     rsp, 80h
 * 00000001C0002C16: mov     rbx, rcx
 * 00000001C0002C19: mov     edi, 4
 * 00000001C0002C1E: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0002C25: lea     ebp, [rdi+10h]
 * 00000001C0002C28: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0002C2F: jnz     loc_1C0011238
 * 00000001C0002C35: and     [rsp+88h+var_10], 0
 * 00000001C0002C3B: lea     rax, [rsp+88h+arg_48]
 * 00000001C0002C43: mov     [rsp+88h+var_18], rdi
 * 00000001C0002C48: lea     r9, WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids
 * 00000001C0002C4F: mov     [rsp+88h+var_20], rax
 * 00000001C0002C54: mov     r8d, 9
 * 00000001C0002C5A: mov     [rsp+88h+var_28], rdi
 * 00000001C0002C5F: lea     rax, [rsp+88h+arg_40]
 * 00000001C0002C67: mov     [rsp+88h+var_30], rax
 * 00000001C0002C6C: mov     edx, edi
 * 00000001C0002C6E: mov     [rsp+88h+var_38], rdi
 * 00000001C0002C73: lea     rax, [rsp+88h+arg_38]
 * 00000001C0002C7B: mov     [rsp+88h+var_40], rax
 * 00000001C0002C80: mov     rcx, rbx
 * 00000001C0002C83: mov     [rsp+88h+var_48], rdi
 * 00000001C0002C88: lea     rax, [rsp+88h+arg_30]
 * 00000001C0002C90: mov     [rsp+88h+var_50], rax
 * 00000001C0002C95: lea     rax, [rsp+88h+arg_28]
 * 00000001C0002C9D: mov     [rsp+88h+var_58], 8
 * 00000001C0002CA6: mov     [rsp+88h+var_60], rax
 * 00000001C0002CAB: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0002CB0: call    cs:__imp_WppAutoLogTrace
 * 00000001C0002CB7: nop     dword ptr [rax+rax+00h]
 * 00000001C0002CBC: lea     r11, [rsp+88h+var_8]
 * 00000001C0002CC4: mov     rbx, [r11+10h]
 * 00000001C0002CC8: mov     rbp, [r11+18h]
 * 00000001C0002CCC: mov     rsp, r11
 * 00000001C0002CCF: pop     rdi
 * 00000001C0002CD0: retn
 * 00000001C0011238: cmp     [rcx+29h], dil
 * 00000001C001123C: jb      loc_1C0002C35
 * 00000001C0011242: and     [rsp+88h+var_18], 0
 * 00000001C0011248: lea     rdx, [rsp+88h+arg_48]
 * 00000001C0011250: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0011257: lea     r8, WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids
 * 00000001C001125E: mov     rcx, [rcx+18h]
 * 00000001C0011262: mov     [rsp+88h+var_20], rdi
 * 00000001C0011267: mov     [rsp+88h+var_28], rdx
 * 00000001C001126C: lea     rdx, [rsp+88h+arg_40]
 * 00000001C0011274: mov     [rsp+88h+var_30], rdi
 * 00000001C0011279: mov     [rsp+88h+var_38], rdx
 * 00000001C001127E: lea     rdx, [rsp+88h+arg_38]
 * 00000001C0011286: mov     [rsp+88h+var_40], rdi
 * 00000001C001128B: mov     [rsp+88h+var_48], rdx
 * 00000001C0011290: lea     rdx, [rsp+88h+arg_30]
 * 00000001C0011298: mov     [rsp+88h+var_50], rdi
 * 00000001C001129D: mov     [rsp+88h+var_58], rdx
 * 00000001C00112A2: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00112AA: mov     [rsp+88h+var_60], 8
 * 00000001C00112B3: mov     [rsp+88h+var_68], rdx
 * 00000001C00112B8: mov     edx, 2Bh ; '+'
 * 00000001C00112BD: movzx   r9d, bp
 * 00000001C00112C1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00112C7: nop
 * 00000001C00112C8: jmp     loc_1C0002C35
 */
