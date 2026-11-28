/*
 * XREFs of WPP_RECORDER_SF_qqc @ 0x1C0008A04
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C0007770 (HidpIrpMajorDefault.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqc @ 0x1C0008A04
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008A04
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008A04: mov     r11, rsp
 * 00000001C0008A07: mov     [r11+8], rbx
 * 00000001C0008A0B: mov     [r11+10h], rsi
 * 00000001C0008A0F: push    rdi
 * 00000001C0008A10: sub     rsp, 60h
 * 00000001C0008A14: mov     rdi, rcx
 * 00000001C0008A17: mov     esi, 8
 * 00000001C0008A1C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008A23: movzx   ebx, r9w
 * 00000001C0008A27: mov     eax, [rcx+2Ch]
 * 00000001C0008A2A: test    sil, al
 * 00000001C0008A2D: jz      short loc_1C0008A81
 * 00000001C0008A2F: cmp     byte ptr [rcx+29h], 5
 * 00000001C0008A33: jb      short loc_1C0008A81
 * 00000001C0008A35: and     qword ptr [r11-18h], 0
 * 00000001C0008A3A: lea     rdx, [r11+40h]
 * 00000001C0008A3E: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0008A45: lea     r8, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C0008A4C: mov     rcx, [rcx+18h]
 * 00000001C0008A50: mov     qword ptr [r11-20h], 1
 * 00000001C0008A58: mov     [r11-28h], rdx
 * 00000001C0008A5C: lea     rdx, [r11+38h]
 * 00000001C0008A60: mov     [r11-30h], rsi
 * 00000001C0008A64: mov     [r11-38h], rdx
 * 00000001C0008A68: lea     rdx, [r11+30h]
 * 00000001C0008A6C: mov     [r11-40h], rsi
 * 00000001C0008A70: mov     [r11-48h], rdx
 * 00000001C0008A74: lea     edx, [rsi+23h]
 * 00000001C0008A77: movzx   r9d, bx
 * 00000001C0008A7B: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008A81: and     [rsp+68h+var_10], 0
 * 00000001C0008A87: lea     rax, [rsp+68h+arg_38]
 * 00000001C0008A8F: mov     [rsp+68h+var_18], 1
 * 00000001C0008A98: lea     r9, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C0008A9F: mov     [rsp+68h+var_20], rax
 * 00000001C0008AA4: mov     edx, 5
 * 00000001C0008AA9: mov     [rsp+68h+var_28], rsi
 * 00000001C0008AAE: lea     rax, [rsp+68h+arg_30]
 * 00000001C0008AB6: mov     [rsp+68h+var_30], rax
 * 00000001C0008ABB: mov     rcx, rdi
 * 00000001C0008ABE: lea     rax, [rsp+68h+arg_28]
 * 00000001C0008AC6: mov     [rsp+68h+var_38], rsi
 * 00000001C0008ACB: mov     [rsp+68h+var_40], rax
 * 00000001C0008AD0: lea     r8d, [rdx-1]
 * 00000001C0008AD4: mov     [rsp+68h+var_48], bx
 * 00000001C0008AD9: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008ADF: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0008AE4: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0008AE9: add     rsp, 60h
 * 00000001C0008AED: pop     rdi
 * 00000001C0008AEE: retn
 */
