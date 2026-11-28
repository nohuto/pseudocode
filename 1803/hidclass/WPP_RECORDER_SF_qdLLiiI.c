/*
 * XREFs of WPP_RECORDER_SF_qdLLiiI @ 0x1C000A518
 * Callers:
 *     HidpDistributeInterruptReport @ 0x1C00094DC (HidpDistributeInterruptReport.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdLLiiI @ 0x1C000A518
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A518
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A518: mov     r11, rsp
 * 00000001C000A51B: mov     [r11+8], rbx
 * 00000001C000A51F: mov     [r11+10h], rsi
 * 00000001C000A523: mov     [r11+18h], rdi
 * 00000001C000A527: push    rbp
 * 00000001C000A528: push    r14
 * 00000001C000A52A: push    r15
 * 00000001C000A52C: lea     rbp, [r11-1Fh]
 * 00000001C000A530: sub     rsp, 0A0h
 * 00000001C000A537: mov     rsi, rcx
 * 00000001C000A53A: mov     r14d, 8
 * 00000001C000A540: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A547: movzx   edi, r9w
 * 00000001C000A54B: mov     bl, dl
 * 00000001C000A54D: lea     r15d, [r14-4]
 * 00000001C000A551: mov     eax, [rcx+2Ch]
 * 00000001C000A554: test    al, 10h
 * 00000001C000A556: jz      loc_1C000A5DD
 * 00000001C000A55C: cmp     [rcx+29h], dl
 * 00000001C000A55F: jb      short loc_1C000A5DD
 * 00000001C000A561: and     qword ptr [r11-28h], 0
 * 00000001C000A566: lea     rdx, [rbp+17h+arg_58]
 * 00000001C000A56A: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000A571: lea     r8, WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids
 * 00000001C000A578: mov     rcx, [rcx+18h]
 * 00000001C000A57C: mov     [r11-30h], r14
 * 00000001C000A580: mov     [r11-38h], rdx
 * 00000001C000A584: lea     rdx, [rbp+17h+arg_50]
 * 00000001C000A588: mov     [r11-40h], r14
 * 00000001C000A58C: mov     [r11-48h], rdx
 * 00000001C000A590: lea     rdx, [rbp+17h+arg_48]
 * 00000001C000A594: mov     [r11-50h], r14
 * 00000001C000A598: mov     [r11-58h], rdx
 * 00000001C000A59C: lea     rdx, [rbp+17h+arg_40]
 * 00000001C000A5A0: mov     [r11-60h], r15
 * 00000001C000A5A4: mov     [r11-68h], rdx
 * 00000001C000A5A8: lea     rdx, [rbp+17h+arg_38]
 * 00000001C000A5AC: mov     [r11-70h], r15
 * 00000001C000A5B0: mov     [r11-78h], rdx
 * 00000001C000A5B4: lea     rdx, [rbp+17h+arg_30]
 * 00000001C000A5B8: mov     [r11-80h], r15
 * 00000001C000A5BC: mov     [rsp+0B0h+var_80], rdx
 * 00000001C000A5C1: lea     rdx, [rbp+17h+arg_28]
 * 00000001C000A5C5: mov     [rsp+0B0h+var_88], r14
 * 00000001C000A5CA: mov     [rsp+0B0h+var_90], rdx
 * 00000001C000A5CF: lea     edx, [r14+23h]
 * 00000001C000A5D3: movzx   r9d, r9w
 * 00000001C000A5D7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000A5DD: and     qword ptr [rsp+0B0h+var_18], 0
 * 00000001C000A5E6: lea     rax, [rbp+17h+arg_58]
 * 00000001C000A5EA: mov     [rsp+0B0h+var_20], r14
 * 00000001C000A5F2: lea     r9, WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids
 * 00000001C000A5F9: mov     [rsp+0B0h+var_28], rax
 * 00000001C000A601: mov     r8d, 5
 * 00000001C000A607: mov     [rsp+0B0h+var_30], r14
 * 00000001C000A60F: lea     rax, [rbp+17h+arg_50]
 * 00000001C000A613: mov     [rsp+0B0h+var_38], rax
 * 00000001C000A618: mov     rcx, rsi
 * 00000001C000A61B: mov     [rsp+0B0h+var_40], r14
 * 00000001C000A620: lea     rax, [rbp+17h+arg_48]
 * 00000001C000A624: mov     [rsp+0B0h+var_48], rax
 * 00000001C000A629: lea     rax, [rbp+17h+arg_40]
 * 00000001C000A62D: mov     [rsp+0B0h+var_50], r15
 * 00000001C000A632: mov     [rsp+0B0h+var_58], rax
 * 00000001C000A637: lea     rax, [rbp+17h+arg_38]
 * 00000001C000A63B: mov     [rsp+0B0h+var_60], r15
 * 00000001C000A640: mov     [rsp+0B0h+var_68], rax
 * 00000001C000A645: lea     rax, [rbp+17h+arg_30]
 * 00000001C000A649: mov     [rsp+0B0h+var_70], r15
 * 00000001C000A64E: mov     [rsp+0B0h+var_78], rax
 * 00000001C000A653: lea     rax, [rbp+17h+arg_28]
 * 00000001C000A657: mov     [rsp+0B0h+var_80], r14
 * 00000001C000A65C: mov     [rsp+0B0h+var_88], rax
 * 00000001C000A661: movzx   edx, bl
 * 00000001C000A664: mov     word ptr [rsp+0B0h+var_90], di
 * 00000001C000A669: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A66F: lea     r11, [rsp+0B0h+var_10]
 * 00000001C000A677: mov     rbx, [r11+20h]
 * 00000001C000A67B: mov     rsi, [r11+28h]
 * 00000001C000A67F: mov     rdi, [r11+30h]
 * 00000001C000A683: mov     rsp, r11
 * 00000001C000A686: pop     r15
 * 00000001C000A688: pop     r14
 * 00000001C000A68A: pop     rbp
 * 00000001C000A68B: retn
 */
