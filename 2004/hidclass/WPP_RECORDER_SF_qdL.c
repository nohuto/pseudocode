/*
 * XREFs of WPP_RECORDER_SF_qdL @ 0x1C001BD78
 * Callers:
 *     AllocDeviceResources @ 0x1C0032B9C (AllocDeviceResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdL @ 0x1C001BD78
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BD78
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BD78: mov     r11, rsp
 * 00000001C001BD7B: mov     [r11+8], rbx
 * 00000001C001BD7F: mov     [r11+10h], rbp
 * 00000001C001BD83: push    rdi
 * 00000001C001BD84: sub     rsp, 60h
 * 00000001C001BD88: mov     rbx, rcx
 * 00000001C001BD8B: mov     ebp, 0Bh
 * 00000001C001BD90: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001BD97: lea     edi, [rbp-7]
 * 00000001C001BD9A: mov     eax, [rcx+2Ch]
 * 00000001C001BD9D: test    al, 2
 * 00000001C001BD9F: jz      short loc_1C001BDF3
 * 00000001C001BDA1: cmp     byte ptr [rcx+29h], 3
 * 00000001C001BDA5: jb      short loc_1C001BDF3
 * 00000001C001BDA7: and     qword ptr [r11-18h], 0
 * 00000001C001BDAC: lea     rdx, [r11+40h]
 * 00000001C001BDB0: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001BDB7: lea     r8, WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids
 * 00000001C001BDBE: mov     rcx, [rcx+18h]
 * 00000001C001BDC2: mov     [r11-20h], rdi
 * 00000001C001BDC6: mov     [r11-28h], rdx
 * 00000001C001BDCA: lea     rdx, [r11+38h]
 * 00000001C001BDCE: mov     [r11-30h], rdi
 * 00000001C001BDD2: mov     [r11-38h], rdx
 * 00000001C001BDD6: lea     rdx, [r11+30h]
 * 00000001C001BDDA: mov     qword ptr [r11-40h], 8
 * 00000001C001BDE2: mov     [r11-48h], rdx
 * 00000001C001BDE6: lea     edx, [rbp+20h]
 * 00000001C001BDE9: movzx   r9d, bp
 * 00000001C001BDED: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BDF3: and     [rsp+68h+var_10], 0
 * 00000001C001BDF9: lea     rax, [rsp+68h+arg_38]
 * 00000001C001BE01: mov     [rsp+68h+var_18], rdi
 * 00000001C001BE06: lea     r9, WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids
 * 00000001C001BE0D: mov     [rsp+68h+var_20], rax
 * 00000001C001BE12: mov     edx, 3
 * 00000001C001BE17: mov     [rsp+68h+var_28], rdi
 * 00000001C001BE1C: lea     rax, [rsp+68h+arg_30]
 * 00000001C001BE24: mov     [rsp+68h+var_30], rax
 * 00000001C001BE29: mov     rcx, rbx
 * 00000001C001BE2C: lea     rax, [rsp+68h+arg_28]
 * 00000001C001BE34: mov     [rsp+68h+var_38], 8
 * 00000001C001BE3D: mov     [rsp+68h+var_40], rax
 * 00000001C001BE42: lea     r8d, [rdx-1]
 * 00000001C001BE46: mov     [rsp+68h+var_48], bp
 * 00000001C001BE4B: call    cs:__imp_WppAutoLogTrace
 * 00000001C001BE52: nop     dword ptr [rax+rax+00h]
 * 00000001C001BE57: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001BE5C: mov     rbp, [rsp+68h+arg_8]
 * 00000001C001BE61: add     rsp, 60h
 * 00000001C001BE65: pop     rdi
 * 00000001C001BE66: retn
 */
