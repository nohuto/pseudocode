/*
 * XREFs of WPP_RECORDER_SF_qdqq @ 0x1C0007240
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0002CE0 (HidpIrpMajorRead.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006E20 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C00070A0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpPdoPower @ 0x1C0007B00 (HidpPdoPower.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1C000B318 (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     HidpPdoDevicePresenceNotificationCancelRoutine @ 0x1C001D200 (HidpPdoDevicePresenceNotificationCancelRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqq @ 0x1C0007240
 * Reason: Hex-Rays returned no pseudocode for 0x1C0007240
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0007240: mov     [rsp+arg_0], rbx
 * 00000001C0007245: mov     [rsp+arg_8], rbp
 * 00000001C000724A: mov     [rsp+arg_10], rsi
 * 00000001C000724F: mov     [rsp+arg_18], rdi
 * 00000001C0007254: push    r15
 * 00000001C0007256: sub     rsp, 70h
 * 00000001C000725A: mov     ebx, r8d
 * 00000001C000725D: mov     r15, rcx
 * 00000001C0007260: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0007267: movzx   ebp, r9w
 * 00000001C000726B: mov     edi, r8d
 * 00000001C000726E: movzx   esi, dl
 * 00000001C0007271: shr     rdi, 10h
 * 00000001C0007275: lea     r11d, [rbx-1]
 * 00000001C0007279: mov     r8d, r11d
 * 00000001C000727C: and     r11d, 1Fh
 * 00000001C0007280: shr     r8, 5
 * 00000001C0007284: and     r8d, 7FFh
 * 00000001C000728B: lea     rax, [rdi+rdi*4]
 * 00000001C000728F: lea     r10, [r8+rax*4]
 * 00000001C0007293: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0007298: bt      eax, r11d
 * 00000001C000729C: jb      loc_1C000FCD4
 * 00000001C00072A2: mov     r9, [rsp+78h+arg_20]
 * 00000001C00072AA: lea     rax, [rsp+78h+arg_40]
 * 00000001C00072B2: mov     [rsp+78h+var_10], 0
 * 00000001C00072BB: mov     r8d, ebx
 * 00000001C00072BE: mov     [rsp+78h+var_18], 8
 * 00000001C00072C7: mov     rcx, r15
 * 00000001C00072CA: mov     [rsp+78h+var_20], rax
 * 00000001C00072CF: lea     rax, [rsp+78h+arg_38]
 * 00000001C00072D7: mov     [rsp+78h+var_28], 8
 * 00000001C00072E0: mov     [rsp+78h+var_30], rax
 * 00000001C00072E5: lea     rax, [rsp+78h+arg_30]
 * 00000001C00072ED: mov     [rsp+78h+var_38], 4
 * 00000001C00072F6: mov     [rsp+78h+var_40], rax
 * 00000001C00072FB: lea     rax, [rsp+78h+arg_28]
 * 00000001C0007303: mov     [rsp+78h+var_48], 8
 * 00000001C000730C: mov     [rsp+78h+var_50], rax
 * 00000001C0007311: movzx   edx, sil
 * 00000001C0007315: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000731A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0007321: nop     dword ptr [rax+rax+00h]
 * 00000001C0007326: lea     r11, [rsp+78h+var_8]
 * 00000001C000732B: mov     rbx, [r11+10h]
 * 00000001C000732F: mov     rbp, [r11+18h]
 * 00000001C0007333: mov     rsi, [r11+20h]
 * 00000001C0007337: mov     rdi, [r11+28h]
 * 00000001C000733B: mov     rsp, r11
 * 00000001C000733E: pop     r15
 * 00000001C0007340: retn
 * 00000001C000FCD4: lea     rax, [rdi+rdi*4]
 * 00000001C000FCD8: shl     rax, 4
 * 00000001C000FCDC: add     rcx, rax
 * 00000001C000FCDF: cmp     [rcx+29h], sil
 * 00000001C000FCE3: jb      loc_1C00072A2
 * 00000001C000FCE9: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000FCF0: lea     rdx, [rsp+78h+arg_40]
 * 00000001C000FCF8: mov     r8, [rsp+78h+arg_20]
 * 00000001C000FD00: mov     rcx, [rcx+18h]
 * 00000001C000FD04: mov     [rsp+78h+var_18], 0
 * 00000001C000FD0D: mov     [rsp+78h+var_20], 8
 * 00000001C000FD16: mov     [rsp+78h+var_28], rdx
 * 00000001C000FD1B: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000FD23: mov     [rsp+78h+var_30], 8
 * 00000001C000FD2C: mov     [rsp+78h+var_38], rdx
 * 00000001C000FD31: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000FD39: mov     [rsp+78h+var_40], 4
 * 00000001C000FD42: mov     [rsp+78h+var_48], rdx
 * 00000001C000FD47: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000FD4F: mov     [rsp+78h+var_50], 8
 * 00000001C000FD58: mov     [rsp+78h+var_58], rdx
 * 00000001C000FD5D: mov     edx, 2Bh ; '+'
 * 00000001C000FD62: movzx   r9d, bp
 * 00000001C000FD66: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000FD6C: nop
 * 00000001C000FD6D: jmp     loc_1C00072A2
 */
