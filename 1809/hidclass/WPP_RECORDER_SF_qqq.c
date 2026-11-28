/*
 * XREFs of WPP_RECORDER_SF_qqq @ 0x1C0014C80
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C002B640 (HidpQueryIdForClientPdo.c)
 *     HidpCallDriverSynchronous @ 0x1C002E580 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqq @ 0x1C0014C80
 * Reason: Hex-Rays returned no pseudocode for 0x1C0014C80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0014C80: mov     r11, rsp
 * 00000001C0014C83: mov     [r11+8], rbx
 * 00000001C0014C87: mov     [r11+10h], rsi
 * 00000001C0014C8B: push    rdi
 * 00000001C0014C8C: sub     rsp, 60h
 * 00000001C0014C90: mov     rbx, rcx
 * 00000001C0014C93: mov     esi, 0Eh
 * 00000001C0014C98: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C0014C9F: lea     edi, [rsi-6]
 * 00000001C0014CA2: mov     eax, [rcx+2Ch]
 * 00000001C0014CA5: test    dil, al
 * 00000001C0014CA8: jz      short loc_1C0014CF8
 * 00000001C0014CAA: cmp     byte ptr [rcx+29h], 3
 * 00000001C0014CAE: jb      short loc_1C0014CF8
 * 00000001C0014CB0: and     qword ptr [r11-18h], 0
 * 00000001C0014CB5: lea     rdx, [r11+40h]
 * 00000001C0014CB9: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0014CC0: lea     r8, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C0014CC7: mov     rcx, [rcx+18h]
 * 00000001C0014CCB: mov     [r11-20h], rdi
 * 00000001C0014CCF: mov     [r11-28h], rdx
 * 00000001C0014CD3: lea     rdx, [r11+38h]
 * 00000001C0014CD7: mov     [r11-30h], rdi
 * 00000001C0014CDB: mov     [r11-38h], rdx
 * 00000001C0014CDF: lea     rdx, [r11+30h]
 * 00000001C0014CE3: mov     [r11-40h], rdi
 * 00000001C0014CE7: mov     [r11-48h], rdx
 * 00000001C0014CEB: lea     edx, [rsi+1Dh]
 * 00000001C0014CEE: movzx   r9d, si
 * 00000001C0014CF2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0014CF8: and     [rsp+68h+var_10], 0
 * 00000001C0014CFE: lea     rax, [rsp+68h+arg_38]
 * 00000001C0014D06: mov     [rsp+68h+var_18], rdi
 * 00000001C0014D0B: lea     r9, WPP_85dccc97a73d332eaf63c35536d93312_Traceguids
 * 00000001C0014D12: mov     [rsp+68h+var_20], rax
 * 00000001C0014D17: mov     edx, 3
 * 00000001C0014D1C: mov     [rsp+68h+var_28], rdi
 * 00000001C0014D21: lea     rax, [rsp+68h+arg_30]
 * 00000001C0014D29: mov     [rsp+68h+var_30], rax
 * 00000001C0014D2E: mov     rcx, rbx
 * 00000001C0014D31: lea     rax, [rsp+68h+arg_28]
 * 00000001C0014D39: mov     [rsp+68h+var_38], rdi
 * 00000001C0014D3E: mov     [rsp+68h+var_40], rax
 * 00000001C0014D43: lea     r8d, [rdx+1]
 * 00000001C0014D47: mov     [rsp+68h+var_48], si
 * 00000001C0014D4C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0014D53: nop     dword ptr [rax+rax+00h]
 * 00000001C0014D58: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0014D5D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0014D62: add     rsp, 60h
 * 00000001C0014D66: pop     rdi
 * 00000001C0014D67: retn
 */
