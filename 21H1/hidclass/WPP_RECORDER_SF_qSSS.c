/*
 * XREFs of WPP_RECORDER_SF_qSSS @ 0x1C0011128
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000C830 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qSSS @ 0x1C0011128
 * Reason: Hex-Rays returned no pseudocode for 0x1C0011128
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0011128: mov     [rsp+arg_0], rbx
 * 00000001C001112D: mov     [rsp+arg_8], rbp
 * 00000001C0011132: mov     [rsp+arg_10], rsi
 * 00000001C0011137: push    rdi
 * 00000001C0011138: push    r12
 * 00000001C001113A: push    r13
 * 00000001C001113C: push    r14
 * 00000001C001113E: push    r15
 * 00000001C0011140: sub     rsp, 70h
 * 00000001C0011144: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C001114B: lea     r13, aNull_0; "NULL"
 * 00000001C0011152: mov     rbx, [rsp+98h+arg_40]
 * 00000001C001115A: xor     r12d, r12d
 * 00000001C001115D: mov     rsi, [rsp+98h+arg_38]
 * 00000001C0011165: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C0011169: mov     r14, [rsp+98h+arg_30]
 * 00000001C0011171: mov     r15, rcx
 * 00000001C0011174: mov     eax, [rdx+2Ch]
 * 00000001C0011177: lea     r8d, [r12+53h]
 * 00000001C001117C: lea     ebp, [rdi+0Bh]
 * 00000001C001117F: test    al, 2
 * 00000001C0011181: jz      loc_1C0011276
 * 00000001C0011187: cmp     byte ptr [rdx+29h], 4
 * 00000001C001118B: jb      loc_1C0011276
 * 00000001C0011191: test    rbx, rbx
 * 00000001C0011194: jz      short loc_1C00111AD
 * 00000001C0011196: mov     rax, rdi
 * 00000001C0011199: inc     rax
 * 00000001C001119C: cmp     [rbx+rax*2], r12w
 * 00000001C00111A1: jnz     short loc_1C0011199
 * 00000001C00111A3: lea     r11, ds:2[rax*2]
 * 00000001C00111AB: jmp     short loc_1C00111B0
 * 00000001C00111AD: mov     r11, rbp
 * 00000001C00111B0: test    rbx, rbx
 * 00000001C00111B3: mov     r9, rbx
 * 00000001C00111B6: cmovz   r9, r13
 * 00000001C00111BA: test    rsi, rsi
 * 00000001C00111BD: jz      short loc_1C00111D6
 * 00000001C00111BF: mov     rax, rdi
 * 00000001C00111C2: inc     rax
 * 00000001C00111C5: cmp     [rsi+rax*2], r12w
 * 00000001C00111CA: jnz     short loc_1C00111C2
 * 00000001C00111CC: lea     r10, ds:2[rax*2]
 * 00000001C00111D4: jmp     short loc_1C00111D9
 * 00000001C00111D6: mov     r10, rbp
 * 00000001C00111D9: test    rsi, rsi
 * 00000001C00111DC: mov     r8, rsi
 * 00000001C00111DF: cmovz   r8, r13
 * 00000001C00111E3: test    r14, r14
 * 00000001C00111E6: jz      short loc_1C00111FF
 * 00000001C00111E8: mov     rax, rdi
 * 00000001C00111EB: inc     rax
 * 00000001C00111EE: cmp     [r14+rax*2], r12w
 * 00000001C00111F3: jnz     short loc_1C00111EB
 * 00000001C00111F5: lea     rdx, ds:2[rax*2]
 * 00000001C00111FD: jmp     short loc_1C0011202
 * 00000001C00111FF: mov     rdx, rbp
 * 00000001C0011202: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0011209: test    r14, r14
 * 00000001C001120C: mov     [rsp+98h+var_38], r12
 * 00000001C0011211: mov     rcx, r14
 * 00000001C0011214: mov     [rsp+98h+var_40], r11
 * 00000001C0011219: cmovz   rcx, r13
 * 00000001C001121D: mov     [rsp+98h+var_48], r9
 * 00000001C0011222: mov     [rsp+98h+var_50], r10
 * 00000001C0011227: mov     [rsp+98h+var_58], r8
 * 00000001C001122C: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C0011233: mov     [rsp+98h+var_60], rdx
 * 00000001C0011238: mov     [rsp+98h+var_68], rcx
 * 00000001C001123D: lea     rcx, [rsp+98h+arg_28]
 * 00000001C0011245: mov     [rsp+98h+var_70], 8
 * 00000001C001124E: mov     [rsp+98h+var_78], rcx
 * 00000001C0011253: mov     ecx, 53h ; 'S'
 * 00000001C0011258: movzx   r9d, cx
 * 00000001C001125C: lea     edx, [rcx-28h]
 * 00000001C001125F: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0011266: mov     rcx, [rcx+18h]
 * 00000001C001126A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011270: mov     r8d, 53h ; 'S'
 * 00000001C0011276: test    rbx, rbx
 * 00000001C0011279: jz      short loc_1C0011292
 * 00000001C001127B: mov     rax, rdi
 * 00000001C001127E: inc     rax
 * 00000001C0011281: cmp     [rbx+rax*2], r12w
 * 00000001C0011286: jnz     short loc_1C001127E
 * 00000001C0011288: lea     rcx, ds:2[rax*2]
 * 00000001C0011290: jmp     short loc_1C0011295
 * 00000001C0011292: mov     rcx, rbp
 * 00000001C0011295: test    rbx, rbx
 * 00000001C0011298: cmovz   rbx, r13
 * 00000001C001129C: test    rsi, rsi
 * 00000001C001129F: jz      short loc_1C00112B8
 * 00000001C00112A1: mov     rax, rdi
 * 00000001C00112A4: inc     rax
 * 00000001C00112A7: cmp     [rsi+rax*2], r12w
 * 00000001C00112AC: jnz     short loc_1C00112A4
 * 00000001C00112AE: lea     rax, ds:2[rax*2]
 * 00000001C00112B6: jmp     short loc_1C00112BB
 * 00000001C00112B8: mov     rax, rbp
 * 00000001C00112BB: test    rsi, rsi
 * 00000001C00112BE: cmovz   rsi, r13
 * 00000001C00112C2: test    r14, r14
 * 00000001C00112C5: jz      short loc_1C00112DC
 * 00000001C00112C7: inc     rdi
 * 00000001C00112CA: cmp     [r14+rdi*2], r12w
 * 00000001C00112CF: jnz     short loc_1C00112C7
 * 00000001C00112D1: lea     rbp, ds:2[rdi*2]
 * 00000001C00112D9: test    r14, r14
 * 00000001C00112DC: mov     [rsp+98h+var_30], r12
 * 00000001C00112E1: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C00112E8: mov     [rsp+98h+var_38], rcx
 * 00000001C00112ED: cmovz   r14, r13
 * 00000001C00112F1: mov     [rsp+98h+var_40], rbx
 * 00000001C00112F6: mov     edx, 4
 * 00000001C00112FB: mov     [rsp+98h+var_48], rax
 * 00000001C0011300: mov     rcx, r15
 * 00000001C0011303: mov     [rsp+98h+var_50], rsi
 * 00000001C0011308: lea     rax, [rsp+98h+arg_28]
 * 00000001C0011310: mov     [rsp+98h+var_58], rbp
 * 00000001C0011315: mov     [rsp+98h+var_60], r14
 * 00000001C001131A: mov     [rsp+98h+var_68], 8
 * 00000001C0011323: mov     [rsp+98h+var_70], rax
 * 00000001C0011328: mov     word ptr [rsp+98h+var_78], r8w
 * 00000001C001132E: lea     r8d, [rdx-2]
 * 00000001C0011332: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011339: nop     dword ptr [rax+rax+00h]
 * 00000001C001133E: lea     r11, [rsp+98h+var_28]
 * 00000001C0011343: mov     rbx, [r11+30h]
 * 00000001C0011347: mov     rbp, [r11+38h]
 * 00000001C001134B: mov     rsi, [r11+40h]
 * 00000001C001134F: mov     rsp, r11
 * 00000001C0011352: pop     r15
 * 00000001C0011354: pop     r14
 * 00000001C0011356: pop     r13
 * 00000001C0011358: pop     r12
 * 00000001C001135A: pop     rdi
 * 00000001C001135B: retn
 */
