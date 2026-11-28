/*
 * XREFs of WPP_RECORDER_SF_qLd @ 0x1C00171B8
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C0009420 (HidpStartAllPingPongs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLd @ 0x1C00171B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00171B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00171B8: mov     r11, rsp
 * 00000001C00171BB: mov     [r11+8], rbx
 * 00000001C00171BF: mov     [r11+10h], rbp
 * 00000001C00171C3: push    rdi
 * 00000001C00171C4: sub     rsp, 70h
 * 00000001C00171C8: mov     rbx, rcx
 * 00000001C00171CB: mov     [rsp+78h+var_18], 0C0000184h
 * 00000001C00171D3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00171DA: mov     ebp, 21h ; '!'
 * 00000001C00171DF: mov     eax, [rcx+2Ch]
 * 00000001C00171E2: lea     edi, [rbp-1Dh]
 * 00000001C00171E5: test    al, 10h
 * 00000001C00171E7: jz      short loc_1C001723B
 * 00000001C00171E9: cmp     byte ptr [rcx+29h], 3
 * 00000001C00171ED: jb      short loc_1C001723B
 * 00000001C00171EF: and     qword ptr [r11-28h], 0
 * 00000001C00171F4: lea     rdx, [r11-18h]
 * 00000001C00171F8: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C00171FF: lea     r8, WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids
 * 00000001C0017206: mov     rcx, [rcx+18h]
 * 00000001C001720A: mov     [r11-30h], rdi
 * 00000001C001720E: mov     [r11-38h], rdx
 * 00000001C0017212: lea     rdx, [r11+38h]
 * 00000001C0017216: mov     [r11-40h], rdi
 * 00000001C001721A: mov     [r11-48h], rdx
 * 00000001C001721E: lea     rdx, [r11+30h]
 * 00000001C0017222: mov     qword ptr [r11-50h], 8
 * 00000001C001722A: mov     [r11-58h], rdx
 * 00000001C001722E: lea     edx, [rbp+0Ah]
 * 00000001C0017231: movzx   r9d, bp
 * 00000001C0017235: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001723B: and     [rsp+78h+var_20], 0
 * 00000001C0017241: lea     rax, [rsp+78h+var_18]
 * 00000001C0017246: mov     [rsp+78h+var_28], rdi
 * 00000001C001724B: lea     r9, WPP_1f4ed73904893c554f67e96aacd5f52a_Traceguids
 * 00000001C0017252: mov     [rsp+78h+var_30], rax
 * 00000001C0017257: mov     edx, 3
 * 00000001C001725C: mov     [rsp+78h+var_38], rdi
 * 00000001C0017261: lea     rax, [rsp+78h+arg_30]
 * 00000001C0017269: mov     [rsp+78h+var_40], rax
 * 00000001C001726E: mov     rcx, rbx
 * 00000001C0017271: lea     rax, [rsp+78h+arg_28]
 * 00000001C0017279: mov     [rsp+78h+var_48], 8
 * 00000001C0017282: mov     [rsp+78h+var_50], rax
 * 00000001C0017287: lea     r8d, [rdx+2]
 * 00000001C001728B: mov     [rsp+78h+var_58], bp
 * 00000001C0017290: call    cs:__imp_WppAutoLogTrace
 * 00000001C0017297: nop     dword ptr [rax+rax+00h]
 * 00000001C001729C: lea     r11, [rsp+78h+var_8]
 * 00000001C00172A1: mov     rbx, [r11+10h]
 * 00000001C00172A5: mov     rbp, [r11+18h]
 * 00000001C00172A9: mov     rsp, r11
 * 00000001C00172AC: pop     rdi
 * 00000001C00172AD: retn
 */
