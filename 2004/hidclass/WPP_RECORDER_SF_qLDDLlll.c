/*
 * XREFs of WPP_RECORDER_SF_qLDDLlll @ 0x1C0008B30
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007C40 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLDDLlll @ 0x1C0008B30
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008B30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008B30: mov     [rsp+arg_0], rbx
 * 00000001C0008B35: mov     [rsp+arg_8], rsi
 * 00000001C0008B3A: push    rdi
 * 00000001C0008B3B: sub     rsp, 0B0h
 * 00000001C0008B42: mov     rsi, rcx
 * 00000001C0008B45: movzx   edi, r9w
 * 00000001C0008B49: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0008B50: movzx   ebx, dl
 * 00000001C0008B53: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008B5A: jnz     loc_1C00130DA
 * 00000001C0008B60: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008B6C: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008B74: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008B80: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0008B87: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008B8F: mov     r8d, 9
 * 00000001C0008B95: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008BA1: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008BA9: mov     [rsp+0B8h+var_30], rax
 * 00000001C0008BB1: mov     edx, ebx
 * 00000001C0008BB3: mov     [rsp+0B8h+var_38], 4
 * 00000001C0008BBF: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0008BC7: mov     [rsp+0B8h+var_40], rax
 * 00000001C0008BCC: mov     rcx, rsi
 * 00000001C0008BCF: mov     [rsp+0B8h+var_48], 4
 * 00000001C0008BD8: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0008BE0: mov     [rsp+0B8h+var_50], rax
 * 00000001C0008BE5: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0008BED: mov     [rsp+0B8h+var_58], 4
 * 00000001C0008BF6: mov     [rsp+0B8h+var_60], rax
 * 00000001C0008BFB: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0008C03: mov     [rsp+0B8h+var_68], 4
 * 00000001C0008C0C: mov     [rsp+0B8h+var_70], rax
 * 00000001C0008C11: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0008C19: mov     [rsp+0B8h+var_78], 4
 * 00000001C0008C22: mov     [rsp+0B8h+var_80], rax
 * 00000001C0008C27: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0008C2F: mov     [rsp+0B8h+var_88], 8
 * 00000001C0008C38: mov     [rsp+0B8h+var_90], rax
 * 00000001C0008C3D: mov     word ptr [rsp+0B8h+var_98], di
 * 00000001C0008C42: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008C49: nop     dword ptr [rax+rax+00h]
 * 00000001C0008C4E: lea     r11, [rsp+0B8h+var_8]
 * 00000001C0008C56: mov     rbx, [r11+10h]
 * 00000001C0008C5A: mov     rsi, [r11+18h]
 * 00000001C0008C5E: mov     rsp, r11
 * 00000001C0008C61: pop     rdi
 * 00000001C0008C62: retn
 * 00000001C00130DA: cmp     [rcx+29h], bl
 * 00000001C00130DD: jb      loc_1C0008B60
 * 00000001C00130E3: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00130EA: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C00130F2: mov     rcx, [rcx+18h]
 * 00000001C00130F6: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00130FD: mov     [rsp+0B8h+var_18], 0
 * 00000001C0013109: mov     r9d, edi
 * 00000001C001310C: mov     [rsp+0B8h+var_20], 4
 * 00000001C0013118: mov     [rsp+0B8h+var_28], rdx
 * 00000001C0013120: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C0013128: mov     [rsp+0B8h+var_30], 4
 * 00000001C0013134: mov     [rsp+0B8h+var_38], rdx
 * 00000001C001313C: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C0013144: mov     [rsp+0B8h+var_40], 4
 * 00000001C001314D: mov     [rsp+0B8h+var_48], rdx
 * 00000001C0013152: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C001315A: mov     [rsp+0B8h+var_50], 4
 * 00000001C0013163: mov     [rsp+0B8h+var_58], rdx
 * 00000001C0013168: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C0013170: mov     [rsp+0B8h+var_60], 4
 * 00000001C0013179: mov     [rsp+0B8h+var_68], rdx
 * 00000001C001317E: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C0013186: mov     [rsp+0B8h+var_70], 4
 * 00000001C001318F: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0013194: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C001319C: mov     [rsp+0B8h+var_80], 4
 * 00000001C00131A5: mov     [rsp+0B8h+var_88], rdx
 * 00000001C00131AA: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C00131B2: mov     [rsp+0B8h+var_90], 8
 * 00000001C00131BB: mov     [rsp+0B8h+var_98], rdx
 * 00000001C00131C0: mov     edx, 2Bh ; '+'
 * 00000001C00131C5: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00131CB: nop
 * 00000001C00131CC: jmp     loc_1C0008B60
 */
