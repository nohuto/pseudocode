/*
 * XREFs of WPP_RECORDER_SF_qdqqc @ 0x1C0014134
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 *     HidpIrpMajorDefault @ 0x1C00133E8 (HidpIrpMajorDefault.c)
 *     HidpIrpMajorWrite @ 0x1C0018F34 (HidpIrpMajorWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdqqc @ 0x1C0014134
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014134
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014134: mov     r11, rsp
 * 00000001C0014137: mov     [r11+8], rbx
 * 00000001C001413B: mov     [r11+10h], rbp
 * 00000001C001413F: mov     [r11+18h], rsi
 * 00000001C0014143: push    rdi
 * 00000001C0014144: sub     rsp, 80h
 * 00000001C001414B: mov     rsi, rcx
 * 00000001C001414E: mov     ebp, 8
 * 00000001C0014153: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001415A: movzx   edi, r9w
 * 00000001C001415E: mov     bl, dl
 * 00000001C0014160: mov     eax, [rcx+2Ch]
 * 00000001C0014163: test    bpl, al
 * 00000001C0014166: jz      short loc_1C00141D6
 * 00000001C0014168: cmp     [rcx+29h], dl
 * 00000001C001416B: jb      short loc_1C00141D6
 * 00000001C001416D: and     qword ptr [r11-18h], 0
 * 00000001C0014172: lea     rdx, [r11+50h]
 * 00000001C0014176: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001417D: mov     r8, [rsp+88h+arg_20]
 * 00000001C0014185: mov     rcx, [rcx+18h]
 * 00000001C0014189: mov     qword ptr [r11-20h], 1
 * 00000001C0014191: mov     [r11-28h], rdx
 * 00000001C0014195: lea     rdx, [r11+48h]
 * 00000001C0014199: mov     [r11-30h], rbp
 * 00000001C001419D: mov     [r11-38h], rdx
 * 00000001C00141A1: lea     rdx, [r11+40h]
 * 00000001C00141A5: mov     [r11-40h], rbp
 * 00000001C00141A9: mov     [r11-48h], rdx
 * 00000001C00141AD: lea     rdx, [r11+38h]
 * 00000001C00141B1: mov     qword ptr [r11-50h], 4
 * 00000001C00141B9: mov     [r11-58h], rdx
 * 00000001C00141BD: lea     rdx, [r11+30h]
 * 00000001C00141C1: mov     [r11-60h], rbp
 * 00000001C00141C5: mov     [r11-68h], rdx
 * 00000001C00141C9: lea     edx, [rbp+23h]
 * 00000001C00141CC: movzx   r9d, r9w
 * 00000001C00141D0: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00141D6: and     [rsp+88h+var_10], 0
 * 00000001C00141DC: lea     rax, [rsp+88h+arg_48]
 * 00000001C00141E4: mov     r9, [rsp+88h+arg_20]
 * 00000001C00141EC: mov     r8d, 4
 * 00000001C00141F2: mov     [rsp+88h+var_18], 1
 * 00000001C00141FB: mov     rcx, rsi
 * 00000001C00141FE: mov     [rsp+88h+var_20], rax
 * 00000001C0014203: lea     rax, [rsp+88h+arg_40]
 * 00000001C001420B: mov     [rsp+88h+var_28], rbp
 * 00000001C0014210: mov     [rsp+88h+var_30], rax
 * 00000001C0014215: lea     rax, [rsp+88h+arg_38]
 * 00000001C001421D: mov     [rsp+88h+var_38], rbp
 * 00000001C0014222: mov     [rsp+88h+var_40], rax
 * 00000001C0014227: lea     rax, [rsp+88h+arg_30]
 * 00000001C001422F: mov     [rsp+88h+var_48], 4
 * 00000001C0014238: mov     [rsp+88h+var_50], rax
 * 00000001C001423D: lea     rax, [rsp+88h+arg_28]
 * 00000001C0014245: mov     [rsp+88h+var_58], rbp
 * 00000001C001424A: mov     [rsp+88h+var_60], rax
 * 00000001C001424F: movzx   edx, bl
 * 00000001C0014252: mov     [rsp+88h+var_68], di
 * 00000001C0014257: call    cs:__imp_WppAutoLogTrace
 * 00000001C001425E: nop     dword ptr [rax+rax+00h]
 * 00000001C0014263: lea     r11, [rsp+88h+var_8]
 * 00000001C001426B: mov     rbx, [r11+10h]
 * 00000001C001426F: mov     rbp, [r11+18h]
 * 00000001C0014273: mov     rsi, [r11+20h]
 * 00000001C0014277: mov     rsp, r11
 * 00000001C001427A: pop     rdi
 * 00000001C001427B: retn
 */
