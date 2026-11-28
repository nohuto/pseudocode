/*
 * XREFs of WPP_RECORDER_SF_qdq @ 0x1C000E858
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C60 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpPdoPower @ 0x1C0004630 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004CC0 (CancelAllPingPongIrps.c)
 *     HidpIrpMajorRead @ 0x1C000BCD0 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000E1F0 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C00161F0 (HidpRemoteWakeComplete.c)
 *     HidpRemoveCollectionPDO @ 0x1C003A4A0 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdq @ 0x1C000E858
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E858
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E858: mov     [rsp+arg_0], rbx
 * 00000001C000E85D: mov     [rsp+arg_8], rbp
 * 00000001C000E862: mov     [rsp+arg_10], rsi
 * 00000001C000E867: push    rdi
 * 00000001C000E868: push    r14
 * 00000001C000E86A: push    r15
 * 00000001C000E86C: sub     rsp, 60h
 * 00000001C000E870: mov     r14d, r8d
 * 00000001C000E873: mov     r15, rcx
 * 00000001C000E876: mov     edi, r8d
 * 00000001C000E879: shr     rdi, 10h
 * 00000001C000E87D: movzx   esi, dl
 * 00000001C000E880: lea     ebx, [r14-1]
 * 00000001C000E884: movzx   ebp, r9w
 * 00000001C000E888: mov     r10d, ebx
 * 00000001C000E88B: and     ebx, 1Fh
 * 00000001C000E88E: shr     r10, 5
 * 00000001C000E892: lea     rax, [rdi+rdi*4]
 * 00000001C000E896: and     r10d, 7FFh
 * 00000001C000E89D: mov     edx, ebx
 * 00000001C000E89F: mov     ebx, 8
 * 00000001C000E8A4: lea     r11, [r10+rax*4]
 * 00000001C000E8A8: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000E8AF: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000E8B4: bt      eax, edx
 * 00000001C000E8B7: jb      loc_1C0015E2E
 * 00000001C000E8BD: and     [rsp+78h+var_20], 0
 * 00000001C000E8C3: lea     rax, [rsp+78h+arg_38]
 * 00000001C000E8CB: mov     r9, [rsp+78h+arg_20]
 * 00000001C000E8D3: mov     r8d, r14d
 * 00000001C000E8D6: mov     [rsp+78h+var_28], rbx
 * 00000001C000E8DB: mov     edx, esi
 * 00000001C000E8DD: mov     [rsp+78h+var_30], rax
 * 00000001C000E8E2: mov     rcx, r15
 * 00000001C000E8E5: mov     [rsp+78h+var_38], 4
 * 00000001C000E8EE: lea     rax, [rsp+78h+arg_30]
 * 00000001C000E8F6: mov     [rsp+78h+var_40], rax
 * 00000001C000E8FB: lea     rax, [rsp+78h+arg_28]
 * 00000001C000E903: mov     [rsp+78h+var_48], rbx
 * 00000001C000E908: mov     [rsp+78h+var_50], rax
 * 00000001C000E90D: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000E912: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E919: nop     dword ptr [rax+rax+00h]
 * 00000001C000E91E: lea     r11, [rsp+78h+var_18]
 * 00000001C000E923: mov     rbx, [r11+20h]
 * 00000001C000E927: mov     rbp, [r11+28h]
 * 00000001C000E92B: mov     rsi, [r11+30h]
 * 00000001C000E92F: mov     rsp, r11
 * 00000001C000E932: pop     r15
 * 00000001C000E934: pop     r14
 * 00000001C000E936: pop     rdi
 * 00000001C000E937: retn
 * 00000001C0015E2E: lea     rcx, [rdi+rdi*4]
 * 00000001C0015E32: add     rcx, rcx
 * 00000001C0015E35: cmp     [r10+rcx*8+29h], sil
 * 00000001C0015E3A: jb      loc_1C000E8BD
 * 00000001C0015E40: and     [rsp+78h+var_28], 0
 * 00000001C0015E46: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0015E4E: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0015E55: mov     r9d, ebp
 * 00000001C0015E58: mov     r8, [rsp+78h+arg_20]
 * 00000001C0015E60: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0015E65: mov     [rsp+78h+var_30], rbx
 * 00000001C0015E6A: mov     [rsp+78h+var_38], rdx
 * 00000001C0015E6F: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0015E77: mov     [rsp+78h+var_40], 4
 * 00000001C0015E80: mov     [rsp+78h+var_48], rdx
 * 00000001C0015E85: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0015E8D: mov     [rsp+78h+var_50], rbx
 * 00000001C0015E92: mov     [rsp+78h+var_58], rdx
 * 00000001C0015E97: mov     edx, 2Bh ; '+'
 * 00000001C0015E9C: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0015EA2: nop
 * 00000001C0015EA3: jmp     loc_1C000E8BD
 */
