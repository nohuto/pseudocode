/*
 * XREFs of WPP_RECORDER_SF_qqq @ 0x1C00090EC
 * Callers:
 *     HidpCallDriverSynchronous @ 0x1C0026BB8 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqq @ 0x1C00090EC
 * Reason: Hex-Rays returned no pseudocode for 0x1C00090EC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00090EC: mov     r11, rsp
 * 00000001C00090EF: mov     [r11+8], rbx
 * 00000001C00090F3: mov     [r11+10h], rsi
 * 00000001C00090F7: push    rdi
 * 00000001C00090F8: sub     rsp, 60h
 * 00000001C00090FC: mov     rbx, rcx
 * 00000001C00090FF: mov     esi, 0Eh
 * 00000001C0009104: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000910B: lea     edi, [rsi-6]
 * 00000001C000910E: mov     eax, [rcx+2Ch]
 * 00000001C0009111: test    dil, al
 * 00000001C0009114: jz      short loc_1C0009164
 * 00000001C0009116: cmp     byte ptr [rcx+29h], 3
 * 00000001C000911A: jb      short loc_1C0009164
 * 00000001C000911C: and     qword ptr [r11-18h], 0
 * 00000001C0009121: lea     rdx, [r11+40h]
 * 00000001C0009125: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C000912C: lea     r8, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C0009133: mov     rcx, [rcx+18h]
 * 00000001C0009137: mov     [r11-20h], rdi
 * 00000001C000913B: mov     [r11-28h], rdx
 * 00000001C000913F: lea     rdx, [r11+38h]
 * 00000001C0009143: mov     [r11-30h], rdi
 * 00000001C0009147: mov     [r11-38h], rdx
 * 00000001C000914B: lea     rdx, [r11+30h]
 * 00000001C000914F: mov     [r11-40h], rdi
 * 00000001C0009153: mov     [r11-48h], rdx
 * 00000001C0009157: lea     edx, [rsi+1Dh]
 * 00000001C000915A: movzx   r9d, si
 * 00000001C000915E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0009164: and     [rsp+68h+var_10], 0
 * 00000001C000916A: lea     rax, [rsp+68h+arg_38]
 * 00000001C0009172: mov     [rsp+68h+var_18], rdi
 * 00000001C0009177: lea     r9, WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids
 * 00000001C000917E: mov     [rsp+68h+var_20], rax
 * 00000001C0009183: mov     edx, 3
 * 00000001C0009188: mov     [rsp+68h+var_28], rdi
 * 00000001C000918D: lea     rax, [rsp+68h+arg_30]
 * 00000001C0009195: mov     [rsp+68h+var_30], rax
 * 00000001C000919A: mov     rcx, rbx
 * 00000001C000919D: lea     rax, [rsp+68h+arg_28]
 * 00000001C00091A5: mov     [rsp+68h+var_38], rdi
 * 00000001C00091AA: mov     [rsp+68h+var_40], rax
 * 00000001C00091AF: lea     r8d, [rdx+1]
 * 00000001C00091B3: mov     [rsp+68h+var_48], si
 * 00000001C00091B8: call    cs:__imp_WppAutoLogTrace
 * 00000001C00091BE: mov     rbx, [rsp+68h+arg_0]
 * 00000001C00091C3: mov     rsi, [rsp+68h+arg_8]
 * 00000001C00091C8: add     rsp, 60h
 * 00000001C00091CC: pop     rdi
 * 00000001C00091CD: retn
 */
