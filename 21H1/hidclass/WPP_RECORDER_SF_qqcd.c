/*
 * XREFs of WPP_RECORDER_SF_qqcd @ 0x1C0009310
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 *     HidpCallDriver @ 0x1C00038D0 (HidpCallDriver.c)
 *     HidpFdoPower @ 0x1C0003F90 (HidpFdoPower.c)
 *     HidpFdoPowerCompletion @ 0x1C0004F90 (HidpFdoPowerCompletion.c)
 *     HidpSubmitInterruptRead @ 0x1C0008D60 (HidpSubmitInterruptRead.c)
 *     HidpWriteReport @ 0x1C0009C60 (HidpWriteReport.c)
 *     HidpQueryDeviceRelations @ 0x1C002EFA0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcd @ 0x1C0009310
 * Reason: Hex-Rays returned no pseudocode for 0x1C0009310
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0009310: mov     [rsp+arg_0], rbx
 * 00000001C0009315: mov     [rsp+arg_8], rbp
 * 00000001C000931A: mov     [rsp+arg_10], rsi
 * 00000001C000931F: mov     [rsp+arg_18], rdi
 * 00000001C0009324: push    r15
 * 00000001C0009326: sub     rsp, 70h
 * 00000001C000932A: mov     ebx, r8d
 * 00000001C000932D: mov     r15, rcx
 * 00000001C0009330: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0009337: mov     edi, r8d
 * 00000001C000933A: shr     rdi, 10h
 * 00000001C000933E: lea     r11d, [rbx-1]
 * 00000001C0009342: movzx   ebp, r9w
 * 00000001C0009346: mov     r8d, r11d
 * 00000001C0009349: movzx   esi, dl
 * 00000001C000934C: shr     r8, 5
 * 00000001C0009350: and     r11d, 1Fh
 * 00000001C0009354: and     r8d, 7FFh
 * 00000001C000935B: lea     rax, [rdi+rdi*4]
 * 00000001C000935F: lea     r10, [r8+rax*4]
 * 00000001C0009363: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0009368: bt      eax, r11d
 * 00000001C000936C: jb      loc_1C001327C
 * 00000001C0009372: mov     r9, [rsp+78h+arg_20]
 * 00000001C000937A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0009382: mov     [rsp+78h+var_10], 0
 * 00000001C000938B: mov     r8d, ebx
 * 00000001C000938E: mov     [rsp+78h+var_18], 4
 * 00000001C0009397: mov     edx, esi
 * 00000001C0009399: mov     [rsp+78h+var_20], rax
 * 00000001C000939E: mov     rcx, r15
 * 00000001C00093A1: mov     [rsp+78h+var_28], 1
 * 00000001C00093AA: lea     rax, [rsp+78h+arg_38]
 * 00000001C00093B2: mov     [rsp+78h+var_30], rax
 * 00000001C00093B7: lea     rax, [rsp+78h+arg_30]
 * 00000001C00093BF: mov     [rsp+78h+var_38], 8
 * 00000001C00093C8: mov     [rsp+78h+var_40], rax
 * 00000001C00093CD: lea     rax, [rsp+78h+arg_28]
 * 00000001C00093D5: mov     [rsp+78h+var_48], 8
 * 00000001C00093DE: mov     [rsp+78h+var_50], rax
 * 00000001C00093E3: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C00093E8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00093EF: nop     dword ptr [rax+rax+00h]
 * 00000001C00093F4: lea     r11, [rsp+78h+var_8]
 * 00000001C00093F9: mov     rbx, [r11+10h]
 * 00000001C00093FD: mov     rbp, [r11+18h]
 * 00000001C0009401: mov     rsi, [r11+20h]
 * 00000001C0009405: mov     rdi, [r11+28h]
 * 00000001C0009409: mov     rsp, r11
 * 00000001C000940C: pop     r15
 * 00000001C000940E: retn
 * 00000001C001327C: lea     rax, [rdi+rdi*4]
 * 00000001C0013280: shl     rax, 4
 * 00000001C0013284: add     rcx, rax
 * 00000001C0013287: cmp     [rcx+29h], sil
 * 00000001C001328B: jb      loc_1C0009372
 * 00000001C0013291: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013298: lea     rdx, [rsp+78h+arg_40]
 * 00000001C00132A0: mov     r8, [rsp+78h+arg_20]
 * 00000001C00132A8: mov     r9d, ebp
 * 00000001C00132AB: mov     rcx, [rcx+18h]
 * 00000001C00132AF: mov     [rsp+78h+var_18], 0
 * 00000001C00132B8: mov     [rsp+78h+var_20], 4
 * 00000001C00132C1: mov     [rsp+78h+var_28], rdx
 * 00000001C00132C6: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00132CE: mov     [rsp+78h+var_30], 1
 * 00000001C00132D7: mov     [rsp+78h+var_38], rdx
 * 00000001C00132DC: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00132E4: mov     [rsp+78h+var_40], 8
 * 00000001C00132ED: mov     [rsp+78h+var_48], rdx
 * 00000001C00132F2: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00132FA: mov     [rsp+78h+var_50], 8
 * 00000001C0013303: mov     [rsp+78h+var_58], rdx
 * 00000001C0013308: mov     edx, 2Bh ; '+'
 * 00000001C001330D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013313: nop
 * 00000001C0013314: jmp     loc_1C0009372
 */
