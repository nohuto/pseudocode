/*
 * XREFs of WPP_RECORDER_SF_qdqqdI @ 0x1C00113B8
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0011080 (HidpInterruptWriteComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqdI @ 0x1C00113B8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00113B8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00113B8: mov     r11, rsp
 * 00000001C00113BB: mov     [r11+8], rbx
 * 00000001C00113BF: mov     [r11+10h], rsi
 * 00000001C00113C3: mov     [r11+18h], rdi
 * 00000001C00113C7: mov     [r11+20h], r14
 * 00000001C00113CB: push    rbp
 * 00000001C00113CC: lea     rbp, [r11-27h]
 * 00000001C00113D0: sub     rsp, 90h
 * 00000001C00113D7: mov     edi, 4
 * 00000001C00113DC: mov     rbx, rcx
 * 00000001C00113DF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00113E6: lea     esi, [rdi+4]
 * 00000001C00113E9: mov     eax, [rcx+2Ch]
 * 00000001C00113EC: lea     r14d, [rdi+7]
 * 00000001C00113F0: test    al, 20h
 * 00000001C00113F2: jz      short loc_1C0011466
 * 00000001C00113F4: cmp     [rcx+29h], dil
 * 00000001C00113F8: jb      short loc_1C0011466
 * 00000001C00113FA: and     qword ptr [r11-18h], 0
 * 00000001C00113FF: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0011403: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C001140A: lea     r8, WPP_9068a41614583375b70a8f75ab922b94_Traceguids
 * 00000001C0011411: mov     rcx, [rcx+18h]
 * 00000001C0011415: mov     [r11-20h], rsi
 * 00000001C0011419: mov     [r11-28h], rdx
 * 00000001C001141D: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0011421: mov     [r11-30h], rdi
 * 00000001C0011425: mov     [r11-38h], rdx
 * 00000001C0011429: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001142D: mov     [r11-40h], rsi
 * 00000001C0011431: mov     [r11-48h], rdx
 * 00000001C0011435: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0011439: mov     [r11-50h], rsi
 * 00000001C001143D: mov     [r11-58h], rdx
 * 00000001C0011441: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0011445: mov     [r11-60h], rdi
 * 00000001C0011449: mov     [r11-68h], rdx
 * 00000001C001144D: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0011451: mov     [r11-70h], rsi
 * 00000001C0011455: mov     [r11-78h], rdx
 * 00000001C0011459: lea     edx, [rdi+27h]
 * 00000001C001145C: movzx   r9d, r14w
 * 00000001C0011460: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011466: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C001146F: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0011473: mov     [rsp+90h+var_10], rsi
 * 00000001C001147B: lea     r9, WPP_9068a41614583375b70a8f75ab922b94_Traceguids
 * 00000001C0011482: mov     [rsp+90h+var_18], rax
 * 00000001C0011487: mov     r8d, 6
 * 00000001C001148D: mov     [rsp+90h+var_20], rdi
 * 00000001C0011492: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0011496: mov     [rsp+90h+var_28], rax
 * 00000001C001149B: mov     edx, edi
 * 00000001C001149D: mov     [rsp+90h+var_30], rsi
 * 00000001C00114A2: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00114A6: mov     [rsp+90h+var_38], rax
 * 00000001C00114AB: mov     rcx, rbx
 * 00000001C00114AE: mov     [rsp+90h+var_40], rsi
 * 00000001C00114B3: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00114B7: mov     [rsp+90h+var_48], rax
 * 00000001C00114BC: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00114C0: mov     [rsp+90h+var_50], rdi
 * 00000001C00114C5: mov     [rsp+90h+var_58], rax
 * 00000001C00114CA: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00114CE: mov     [rsp+90h+var_60], rsi
 * 00000001C00114D3: mov     [rsp+90h+var_68], rax
 * 00000001C00114D8: mov     word ptr [rsp+90h+var_70], r14w
 * 00000001C00114DE: call    cs:__imp_WppAutoLogTrace
 * 00000001C00114E4: lea     r11, [rsp+90h+var_s0]
 * 00000001C00114EC: mov     rbx, [r11+10h]
 * 00000001C00114F0: mov     rsi, [r11+18h]
 * 00000001C00114F4: mov     rdi, [r11+20h]
 * 00000001C00114F8: mov     r14, [r11+28h]
 * 00000001C00114FC: mov     rsp, r11
 * 00000001C00114FF: pop     rbp
 * 00000001C0011500: retn
 */
