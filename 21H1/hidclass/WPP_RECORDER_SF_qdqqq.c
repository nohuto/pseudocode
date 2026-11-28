/*
 * XREFs of WPP_RECORDER_SF_qdqqq @ 0x1C001D48C
 * Callers:
 *     EnqueueCollectionWaitWakeIrp @ 0x1C001C0C4 (EnqueueCollectionWaitWakeIrp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqq @ 0x1C001D48C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001D48C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001D48C: mov     r11, rsp
 * 00000001C001D48F: mov     [r11+8], rbx
 * 00000001C001D493: mov     [r11+10h], rbp
 * 00000001C001D497: push    rdi
 * 00000001C001D498: sub     rsp, 80h
 * 00000001C001D49F: mov     rbx, rcx
 * 00000001C001D4A2: mov     ebp, 18h
 * 00000001C001D4A7: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001D4AE: lea     edi, [rbp-10h]
 * 00000001C001D4B1: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001D4B8: jz      short loc_1C001D524
 * 00000001C001D4BA: cmp     byte ptr [rcx+29h], 2
 * 00000001C001D4BE: jb      short loc_1C001D524
 * 00000001C001D4C0: and     qword ptr [r11-18h], 0
 * 00000001C001D4C5: lea     rdx, [r11+50h]
 * 00000001C001D4C9: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001D4D0: lea     r8, WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids
 * 00000001C001D4D7: mov     rcx, [rcx+18h]
 * 00000001C001D4DB: mov     [r11-20h], rdi
 * 00000001C001D4DF: mov     [r11-28h], rdx
 * 00000001C001D4E3: lea     rdx, [r11+48h]
 * 00000001C001D4E7: mov     [r11-30h], rdi
 * 00000001C001D4EB: mov     [r11-38h], rdx
 * 00000001C001D4EF: lea     rdx, [r11+40h]
 * 00000001C001D4F3: mov     [r11-40h], rdi
 * 00000001C001D4F7: mov     [r11-48h], rdx
 * 00000001C001D4FB: lea     rdx, [r11+38h]
 * 00000001C001D4FF: mov     qword ptr [r11-50h], 4
 * 00000001C001D507: mov     [r11-58h], rdx
 * 00000001C001D50B: lea     rdx, [r11+30h]
 * 00000001C001D50F: mov     [r11-60h], rdi
 * 00000001C001D513: mov     [r11-68h], rdx
 * 00000001C001D517: lea     edx, [rbp+13h]
 * 00000001C001D51A: movzx   r9d, bp
 * 00000001C001D51E: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001D524: and     [rsp+88h+var_10], 0
 * 00000001C001D52A: lea     rax, [rsp+88h+arg_48]
 * 00000001C001D532: mov     [rsp+88h+var_18], rdi
 * 00000001C001D537: lea     r9, WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids
 * 00000001C001D53E: mov     [rsp+88h+var_20], rax
 * 00000001C001D543: mov     edx, 2
 * 00000001C001D548: mov     [rsp+88h+var_28], rdi
 * 00000001C001D54D: lea     rax, [rsp+88h+arg_40]
 * 00000001C001D555: mov     [rsp+88h+var_30], rax
 * 00000001C001D55A: mov     rcx, rbx
 * 00000001C001D55D: mov     [rsp+88h+var_38], rdi
 * 00000001C001D562: lea     rax, [rsp+88h+arg_38]
 * 00000001C001D56A: mov     [rsp+88h+var_40], rax
 * 00000001C001D56F: lea     r8d, [rdx+7]
 * 00000001C001D573: mov     [rsp+88h+var_48], 4
 * 00000001C001D57C: lea     rax, [rsp+88h+arg_30]
 * 00000001C001D584: mov     [rsp+88h+var_50], rax
 * 00000001C001D589: lea     rax, [rsp+88h+arg_28]
 * 00000001C001D591: mov     [rsp+88h+var_58], rdi
 * 00000001C001D596: mov     [rsp+88h+var_60], rax
 * 00000001C001D59B: mov     [rsp+88h+var_68], bp
 * 00000001C001D5A0: call    cs:__imp_WppAutoLogTrace
 * 00000001C001D5A7: nop     dword ptr [rax+rax+00h]
 * 00000001C001D5AC: lea     r11, [rsp+88h+var_8]
 * 00000001C001D5B4: mov     rbx, [r11+10h]
 * 00000001C001D5B8: mov     rbp, [r11+18h]
 * 00000001C001D5BC: mov     rsp, r11
 * 00000001C001D5BF: pop     rdi
 * 00000001C001D5C0: retn
 */
