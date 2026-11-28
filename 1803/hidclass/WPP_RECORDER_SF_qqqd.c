/*
 * XREFs of WPP_RECORDER_SF_qqqd @ 0x1C0010F68
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C00102E0 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqqd @ 0x1C0010F68
 * Reason: Hex-Rays returned no pseudocode for 0x1C0010F68
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0010F68: mov     r11, rsp
 * 00000001C0010F6B: mov     [r11+8], rbx
 * 00000001C0010F6F: mov     [r11+10h], rdi
 * 00000001C0010F73: push    r14
 * 00000001C0010F75: sub     rsp, 70h
 * 00000001C0010F79: mov     rbx, rcx
 * 00000001C0010F7C: mov     edi, 8
 * 00000001C0010F81: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010F88: lea     r14d, [rdi+2]
 * 00000001C0010F8C: mov     eax, [rcx+2Ch]
 * 00000001C0010F8F: test    al, 10h
 * 00000001C0010F91: jz      short loc_1C0010FF1
 * 00000001C0010F93: cmp     byte ptr [rcx+29h], 5
 * 00000001C0010F97: jb      short loc_1C0010FF1
 * 00000001C0010F99: and     qword ptr [r11-18h], 0
 * 00000001C0010F9E: lea     rdx, [r11+48h]
 * 00000001C0010FA2: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0010FA9: lea     r8, WPP_c558246936c4301f8ecefa6c075abc11_Traceguids
 * 00000001C0010FB0: mov     rcx, [rcx+18h]
 * 00000001C0010FB4: mov     qword ptr [r11-20h], 4
 * 00000001C0010FBC: mov     [r11-28h], rdx
 * 00000001C0010FC0: lea     rdx, [r11+40h]
 * 00000001C0010FC4: mov     [r11-30h], rdi
 * 00000001C0010FC8: mov     [r11-38h], rdx
 * 00000001C0010FCC: lea     rdx, [r11+38h]
 * 00000001C0010FD0: mov     [r11-40h], rdi
 * 00000001C0010FD4: mov     [r11-48h], rdx
 * 00000001C0010FD8: lea     rdx, [r11+30h]
 * 00000001C0010FDC: mov     [r11-50h], rdi
 * 00000001C0010FE0: mov     [r11-58h], rdx
 * 00000001C0010FE4: lea     edx, [rdi+23h]
 * 00000001C0010FE7: movzx   r9d, r14w
 * 00000001C0010FEB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010FF1: and     [rsp+78h+var_10], 0
 * 00000001C0010FF7: lea     rax, [rsp+78h+arg_40]
 * 00000001C0010FFF: mov     [rsp+78h+var_18], 4
 * 00000001C0011008: lea     r9, WPP_c558246936c4301f8ecefa6c075abc11_Traceguids
 * 00000001C001100F: mov     [rsp+78h+var_20], rax
 * 00000001C0011014: mov     edx, 5
 * 00000001C0011019: mov     [rsp+78h+var_28], rdi
 * 00000001C001101E: lea     rax, [rsp+78h+arg_38]
 * 00000001C0011026: mov     [rsp+78h+var_30], rax
 * 00000001C001102B: mov     r8d, edx
 * 00000001C001102E: mov     [rsp+78h+var_38], rdi
 * 00000001C0011033: lea     rax, [rsp+78h+arg_30]
 * 00000001C001103B: mov     [rsp+78h+var_40], rax
 * 00000001C0011040: mov     rcx, rbx
 * 00000001C0011043: lea     rax, [rsp+78h+arg_28]
 * 00000001C001104B: mov     [rsp+78h+var_48], rdi
 * 00000001C0011050: mov     [rsp+78h+var_50], rax
 * 00000001C0011055: mov     [rsp+78h+var_58], r14w
 * 00000001C001105B: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011061: lea     r11, [rsp+78h+var_8]
 * 00000001C0011066: mov     rbx, [r11+10h]
 * 00000001C001106A: mov     rdi, [r11+18h]
 * 00000001C001106E: mov     rsp, r11
 * 00000001C0011071: pop     r14
 * 00000001C0011073: retn
 */
