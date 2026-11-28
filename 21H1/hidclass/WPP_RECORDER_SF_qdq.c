/*
 * XREFs of WPP_RECORDER_SF_qdq @ 0x1C000E408
 * Callers:
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003C70 (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpPdoPower @ 0x1C0004640 (HidpPdoPower.c)
 *     CancelAllPingPongIrps @ 0x1C0004CD0 (CancelAllPingPongIrps.c)
 *     HidpIrpMajorRead @ 0x1C000B880 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000DDA0 (HidpRestrictAccess.c)
 *     HidpRemoteWakeComplete @ 0x1C0013F70 (HidpRemoteWakeComplete.c)
 *     HidpRemoveCollectionPDO @ 0x1C0035F60 (HidpRemoveCollectionPDO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdq @ 0x1C000E408
 * Reason: Hex-Rays returned no pseudocode for 0x1C000E408
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000E408: mov     [rsp+arg_0], rbx
 * 00000001C000E40D: mov     [rsp+arg_8], rbp
 * 00000001C000E412: mov     [rsp+arg_10], rsi
 * 00000001C000E417: push    rdi
 * 00000001C000E418: push    r14
 * 00000001C000E41A: push    r15
 * 00000001C000E41C: sub     rsp, 60h
 * 00000001C000E420: mov     r14d, r8d
 * 00000001C000E423: mov     r15, rcx
 * 00000001C000E426: mov     edi, r8d
 * 00000001C000E429: shr     rdi, 10h
 * 00000001C000E42D: movzx   esi, dl
 * 00000001C000E430: lea     ebx, [r14-1]
 * 00000001C000E434: movzx   ebp, r9w
 * 00000001C000E438: mov     r10d, ebx
 * 00000001C000E43B: and     ebx, 1Fh
 * 00000001C000E43E: shr     r10, 5
 * 00000001C000E442: lea     rax, [rdi+rdi*4]
 * 00000001C000E446: and     r10d, 7FFh
 * 00000001C000E44D: mov     edx, ebx
 * 00000001C000E44F: mov     ebx, 8
 * 00000001C000E454: lea     r11, [r10+rax*4]
 * 00000001C000E458: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C000E45F: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000E464: bt      eax, edx
 * 00000001C000E467: jb      loc_1C0013BB0
 * 00000001C000E46D: and     [rsp+78h+var_20], 0
 * 00000001C000E473: lea     rax, [rsp+78h+arg_38]
 * 00000001C000E47B: mov     r9, [rsp+78h+arg_20]
 * 00000001C000E483: mov     r8d, r14d
 * 00000001C000E486: mov     [rsp+78h+var_28], rbx
 * 00000001C000E48B: mov     edx, esi
 * 00000001C000E48D: mov     [rsp+78h+var_30], rax
 * 00000001C000E492: mov     rcx, r15
 * 00000001C000E495: mov     [rsp+78h+var_38], 4
 * 00000001C000E49E: lea     rax, [rsp+78h+arg_30]
 * 00000001C000E4A6: mov     [rsp+78h+var_40], rax
 * 00000001C000E4AB: lea     rax, [rsp+78h+arg_28]
 * 00000001C000E4B3: mov     [rsp+78h+var_48], rbx
 * 00000001C000E4B8: mov     [rsp+78h+var_50], rax
 * 00000001C000E4BD: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000E4C2: call    cs:__imp_WppAutoLogTrace
 * 00000001C000E4C9: nop     dword ptr [rax+rax+00h]
 * 00000001C000E4CE: lea     r11, [rsp+78h+var_18]
 * 00000001C000E4D3: mov     rbx, [r11+20h]
 * 00000001C000E4D7: mov     rbp, [r11+28h]
 * 00000001C000E4DB: mov     rsi, [r11+30h]
 * 00000001C000E4DF: mov     rsp, r11
 * 00000001C000E4E2: pop     r15
 * 00000001C000E4E4: pop     r14
 * 00000001C000E4E6: pop     rdi
 * 00000001C000E4E7: retn
 * 00000001C0013BB0: lea     rcx, [rdi+rdi*4]
 * 00000001C0013BB4: add     rcx, rcx
 * 00000001C0013BB7: cmp     [r10+rcx*8+29h], sil
 * 00000001C0013BBC: jb      loc_1C000E46D
 * 00000001C0013BC2: and     [rsp+78h+var_28], 0
 * 00000001C0013BC8: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0013BD0: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013BD7: mov     r9d, ebp
 * 00000001C0013BDA: mov     r8, [rsp+78h+arg_20]
 * 00000001C0013BE2: mov     rcx, [r10+rcx*8+18h]
 * 00000001C0013BE7: mov     [rsp+78h+var_30], rbx
 * 00000001C0013BEC: mov     [rsp+78h+var_38], rdx
 * 00000001C0013BF1: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0013BF9: mov     [rsp+78h+var_40], 4
 * 00000001C0013C02: mov     [rsp+78h+var_48], rdx
 * 00000001C0013C07: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0013C0F: mov     [rsp+78h+var_50], rbx
 * 00000001C0013C14: mov     [rsp+78h+var_58], rdx
 * 00000001C0013C19: mov     edx, 2Bh ; '+'
 * 00000001C0013C1E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013C24: nop
 * 00000001C0013C25: jmp     loc_1C000E46D
 */
