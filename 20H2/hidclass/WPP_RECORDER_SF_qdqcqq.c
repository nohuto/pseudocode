/*
 * XREFs of WPP_RECORDER_SF_qdqcqq @ 0x1C00101D8
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqcqq @ 0x1C00101D8
 * Reason: Hex-Rays returned no pseudocode for 0x1C00101D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00101D8: mov     r11, rsp
 * 00000001C00101DB: mov     [r11+8], rbx
 * 00000001C00101DF: mov     [r11+10h], rsi
 * 00000001C00101E3: mov     [r11+18h], rdi
 * 00000001C00101E7: mov     [r11+20h], r15
 * 00000001C00101EB: push    rbp
 * 00000001C00101EC: lea     rbp, [r11-27h]
 * 00000001C00101F0: sub     rsp, 90h
 * 00000001C00101F7: mov     esi, 4
 * 00000001C00101FC: mov     rbx, rcx
 * 00000001C00101FF: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0010206: lea     edi, [rsi+4]
 * 00000001C0010209: mov     eax, [rcx+2Ch]
 * 00000001C001020C: lea     r15d, [rsi+32h]
 * 00000001C0010210: test    dil, al
 * 00000001C0010213: jz      short loc_1C001028B
 * 00000001C0010215: cmp     [rcx+29h], sil
 * 00000001C0010219: jb      short loc_1C001028B
 * 00000001C001021B: and     qword ptr [r11-18h], 0
 * 00000001C0010220: lea     rdx, [rbp+1Fh+arg_50]
 * 00000001C0010224: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001022B: lea     r8, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0010232: mov     rcx, [rcx+18h]
 * 00000001C0010236: mov     [r11-20h], rdi
 * 00000001C001023A: mov     [r11-28h], rdx
 * 00000001C001023E: lea     rdx, [rbp+1Fh+arg_48]
 * 00000001C0010242: mov     [r11-30h], rdi
 * 00000001C0010246: mov     [r11-38h], rdx
 * 00000001C001024A: lea     rdx, [rbp+1Fh+arg_40]
 * 00000001C001024E: mov     qword ptr [r11-40h], 1
 * 00000001C0010256: mov     [r11-48h], rdx
 * 00000001C001025A: lea     rdx, [rbp+1Fh+arg_38]
 * 00000001C001025E: mov     [r11-50h], rdi
 * 00000001C0010262: mov     [r11-58h], rdx
 * 00000001C0010266: lea     rdx, [rbp+1Fh+arg_30]
 * 00000001C001026A: mov     [r11-60h], rsi
 * 00000001C001026E: mov     [r11-68h], rdx
 * 00000001C0010272: lea     rdx, [rbp+1Fh+arg_28]
 * 00000001C0010276: mov     [r11-70h], rdi
 * 00000001C001027A: mov     [r11-78h], rdx
 * 00000001C001027E: lea     edx, [rsi+27h]
 * 00000001C0010281: movzx   r9d, r15w
 * 00000001C0010285: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001028B: and     qword ptr [rsp+90h+var_8], 0
 * 00000001C0010294: lea     rax, [rbp+1Fh+arg_50]
 * 00000001C0010298: mov     [rsp+90h+var_10], rdi
 * 00000001C00102A0: lea     r9, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C00102A7: mov     [rsp+90h+var_18], rax
 * 00000001C00102AC: mov     r8d, esi
 * 00000001C00102AF: mov     [rsp+90h+var_20], rdi
 * 00000001C00102B4: lea     rax, [rbp+1Fh+arg_48]
 * 00000001C00102B8: mov     [rsp+90h+var_28], rax
 * 00000001C00102BD: mov     edx, esi
 * 00000001C00102BF: mov     [rsp+90h+var_30], 1
 * 00000001C00102C8: lea     rax, [rbp+1Fh+arg_40]
 * 00000001C00102CC: mov     [rsp+90h+var_38], rax
 * 00000001C00102D1: mov     rcx, rbx
 * 00000001C00102D4: mov     [rsp+90h+var_40], rdi
 * 00000001C00102D9: lea     rax, [rbp+1Fh+arg_38]
 * 00000001C00102DD: mov     [rsp+90h+var_48], rax
 * 00000001C00102E2: lea     rax, [rbp+1Fh+arg_30]
 * 00000001C00102E6: mov     [rsp+90h+var_50], rsi
 * 00000001C00102EB: mov     [rsp+90h+var_58], rax
 * 00000001C00102F0: lea     rax, [rbp+1Fh+arg_28]
 * 00000001C00102F4: mov     [rsp+90h+var_60], rdi
 * 00000001C00102F9: mov     [rsp+90h+var_68], rax
 * 00000001C00102FE: mov     word ptr [rsp+90h+var_70], r15w
 * 00000001C0010304: call    cs:__imp_WppAutoLogTrace
 * 00000001C001030B: nop     dword ptr [rax+rax+00h]
 * 00000001C0010310: lea     r11, [rsp+90h+var_s0]
 * 00000001C0010318: mov     rbx, [r11+10h]
 * 00000001C001031C: mov     rsi, [r11+18h]
 * 00000001C0010320: mov     rdi, [r11+20h]
 * 00000001C0010324: mov     r15, [r11+28h]
 * 00000001C0010328: mov     rsp, r11
 * 00000001C001032B: pop     rbp
 * 00000001C001032C: retn
 */
