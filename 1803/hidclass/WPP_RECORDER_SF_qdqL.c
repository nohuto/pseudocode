/*
 * XREFs of WPP_RECORDER_SF_qdqL @ 0x1C0006308
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001010 (HidpIrpMajorClose.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpRemoteWakeComplete @ 0x1C0005B70 (HidpRemoteWakeComplete.c)
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 *     HidpGetSetReport @ 0x1C000C660 (HidpGetSetReport.c)
 *     HidpWriteReport @ 0x1C000D768 (HidpWriteReport.c)
 *     HidpPdoPower @ 0x1C00141C0 (HidpPdoPower.c)
 *     HidpPdoRequestDIrp @ 0x1C00146F8 (HidpPdoRequestDIrp.c)
 *     HidpRestrictAccess @ 0x1C0017EA8 (HidpRestrictAccess.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0025008 (HidpCreateRemoteWakeIrp.c)
 *     HidpGetRemoteWakeEnableState @ 0x1C0026708 (HidpGetRemoteWakeEnableState.c)
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 *     HidpQueryIdForClientPdo @ 0x1C00285F4 (HidpQueryIdForClientPdo.c)
 *     HidpRegisterDeviceInterface @ 0x1C002A8DC (HidpRegisterDeviceInterface.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002B6E0 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqL @ 0x1C0006308
 * Reason: Hex-Rays returned no pseudocode for 0x1C0006308
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0006308: mov     rax, rsp
 * 00000001C000630B: mov     [rax+8], rbx
 * 00000001C000630F: mov     [rax+10h], rbp
 * 00000001C0006313: mov     [rax+18h], rsi
 * 00000001C0006317: mov     [rax+20h], rdi
 * 00000001C000631B: push    r12
 * 00000001C000631D: push    r14
 * 00000001C000631F: push    r15
 * 00000001C0006321: sub     rsp, 70h
 * 00000001C0006325: mov     r14d, r8d
 * 00000001C0006328: mov     sil, dl
 * 00000001C000632B: mov     edi, r8d
 * 00000001C000632E: movzx   ebp, r9w
 * 00000001C0006332: shr     rdi, 10h
 * 00000001C0006336: mov     r15, rcx
 * 00000001C0006339: lea     ebx, [r14-1]
 * 00000001C000633D: mov     r10d, ebx
 * 00000001C0006340: and     ebx, 1Fh
 * 00000001C0006343: shr     r10, 5
 * 00000001C0006347: lea     rax, [rdi+rdi*4]
 * 00000001C000634B: and     r10d, 7FFh
 * 00000001C0006352: mov     edx, ebx
 * 00000001C0006354: mov     ebx, 4
 * 00000001C0006359: lea     r11, [r10+rax*4]
 * 00000001C000635D: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C0006364: lea     r12d, [rbx+4]
 * 00000001C0006368: mov     eax, [r10+r11*4+2Ch]
 * 00000001C000636D: bt      eax, edx
 * 00000001C0006370: jnb     short loc_1C00063EF
 * 00000001C0006372: lea     rcx, [rdi+rdi*4]
 * 00000001C0006376: add     rcx, rcx
 * 00000001C0006379: cmp     [r10+rcx*8+29h], sil
 * 00000001C000637E: jb      short loc_1C00063EF
 * 00000001C0006380: and     [rsp+88h+var_28], 0
 * 00000001C0006386: lea     rdx, [rsp+88h+arg_40]
 * 00000001C000638E: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C0006395: mov     r8, [rsp+88h+arg_20]
 * 00000001C000639D: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00063A2: mov     [rsp+88h+var_30], rbx
 * 00000001C00063A7: mov     [rsp+88h+var_38], rdx
 * 00000001C00063AC: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00063B4: mov     [rsp+88h+var_40], r12
 * 00000001C00063B9: mov     [rsp+88h+var_48], rdx
 * 00000001C00063BE: lea     rdx, [rsp+88h+arg_30]
 * 00000001C00063C6: mov     [rsp+88h+var_50], rbx
 * 00000001C00063CB: mov     [rsp+88h+var_58], rdx
 * 00000001C00063D0: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00063D8: mov     [rsp+88h+var_60], r12
 * 00000001C00063DD: mov     [rsp+88h+var_68], rdx
 * 00000001C00063E2: lea     edx, [rbx+27h]
 * 00000001C00063E5: movzx   r9d, r9w
 * 00000001C00063E9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00063EF: and     [rsp+88h+var_20], 0
 * 00000001C00063F5: lea     rax, [rsp+88h+arg_40]
 * 00000001C00063FD: mov     r9, [rsp+88h+arg_20]
 * 00000001C0006405: mov     r8d, r14d
 * 00000001C0006408: mov     [rsp+88h+var_28], rbx
 * 00000001C000640D: mov     rcx, r15
 * 00000001C0006410: mov     [rsp+88h+var_30], rax
 * 00000001C0006415: lea     rax, [rsp+88h+arg_38]
 * 00000001C000641D: mov     [rsp+88h+var_38], r12
 * 00000001C0006422: mov     [rsp+88h+var_40], rax
 * 00000001C0006427: lea     rax, [rsp+88h+arg_30]
 * 00000001C000642F: mov     [rsp+88h+var_48], rbx
 * 00000001C0006434: mov     [rsp+88h+var_50], rax
 * 00000001C0006439: lea     rax, [rsp+88h+arg_28]
 * 00000001C0006441: mov     [rsp+88h+var_58], r12
 * 00000001C0006446: mov     [rsp+88h+var_60], rax
 * 00000001C000644B: movzx   edx, sil
 * 00000001C000644F: mov     word ptr [rsp+88h+var_68], bp
 * 00000001C0006454: call    cs:__imp_WppAutoLogTrace
 * 00000001C000645A: lea     r11, [rsp+88h+var_18]
 * 00000001C000645F: mov     rbx, [r11+20h]
 * 00000001C0006463: mov     rbp, [r11+28h]
 * 00000001C0006467: mov     rsi, [r11+30h]
 * 00000001C000646B: mov     rdi, [r11+38h]
 * 00000001C000646F: mov     rsp, r11
 * 00000001C0006472: pop     r15
 * 00000001C0006474: pop     r14
 * 00000001C0006476: pop     r12
 * 00000001C0006478: retn
 */
