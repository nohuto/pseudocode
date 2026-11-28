/*
 * XREFs of WPP_RECORDER_SF_qdq @ 0x1C00061B8
 * Callers:
 *     HidpRemoteWakeComplete @ 0x1C0005B70 (HidpRemoteWakeComplete.c)
 *     CancelAllPingPongIrps @ 0x1C00091D4 (CancelAllPingPongIrps.c)
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C00139F8 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpPdoPower @ 0x1C00141C0 (HidpPdoPower.c)
 *     HidpRestrictAccess @ 0x1C0017EA8 (HidpRestrictAccess.c)
 *     HidpRemoveCollectionPDO @ 0x1C002ABB8 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdq @ 0x1C00061B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00061B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00061B8: mov     [rsp+arg_0], rbx
 * 00000001C00061BD: mov     [rsp+arg_8], rbp
 * 00000001C00061C2: mov     [rsp+arg_10], rsi
 * 00000001C00061C7: push    rdi
 * 00000001C00061C8: push    r14
 * 00000001C00061CA: push    r15
 * 00000001C00061CC: sub     rsp, 60h
 * 00000001C00061D0: mov     r14d, r8d
 * 00000001C00061D3: mov     sil, dl
 * 00000001C00061D6: mov     edi, r8d
 * 00000001C00061D9: movzx   ebp, r9w
 * 00000001C00061DD: shr     rdi, 10h
 * 00000001C00061E1: mov     r15, rcx
 * 00000001C00061E4: lea     ebx, [r14-1]
 * 00000001C00061E8: mov     r10d, ebx
 * 00000001C00061EB: and     ebx, 1Fh
 * 00000001C00061EE: shr     r10, 5
 * 00000001C00061F2: lea     rax, [rdi+rdi*4]
 * 00000001C00061F6: and     r10d, 7FFh
 * 00000001C00061FD: mov     edx, ebx
 * 00000001C00061FF: mov     ebx, 8
 * 00000001C0006204: lea     r11, [r10+rax*4]
 * 00000001C0006208: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000620F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C0006214: bt      eax, edx
 * 00000001C0006217: jnb     short loc_1C0006288
 * 00000001C0006219: lea     rcx, [rdi+rdi*4]
 * 00000001C000621D: add     rcx, rcx
 * 00000001C0006220: cmp     [r10+rcx*8+29h], sil
 * 00000001C0006225: jb      short loc_1C0006288
 * 00000001C0006227: and     [rsp+78h+var_28], 0
 * 00000001C000622D: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0006235: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000623C: mov     r8, [rsp+78h+arg_20]
 * 00000001C0006244: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0006249: mov     [rsp+78h+var_30], rbx
 * 00000001C000624E: mov     [rsp+78h+var_38], rdx
 * 00000001C0006253: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000625B: mov     [rsp+78h+var_40], 4
 * 00000001C0006264: mov     [rsp+78h+var_48], rdx
 * 00000001C0006269: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0006271: mov     [rsp+78h+var_50], rbx
 * 00000001C0006276: mov     [rsp+78h+var_58], rdx
 * 00000001C000627B: lea     edx, [rbx+23h]
 * 00000001C000627E: movzx   r9d, r9w
 * 00000001C0006282: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0006288: and     [rsp+78h+var_20], 0
 * 00000001C000628E: lea     rax, [rsp+78h+arg_38]
 * 00000001C0006296: mov     r9, [rsp+78h+arg_20]
 * 00000001C000629E: mov     r8d, r14d
 * 00000001C00062A1: mov     [rsp+78h+var_28], rbx
 * 00000001C00062A6: mov     rcx, r15
 * 00000001C00062A9: mov     [rsp+78h+var_30], rax
 * 00000001C00062AE: lea     rax, [rsp+78h+arg_30]
 * 00000001C00062B6: mov     [rsp+78h+var_38], 4
 * 00000001C00062BF: mov     [rsp+78h+var_40], rax
 * 00000001C00062C4: lea     rax, [rsp+78h+arg_28]
 * 00000001C00062CC: mov     [rsp+78h+var_48], rbx
 * 00000001C00062D1: mov     [rsp+78h+var_50], rax
 * 00000001C00062D6: movzx   edx, sil
 * 00000001C00062DA: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C00062DF: call    cs:__imp_WppAutoLogTrace
 * 00000001C00062E5: lea     r11, [rsp+78h+var_18]
 * 00000001C00062EA: mov     rbx, [r11+20h]
 * 00000001C00062EE: mov     rbp, [r11+28h]
 * 00000001C00062F2: mov     rsi, [r11+30h]
 * 00000001C00062F6: mov     rsp, r11
 * 00000001C00062F9: pop     r15
 * 00000001C00062FB: pop     r14
 * 00000001C00062FD: pop     rdi
 * 00000001C00062FE: retn
 */
