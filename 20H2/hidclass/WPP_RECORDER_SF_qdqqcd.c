/*
 * XREFs of WPP_RECORDER_SF_qdqqcd @ 0x1C0018AD4
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqcd @ 0x1C0018AD4
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018AD4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018AD4: mov     r11, rsp
 * 00000001C0018AD7: mov     [r11+8], rbx
 * 00000001C0018ADB: mov     [r11+10h], rsi
 * 00000001C0018ADF: mov     [r11+18h], rdi
 * 00000001C0018AE3: mov     [r11+20h], r15
 * 00000001C0018AE7: push    rbp
 * 00000001C0018AE8: lea     rbp, [r11-27h]
 * 00000001C0018AEC: sub     rsp, 90h
 * 00000001C0018AF3: mov     edi, 4
 * 00000001C0018AF8: mov     rbx, rcx
 * 00000001C0018AFB: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018B02: lea     esi, [rdi+4]
 * 00000001C0018B05: mov     eax, [rcx+2Ch]
 * 00000001C0018B08: lea     r15d, [rdi+0Fh]
 * 00000001C0018B0C: test    sil, al
 * 00000001C0018B0F: jz      short loc_1C0018B87
 * 00000001C0018B11: cmp     [rcx+29h], dil
 * 00000001C0018B15: jb      short loc_1C0018B87
 * 00000001C0018B17: and     qword ptr [r11-18h], 0
 * 00000001C0018B1C: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0018B20: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0018B27: lea     r8, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018B2E: mov     rcx, [rcx+18h]
 * 00000001C0018B32: mov     [r11-20h], rdi
 * 00000001C0018B36: mov     [r11-28h], rdx
 * 00000001C0018B3A: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0018B3E: mov     qword ptr [r11-30h], 1
 * 00000001C0018B46: mov     [r11-38h], rdx
 * 00000001C0018B4A: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C0018B4E: mov     [r11-40h], rsi
 * 00000001C0018B52: mov     [r11-48h], rdx
 * 00000001C0018B56: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C0018B5A: mov     [r11-50h], rsi
 * 00000001C0018B5E: mov     [r11-58h], rdx
 * 00000001C0018B62: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C0018B66: mov     [r11-60h], rdi
 * 00000001C0018B6A: mov     [r11-68h], rdx
 * 00000001C0018B6E: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0018B72: mov     [r11-70h], rsi
 * 00000001C0018B76: mov     [r11-78h], rdx
 * 00000001C0018B7A: lea     edx, [rdi+27h]
 * 00000001C0018B7D: movzx   r9d, r15w
 * 00000001C0018B81: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018B87: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0018B90: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0018B94: mov     [rsp+90h+var_10], rdi
 * 00000001C0018B9C: lea     r9, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018BA3: mov     [rsp+90h+var_18], rax
 * 00000001C0018BA8: mov     r8d, edi
 * 00000001C0018BAB: mov     [rsp+90h+var_20], 1
 * 00000001C0018BB4: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C0018BB8: mov     [rsp+90h+var_28], rax
 * 00000001C0018BBD: mov     edx, edi
 * 00000001C0018BBF: mov     [rsp+90h+var_30], rsi
 * 00000001C0018BC4: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C0018BC8: mov     [rsp+90h+var_38], rax
 * 00000001C0018BCD: mov     rcx, rbx
 * 00000001C0018BD0: mov     [rsp+90h+var_40], rsi
 * 00000001C0018BD5: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C0018BD9: mov     [rsp+90h+var_48], rax
 * 00000001C0018BDE: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C0018BE2: mov     [rsp+90h+var_50], rdi
 * 00000001C0018BE7: mov     [rsp+90h+var_58], rax
 * 00000001C0018BEC: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C0018BF0: mov     [rsp+90h+var_60], rsi
 * 00000001C0018BF5: mov     [rsp+90h+var_68], rax
 * 00000001C0018BFA: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C0018C00: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018C07: nop     dword ptr [rax+rax+00h]
 * 00000001C0018C0C: lea     r11, [rsp+90h+var_s0]
 * 00000001C0018C14: mov     rbx, [r11+10h]
 * 00000001C0018C18: mov     rsi, [r11+18h]
 * 00000001C0018C1C: mov     rdi, [r11+20h]
 * 00000001C0018C20: mov     r15, [r11+28h]
 * 00000001C0018C24: mov     rsp, r11
 * 00000001C0018C27: pop     rbp
 * 00000001C0018C28: retn
 */
