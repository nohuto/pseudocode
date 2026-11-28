/*
 * XREFs of WPP_RECORDER_SF_qdqLc @ 0x1C000A694
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqLc @ 0x1C000A694
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A694
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A694: mov     r11, rsp
 * 00000001C000A697: mov     [r11+8], rbx
 * 00000001C000A69B: mov     [r11+10h], rsi
 * 00000001C000A69F: mov     [r11+18h], rdi
 * 00000001C000A6A3: push    r14
 * 00000001C000A6A5: sub     rsp, 80h
 * 00000001C000A6AC: mov     edi, 4
 * 00000001C000A6B1: mov     rbx, rcx
 * 00000001C000A6B4: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000A6BB: lea     esi, [rdi+4]
 * 00000001C000A6BE: mov     eax, [rcx+2Ch]
 * 00000001C000A6C1: lea     r14d, [rdi+13h]
 * 00000001C000A6C5: test    al, 10h
 * 00000001C000A6C7: jz      short loc_1C000A733
 * 00000001C000A6C9: cmp     byte ptr [rcx+29h], 2
 * 00000001C000A6CD: jb      short loc_1C000A733
 * 00000001C000A6CF: and     qword ptr [r11-18h], 0
 * 00000001C000A6D4: lea     rdx, [r11+50h]
 * 00000001C000A6D8: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000A6DF: lea     r8, WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids
 * 00000001C000A6E6: mov     rcx, [rcx+18h]
 * 00000001C000A6EA: mov     qword ptr [r11-20h], 1
 * 00000001C000A6F2: mov     [r11-28h], rdx
 * 00000001C000A6F6: lea     rdx, [r11+48h]
 * 00000001C000A6FA: mov     [r11-30h], rdi
 * 00000001C000A6FE: mov     [r11-38h], rdx
 * 00000001C000A702: lea     rdx, [r11+40h]
 * 00000001C000A706: mov     [r11-40h], rsi
 * 00000001C000A70A: mov     [r11-48h], rdx
 * 00000001C000A70E: lea     rdx, [r11+38h]
 * 00000001C000A712: mov     [r11-50h], rdi
 * 00000001C000A716: mov     [r11-58h], rdx
 * 00000001C000A71A: lea     rdx, [r11+30h]
 * 00000001C000A71E: mov     [r11-60h], rsi
 * 00000001C000A722: mov     [r11-68h], rdx
 * 00000001C000A726: lea     edx, [rdi+27h]
 * 00000001C000A729: movzx   r9d, r14w
 * 00000001C000A72D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000A733: and     [rsp+88h+var_10], 0
 * 00000001C000A739: lea     rax, [rsp+88h+arg_48]
 * 00000001C000A741: mov     [rsp+88h+var_18], 1
 * 00000001C000A74A: lea     r9, WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids
 * 00000001C000A751: mov     [rsp+88h+var_20], rax
 * 00000001C000A756: mov     edx, 2
 * 00000001C000A75B: mov     [rsp+88h+var_28], rdi
 * 00000001C000A760: lea     rax, [rsp+88h+arg_40]
 * 00000001C000A768: mov     [rsp+88h+var_30], rax
 * 00000001C000A76D: mov     rcx, rbx
 * 00000001C000A770: mov     [rsp+88h+var_38], rsi
 * 00000001C000A775: lea     rax, [rsp+88h+arg_38]
 * 00000001C000A77D: mov     [rsp+88h+var_40], rax
 * 00000001C000A782: lea     r8d, [rdx+3]
 * 00000001C000A786: mov     [rsp+88h+var_48], rdi
 * 00000001C000A78B: lea     rax, [rsp+88h+arg_30]
 * 00000001C000A793: mov     [rsp+88h+var_50], rax
 * 00000001C000A798: lea     rax, [rsp+88h+arg_28]
 * 00000001C000A7A0: mov     [rsp+88h+var_58], rsi
 * 00000001C000A7A5: mov     [rsp+88h+var_60], rax
 * 00000001C000A7AA: mov     [rsp+88h+var_68], r14w
 * 00000001C000A7B0: call    cs:__imp_WppAutoLogTrace
 * 00000001C000A7B6: lea     r11, [rsp+88h+var_8]
 * 00000001C000A7BE: mov     rbx, [r11+10h]
 * 00000001C000A7C2: mov     rsi, [r11+18h]
 * 00000001C000A7C6: mov     rdi, [r11+20h]
 * 00000001C000A7CA: mov     rsp, r11
 * 00000001C000A7CD: pop     r14
 * 00000001C000A7CF: retn
 */
