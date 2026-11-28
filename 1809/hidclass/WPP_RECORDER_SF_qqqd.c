/*
 * XREFs of WPP_RECORDER_SF_qqqd @ 0x1C0018E1C
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C00180D4 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqqd @ 0x1C0018E1C
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018E1C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018E1C: mov     r11, rsp
 * 00000001C0018E1F: mov     [r11+8], rbx
 * 00000001C0018E23: mov     [r11+10h], rdi
 * 00000001C0018E27: push    r14
 * 00000001C0018E29: sub     rsp, 70h
 * 00000001C0018E2D: mov     rbx, rcx
 * 00000001C0018E30: mov     edi, 8
 * 00000001C0018E35: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018E3C: lea     r14d, [rdi+2]
 * 00000001C0018E40: mov     eax, [rcx+2Ch]
 * 00000001C0018E43: test    al, 10h
 * 00000001C0018E45: jz      short loc_1C0018EA5
 * 00000001C0018E47: cmp     byte ptr [rcx+29h], 5
 * 00000001C0018E4B: jb      short loc_1C0018EA5
 * 00000001C0018E4D: and     qword ptr [r11-18h], 0
 * 00000001C0018E52: lea     rdx, [r11+48h]
 * 00000001C0018E56: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0018E5D: lea     r8, WPP_c558246936c4301f8ecefa6c075abc11_Traceguids
 * 00000001C0018E64: mov     rcx, [rcx+18h]
 * 00000001C0018E68: mov     qword ptr [r11-20h], 4
 * 00000001C0018E70: mov     [r11-28h], rdx
 * 00000001C0018E74: lea     rdx, [r11+40h]
 * 00000001C0018E78: mov     [r11-30h], rdi
 * 00000001C0018E7C: mov     [r11-38h], rdx
 * 00000001C0018E80: lea     rdx, [r11+38h]
 * 00000001C0018E84: mov     [r11-40h], rdi
 * 00000001C0018E88: mov     [r11-48h], rdx
 * 00000001C0018E8C: lea     rdx, [r11+30h]
 * 00000001C0018E90: mov     [r11-50h], rdi
 * 00000001C0018E94: mov     [r11-58h], rdx
 * 00000001C0018E98: lea     edx, [rdi+23h]
 * 00000001C0018E9B: movzx   r9d, r14w
 * 00000001C0018E9F: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018EA5: and     [rsp+78h+var_10], 0
 * 00000001C0018EAB: lea     rax, [rsp+78h+arg_40]
 * 00000001C0018EB3: mov     [rsp+78h+var_18], 4
 * 00000001C0018EBC: lea     r9, WPP_c558246936c4301f8ecefa6c075abc11_Traceguids
 * 00000001C0018EC3: mov     [rsp+78h+var_20], rax
 * 00000001C0018EC8: mov     edx, 5
 * 00000001C0018ECD: mov     [rsp+78h+var_28], rdi
 * 00000001C0018ED2: lea     rax, [rsp+78h+arg_38]
 * 00000001C0018EDA: mov     [rsp+78h+var_30], rax
 * 00000001C0018EDF: mov     r8d, edx
 * 00000001C0018EE2: mov     [rsp+78h+var_38], rdi
 * 00000001C0018EE7: lea     rax, [rsp+78h+arg_30]
 * 00000001C0018EEF: mov     [rsp+78h+var_40], rax
 * 00000001C0018EF4: mov     rcx, rbx
 * 00000001C0018EF7: lea     rax, [rsp+78h+arg_28]
 * 00000001C0018EFF: mov     [rsp+78h+var_48], rdi
 * 00000001C0018F04: mov     [rsp+78h+var_50], rax
 * 00000001C0018F09: mov     [rsp+78h+var_58], r14w
 * 00000001C0018F0F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018F16: nop     dword ptr [rax+rax+00h]
 * 00000001C0018F1B: lea     r11, [rsp+78h+var_8]
 * 00000001C0018F20: mov     rbx, [r11+10h]
 * 00000001C0018F24: mov     rdi, [r11+18h]
 * 00000001C0018F28: mov     rsp, r11
 * 00000001C0018F2B: pop     r14
 * 00000001C0018F2D: retn
 */
