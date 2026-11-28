/*
 * XREFs of WPP_RECORDER_SF_qdqdLLll @ 0x1C00118F0
 * Callers:
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1C0011428 (HidpFdoNotifyPdoClientInputSuppression.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqdLLll @ 0x1C00118F0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00118F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00118F0: mov     r11, rsp
 * 00000001C00118F3: mov     [r11+8], rbx
 * 00000001C00118F7: mov     [r11+10h], rsi
 * 00000001C00118FB: mov     [r11+18h], rdi
 * 00000001C00118FF: mov     [r11+20h], r14
 * 00000001C0011903: push    rbp
 * 00000001C0011904: lea     rbp, [r11-17h]
 * 00000001C0011908: sub     rsp, 0B0h
 * 00000001C001190F: mov     edi, 4
 * 00000001C0011914: mov     rbx, rcx
 * 00000001C0011917: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001191E: lea     esi, [rdi+4]
 * 00000001C0011921: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0011928: lea     r14d, [rdi+2Fh]
 * 00000001C001192C: jz      loc_1C00119C3
 * 00000001C0011932: cmp     [rcx+29h], dil
 * 00000001C0011936: jb      loc_1C00119C3
 * 00000001C001193C: and     qword ptr [r11-18h], 0
 * 00000001C0011941: lea     rdx, [rbp+0Fh+arg_60]
 * 00000001C0011945: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001194C: lea     r8, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C0011953: mov     rcx, [rcx+18h]
 * 00000001C0011957: mov     [r11-20h], rdi
 * 00000001C001195B: mov     [r11-28h], rdx
 * 00000001C001195F: lea     rdx, [rbp+0Fh+arg_58]
 * 00000001C0011963: mov     [r11-30h], rdi
 * 00000001C0011967: mov     [r11-38h], rdx
 * 00000001C001196B: lea     rdx, [rbp+0Fh+arg_50]
 * 00000001C001196F: mov     [r11-40h], rdi
 * 00000001C0011973: mov     [r11-48h], rdx
 * 00000001C0011977: lea     rdx, [rbp+0Fh+arg_48]
 * 00000001C001197B: mov     [r11-50h], rdi
 * 00000001C001197F: mov     [r11-58h], rdx
 * 00000001C0011983: lea     rdx, [rbp+0Fh+arg_40]
 * 00000001C0011987: mov     [r11-60h], rdi
 * 00000001C001198B: mov     [r11-68h], rdx
 * 00000001C001198F: lea     rdx, [rbp+0Fh+arg_38]
 * 00000001C0011993: mov     [r11-70h], rsi
 * 00000001C0011997: mov     [r11-78h], rdx
 * 00000001C001199B: lea     rdx, [rbp+0Fh+arg_30]
 * 00000001C001199F: mov     [r11-80h], rdi
 * 00000001C00119A3: mov     [rsp+0B0h+var_80], rdx
 * 00000001C00119A8: lea     rdx, [rbp+0Fh+arg_28]
 * 00000001C00119AC: mov     [rsp+0B0h+var_88], rsi
 * 00000001C00119B1: mov     [rsp+0B0h+var_90], rdx
 * 00000001C00119B6: lea     edx, [rdi+27h]
 * 00000001C00119B9: movzx   r9d, r14w
 * 00000001C00119BD: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00119C3: and     qword ptr [rsp+0B0h+var_8], 0
 * 00000001C00119CC: lea     rax, [rbp+0Fh+arg_60]
 * 00000001C00119D0: mov     [rsp+0B0h+var_10], rdi
 * 00000001C00119D8: lea     r9, WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids
 * 00000001C00119DF: mov     [rsp+0B0h+var_18], rax
 * 00000001C00119E7: mov     r8d, 9
 * 00000001C00119ED: mov     [rsp+0B0h+var_20], rdi
 * 00000001C00119F5: lea     rax, [rbp+0Fh+arg_58]
 * 00000001C00119F9: mov     [rsp+0B0h+var_28], rax
 * 00000001C0011A01: mov     edx, edi
 * 00000001C0011A03: mov     [rsp+0B0h+var_30], rdi
 * 00000001C0011A0B: lea     rax, [rbp+0Fh+arg_50]
 * 00000001C0011A0F: mov     [rsp+0B0h+var_38], rax
 * 00000001C0011A14: mov     rcx, rbx
 * 00000001C0011A17: mov     [rsp+0B0h+var_40], rdi
 * 00000001C0011A1C: lea     rax, [rbp+0Fh+arg_48]
 * 00000001C0011A20: mov     [rsp+0B0h+var_48], rax
 * 00000001C0011A25: lea     rax, [rbp+0Fh+arg_40]
 * 00000001C0011A29: mov     [rsp+0B0h+var_50], rdi
 * 00000001C0011A2E: mov     [rsp+0B0h+var_58], rax
 * 00000001C0011A33: lea     rax, [rbp+0Fh+arg_38]
 * 00000001C0011A37: mov     [rsp+0B0h+var_60], rsi
 * 00000001C0011A3C: mov     [rsp+0B0h+var_68], rax
 * 00000001C0011A41: lea     rax, [rbp+0Fh+arg_30]
 * 00000001C0011A45: mov     [rsp+0B0h+var_70], rdi
 * 00000001C0011A4A: mov     [rsp+0B0h+var_78], rax
 * 00000001C0011A4F: lea     rax, [rbp+0Fh+arg_28]
 * 00000001C0011A53: mov     [rsp+0B0h+var_80], rsi
 * 00000001C0011A58: mov     [rsp+0B0h+var_88], rax
 * 00000001C0011A5D: mov     word ptr [rsp+0B0h+var_90], r14w
 * 00000001C0011A63: call    cs:__imp_WppAutoLogTrace
 * 00000001C0011A6A: nop     dword ptr [rax+rax+00h]
 * 00000001C0011A6F: lea     r11, [rsp+0B0h+var_s0]
 * 00000001C0011A77: mov     rbx, [r11+10h]
 * 00000001C0011A7B: mov     rsi, [r11+18h]
 * 00000001C0011A7F: mov     rdi, [r11+20h]
 * 00000001C0011A83: mov     r14, [r11+28h]
 * 00000001C0011A87: mov     rsp, r11
 * 00000001C0011A8A: pop     rbp
 * 00000001C0011A8B: retn
 */
