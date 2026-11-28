/*
 * XREFs of WPP_RECORDER_SF_qqqd @ 0x1C001B238
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C001A47C (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqqd @ 0x1C001B238
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B238
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B238: mov     r11, rsp
 * 00000001C001B23B: mov     [r11+8], rbx
 * 00000001C001B23F: mov     [r11+10h], rdi
 * 00000001C001B243: push    r14
 * 00000001C001B245: sub     rsp, 70h
 * 00000001C001B249: mov     rbx, rcx
 * 00000001C001B24C: mov     edi, 8
 * 00000001C001B251: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B258: lea     r14d, [rdi+2]
 * 00000001C001B25C: mov     eax, [rcx+2Ch]
 * 00000001C001B25F: test    al, 10h
 * 00000001C001B261: jz      short loc_1C001B2C1
 * 00000001C001B263: cmp     byte ptr [rcx+29h], 5
 * 00000001C001B267: jb      short loc_1C001B2C1
 * 00000001C001B269: and     qword ptr [r11-18h], 0
 * 00000001C001B26E: lea     rdx, [r11+48h]
 * 00000001C001B272: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001B279: lea     r8, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001B280: mov     rcx, [rcx+18h]
 * 00000001C001B284: mov     qword ptr [r11-20h], 4
 * 00000001C001B28C: mov     [r11-28h], rdx
 * 00000001C001B290: lea     rdx, [r11+40h]
 * 00000001C001B294: mov     [r11-30h], rdi
 * 00000001C001B298: mov     [r11-38h], rdx
 * 00000001C001B29C: lea     rdx, [r11+38h]
 * 00000001C001B2A0: mov     [r11-40h], rdi
 * 00000001C001B2A4: mov     [r11-48h], rdx
 * 00000001C001B2A8: lea     rdx, [r11+30h]
 * 00000001C001B2AC: mov     [r11-50h], rdi
 * 00000001C001B2B0: mov     [r11-58h], rdx
 * 00000001C001B2B4: lea     edx, [rdi+23h]
 * 00000001C001B2B7: movzx   r9d, r14w
 * 00000001C001B2BB: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B2C1: and     [rsp+78h+var_10], 0
 * 00000001C001B2C7: lea     rax, [rsp+78h+arg_40]
 * 00000001C001B2CF: mov     [rsp+78h+var_18], 4
 * 00000001C001B2D8: lea     r9, WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids
 * 00000001C001B2DF: mov     [rsp+78h+var_20], rax
 * 00000001C001B2E4: mov     edx, 5
 * 00000001C001B2E9: mov     [rsp+78h+var_28], rdi
 * 00000001C001B2EE: lea     rax, [rsp+78h+arg_38]
 * 00000001C001B2F6: mov     [rsp+78h+var_30], rax
 * 00000001C001B2FB: mov     r8d, edx
 * 00000001C001B2FE: mov     [rsp+78h+var_38], rdi
 * 00000001C001B303: lea     rax, [rsp+78h+arg_30]
 * 00000001C001B30B: mov     [rsp+78h+var_40], rax
 * 00000001C001B310: mov     rcx, rbx
 * 00000001C001B313: lea     rax, [rsp+78h+arg_28]
 * 00000001C001B31B: mov     [rsp+78h+var_48], rdi
 * 00000001C001B320: mov     [rsp+78h+var_50], rax
 * 00000001C001B325: mov     [rsp+78h+var_58], r14w
 * 00000001C001B32B: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B332: nop     dword ptr [rax+rax+00h]
 * 00000001C001B337: lea     r11, [rsp+78h+var_8]
 * 00000001C001B33C: mov     rbx, [r11+10h]
 * 00000001C001B340: mov     rdi, [r11+18h]
 * 00000001C001B344: mov     rsp, r11
 * 00000001C001B347: pop     r14
 * 00000001C001B349: retn
 */
