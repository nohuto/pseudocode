/*
 * XREFs of WPP_RECORDER_SF_qqc @ 0x1C0018EA8
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C00177AC (HidpIrpMajorDefault.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqc @ 0x1C0018EA8
 * Reason: Hex-Rays returned no pseudocode for 0x1C0018EA8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0018EA8: mov     r11, rsp
 * 00000001C0018EAB: mov     [r11+8], rbx
 * 00000001C0018EAF: mov     [r11+10h], rsi
 * 00000001C0018EB3: push    rdi
 * 00000001C0018EB4: sub     rsp, 60h
 * 00000001C0018EB8: mov     rdi, rcx
 * 00000001C0018EBB: movzx   ebx, r9w
 * 00000001C0018EBF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0018EC6: mov     esi, 8
 * 00000001C0018ECB: mov     eax, [rcx+2Ch]
 * 00000001C0018ECE: test    sil, al
 * 00000001C0018ED1: jz      short loc_1C0018F24
 * 00000001C0018ED3: cmp     byte ptr [rcx+29h], 5
 * 00000001C0018ED7: jb      short loc_1C0018F24
 * 00000001C0018ED9: and     qword ptr [r11-18h], 0
 * 00000001C0018EDE: lea     rdx, [r11+40h]
 * 00000001C0018EE2: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0018EE9: lea     r8, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018EF0: mov     rcx, [rcx+18h]
 * 00000001C0018EF4: mov     r9d, ebx
 * 00000001C0018EF7: mov     qword ptr [r11-20h], 1
 * 00000001C0018EFF: mov     [r11-28h], rdx
 * 00000001C0018F03: lea     rdx, [r11+38h]
 * 00000001C0018F07: mov     [r11-30h], rsi
 * 00000001C0018F0B: mov     [r11-38h], rdx
 * 00000001C0018F0F: lea     rdx, [r11+30h]
 * 00000001C0018F13: mov     [r11-40h], rsi
 * 00000001C0018F17: mov     [r11-48h], rdx
 * 00000001C0018F1B: lea     edx, [rsi+23h]
 * 00000001C0018F1E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0018F24: and     [rsp+68h+var_10], 0
 * 00000001C0018F2A: lea     rax, [rsp+68h+arg_38]
 * 00000001C0018F32: mov     [rsp+68h+var_18], 1
 * 00000001C0018F3B: lea     r9, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0018F42: mov     [rsp+68h+var_20], rax
 * 00000001C0018F47: mov     edx, 5
 * 00000001C0018F4C: mov     [rsp+68h+var_28], rsi
 * 00000001C0018F51: lea     rax, [rsp+68h+arg_30]
 * 00000001C0018F59: mov     [rsp+68h+var_30], rax
 * 00000001C0018F5E: mov     rcx, rdi
 * 00000001C0018F61: lea     rax, [rsp+68h+arg_28]
 * 00000001C0018F69: mov     [rsp+68h+var_38], rsi
 * 00000001C0018F6E: mov     [rsp+68h+var_40], rax
 * 00000001C0018F73: lea     r8d, [rdx-1]
 * 00000001C0018F77: mov     [rsp+68h+var_48], bx
 * 00000001C0018F7C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0018F83: nop     dword ptr [rax+rax+00h]
 * 00000001C0018F88: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0018F8D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0018F92: add     rsp, 60h
 * 00000001C0018F96: pop     rdi
 * 00000001C0018F97: retn
 */
