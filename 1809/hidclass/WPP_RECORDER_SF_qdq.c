/*
 * XREFs of WPP_RECORDER_SF_qdq @ 0x1C000AE0C
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0002A80 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpIrpMajorRead @ 0x1C0002CE0 (HidpIrpMajorRead.c)
 *     HidpPdoPower @ 0x1C0007B00 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0008480 (CancelAllPingPongIrps.c)
 *     HidpRestrictAccess @ 0x1C000AC90 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C0011FF0 (HidpRemoteWakeComplete.c)
 *     HidpRemoveCollectionPDO @ 0x1C003338C (HidpRemoveCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdq @ 0x1C000AE0C
 * Reason: Hex-Rays returned no pseudocode for 0x1C000AE0C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000AE0C: mov     [rsp+arg_0], rbx
 * 00000001C000AE11: mov     [rsp+arg_8], rbp
 * 00000001C000AE16: mov     [rsp+arg_10], rsi
 * 00000001C000AE1B: push    rdi
 * 00000001C000AE1C: push    r14
 * 00000001C000AE1E: push    r15
 * 00000001C000AE20: sub     rsp, 60h
 * 00000001C000AE24: mov     r14d, r8d
 * 00000001C000AE27: mov     sil, dl
 * 00000001C000AE2A: mov     edi, r8d
 * 00000001C000AE2D: movzx   ebp, r9w
 * 00000001C000AE31: shr     rdi, 10h
 * 00000001C000AE35: mov     r15, rcx
 * 00000001C000AE38: lea     ebx, [r14-1]
 * 00000001C000AE3C: mov     r10d, ebx
 * 00000001C000AE3F: and     ebx, 1Fh
 * 00000001C000AE42: shr     r10, 5
 * 00000001C000AE46: lea     rax, [rdi+rdi*4]
 * 00000001C000AE4A: and     r10d, 7FFh
 * 00000001C000AE51: mov     edx, ebx
 * 00000001C000AE53: mov     ebx, 8
 * 00000001C000AE58: lea     r11, [r10+rax*4]
 * 00000001C000AE5C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000AE63: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000AE68: bt      eax, edx
 * 00000001C000AE6B: jb      loc_1C0011AF6
 * 00000001C000AE71: and     [rsp+78h+var_20], 0
 * 00000001C000AE77: lea     rax, [rsp+78h+arg_38]
 * 00000001C000AE7F: mov     r9, [rsp+78h+arg_20]
 * 00000001C000AE87: mov     r8d, r14d
 * 00000001C000AE8A: mov     [rsp+78h+var_28], rbx
 * 00000001C000AE8F: mov     rcx, r15
 * 00000001C000AE92: mov     [rsp+78h+var_30], rax
 * 00000001C000AE97: lea     rax, [rsp+78h+arg_30]
 * 00000001C000AE9F: mov     [rsp+78h+var_38], 4
 * 00000001C000AEA8: mov     [rsp+78h+var_40], rax
 * 00000001C000AEAD: lea     rax, [rsp+78h+arg_28]
 * 00000001C000AEB5: mov     [rsp+78h+var_48], rbx
 * 00000001C000AEBA: mov     [rsp+78h+var_50], rax
 * 00000001C000AEBF: movzx   edx, sil
 * 00000001C000AEC3: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000AEC8: call    cs:__imp_WppAutoLogTrace
 * 00000001C000AECF: nop     dword ptr [rax+rax+00h]
 * 00000001C000AED4: lea     r11, [rsp+78h+var_18]
 * 00000001C000AED9: mov     rbx, [r11+20h]
 * 00000001C000AEDD: mov     rbp, [r11+28h]
 * 00000001C000AEE1: mov     rsi, [r11+30h]
 * 00000001C000AEE5: mov     rsp, r11
 * 00000001C000AEE8: pop     r15
 * 00000001C000AEEA: pop     r14
 * 00000001C000AEEC: pop     rdi
 * 00000001C000AEED: retn
 * 00000001C0011AF6: lea     rcx, [rdi+rdi*4]
 * 00000001C0011AFA: add     rcx, rcx
 * 00000001C0011AFD: cmp     [r10+rcx*8+29h], sil
 * 00000001C0011B02: jb      loc_1C000AE71
 * 00000001C0011B08: and     [rsp+78h+var_28], 0
 * 00000001C0011B0E: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0011B16: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0011B1D: mov     r8, [rsp+78h+arg_20]
 * 00000001C0011B25: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0011B2A: mov     [rsp+78h+var_30], rbx
 * 00000001C0011B2F: mov     [rsp+78h+var_38], rdx
 * 00000001C0011B34: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0011B3C: mov     [rsp+78h+var_40], 4
 * 00000001C0011B45: mov     [rsp+78h+var_48], rdx
 * 00000001C0011B4A: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0011B52: mov     [rsp+78h+var_50], rbx
 * 00000001C0011B57: mov     [rsp+78h+var_58], rdx
 * 00000001C0011B5C: mov     edx, 2Bh ; '+'
 * 00000001C0011B61: movzx   r9d, bp
 * 00000001C0011B65: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011B6B: nop
 * 00000001C0011B6C: jmp     loc_1C000AE71
 */
