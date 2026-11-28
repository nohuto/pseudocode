/*
 * XREFs of WPP_RECORDER_SF_qdqqc @ 0x1C0008274
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C0007770 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorWrite @ 0x1C00111EC (HidpIrpMajorWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqc @ 0x1C0008274
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008274
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008274: mov     r11, rsp
 * 00000001C0008277: mov     [r11+8], rbx
 * 00000001C000827B: mov     [r11+10h], rbp
 * 00000001C000827F: mov     [r11+18h], rsi
 * 00000001C0008283: push    rdi
 * 00000001C0008284: sub     rsp, 80h
 * 00000001C000828B: mov     rsi, rcx
 * 00000001C000828E: mov     ebp, 8
 * 00000001C0008293: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000829A: movzx   edi, r9w
 * 00000001C000829E: mov     bl, dl
 * 00000001C00082A0: mov     eax, [rcx+2Ch]
 * 00000001C00082A3: test    bpl, al
 * 00000001C00082A6: jz      short loc_1C0008316
 * 00000001C00082A8: cmp     [rcx+29h], dl
 * 00000001C00082AB: jb      short loc_1C0008316
 * 00000001C00082AD: and     qword ptr [r11-18h], 0
 * 00000001C00082B2: lea     rdx, [r11+50h]
 * 00000001C00082B6: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C00082BD: mov     r8, [rsp+88h+arg_20]
 * 00000001C00082C5: mov     rcx, [rcx+18h]
 * 00000001C00082C9: mov     qword ptr [r11-20h], 1
 * 00000001C00082D1: mov     [r11-28h], rdx
 * 00000001C00082D5: lea     rdx, [r11+48h]
 * 00000001C00082D9: mov     [r11-30h], rbp
 * 00000001C00082DD: mov     [r11-38h], rdx
 * 00000001C00082E1: lea     rdx, [r11+40h]
 * 00000001C00082E5: mov     [r11-40h], rbp
 * 00000001C00082E9: mov     [r11-48h], rdx
 * 00000001C00082ED: lea     rdx, [r11+38h]
 * 00000001C00082F1: mov     qword ptr [r11-50h], 4
 * 00000001C00082F9: mov     [r11-58h], rdx
 * 00000001C00082FD: lea     rdx, [r11+30h]
 * 00000001C0008301: mov     [r11-60h], rbp
 * 00000001C0008305: mov     [r11-68h], rdx
 * 00000001C0008309: lea     edx, [rbp+23h]
 * 00000001C000830C: movzx   r9d, r9w
 * 00000001C0008310: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0008316: and     [rsp+88h+var_10], 0
 * 00000001C000831C: lea     rax, [rsp+88h+arg_48]
 * 00000001C0008324: mov     r9, [rsp+88h+arg_20]
 * 00000001C000832C: mov     r8d, 4
 * 00000001C0008332: mov     [rsp+88h+var_18], 1
 * 00000001C000833B: mov     rcx, rsi
 * 00000001C000833E: mov     [rsp+88h+var_20], rax
 * 00000001C0008343: lea     rax, [rsp+88h+arg_40]
 * 00000001C000834B: mov     [rsp+88h+var_28], rbp
 * 00000001C0008350: mov     [rsp+88h+var_30], rax
 * 00000001C0008355: lea     rax, [rsp+88h+arg_38]
 * 00000001C000835D: mov     [rsp+88h+var_38], rbp
 * 00000001C0008362: mov     [rsp+88h+var_40], rax
 * 00000001C0008367: lea     rax, [rsp+88h+arg_30]
 * 00000001C000836F: mov     [rsp+88h+var_48], 4
 * 00000001C0008378: mov     [rsp+88h+var_50], rax
 * 00000001C000837D: lea     rax, [rsp+88h+arg_28]
 * 00000001C0008385: mov     [rsp+88h+var_58], rbp
 * 00000001C000838A: mov     [rsp+88h+var_60], rax
 * 00000001C000838F: movzx   edx, bl
 * 00000001C0008392: mov     [rsp+88h+var_68], di
 * 00000001C0008397: call    cs:__imp_WppAutoLogTrace
 * 00000001C000839D: lea     r11, [rsp+88h+var_8]
 * 00000001C00083A5: mov     rbx, [r11+10h]
 * 00000001C00083A9: mov     rbp, [r11+18h]
 * 00000001C00083AD: mov     rsi, [r11+20h]
 * 00000001C00083B1: mov     rsp, r11
 * 00000001C00083B4: pop     rdi
 * 00000001C00083B5: retn
 */
