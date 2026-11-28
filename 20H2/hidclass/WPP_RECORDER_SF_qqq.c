/*
 * XREFs of WPP_RECORDER_SF_qqq @ 0x1C0019150
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C00325F0 (HidpQueryIdForClientPdo.c)
 *     HidpCallDriverSynchronous @ 0x1C00376F0 (HidpCallDriverSynchronous.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqq @ 0x1C0019150
 * Reason: Hex-Rays returned no pseudocode for 0x1C0019150
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0019150: mov     r11, rsp
 * 00000001C0019153: mov     [r11+8], rbx
 * 00000001C0019157: mov     [r11+10h], rsi
 * 00000001C001915B: push    rdi
 * 00000001C001915C: sub     rsp, 60h
 * 00000001C0019160: mov     rbx, rcx
 * 00000001C0019163: mov     esi, 0Eh
 * 00000001C0019168: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001916F: lea     edi, [rsi-6]
 * 00000001C0019172: mov     eax, [rcx+2Ch]
 * 00000001C0019175: test    dil, al
 * 00000001C0019178: jz      short loc_1C00191C8
 * 00000001C001917A: cmp     byte ptr [rcx+29h], 3
 * 00000001C001917E: jb      short loc_1C00191C8
 * 00000001C0019180: and     qword ptr [r11-18h], 0
 * 00000001C0019185: lea     rdx, [r11+40h]
 * 00000001C0019189: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C0019190: lea     r8, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C0019197: mov     rcx, [rcx+18h]
 * 00000001C001919B: mov     [r11-20h], rdi
 * 00000001C001919F: mov     [r11-28h], rdx
 * 00000001C00191A3: lea     rdx, [r11+38h]
 * 00000001C00191A7: mov     [r11-30h], rdi
 * 00000001C00191AB: mov     [r11-38h], rdx
 * 00000001C00191AF: lea     rdx, [r11+30h]
 * 00000001C00191B3: mov     [r11-40h], rdi
 * 00000001C00191B7: mov     [r11-48h], rdx
 * 00000001C00191BB: lea     edx, [rsi+1Dh]
 * 00000001C00191BE: movzx   r9d, si
 * 00000001C00191C2: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00191C8: and     [rsp+68h+var_10], 0
 * 00000001C00191CE: lea     rax, [rsp+68h+arg_38]
 * 00000001C00191D6: mov     [rsp+68h+var_18], rdi
 * 00000001C00191DB: lea     r9, WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids
 * 00000001C00191E2: mov     [rsp+68h+var_20], rax
 * 00000001C00191E7: mov     edx, 3
 * 00000001C00191EC: mov     [rsp+68h+var_28], rdi
 * 00000001C00191F1: lea     rax, [rsp+68h+arg_30]
 * 00000001C00191F9: mov     [rsp+68h+var_30], rax
 * 00000001C00191FE: mov     rcx, rbx
 * 00000001C0019201: lea     rax, [rsp+68h+arg_28]
 * 00000001C0019209: mov     [rsp+68h+var_38], rdi
 * 00000001C001920E: mov     [rsp+68h+var_40], rax
 * 00000001C0019213: lea     r8d, [rdx+1]
 * 00000001C0019217: mov     [rsp+68h+var_48], si
 * 00000001C001921C: call    cs:__imp_WppAutoLogTrace
 * 00000001C0019223: nop     dword ptr [rax+rax+00h]
 * 00000001C0019228: mov     rbx, [rsp+68h+arg_0]
 * 00000001C001922D: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0019232: add     rsp, 60h
 * 00000001C0019236: pop     rdi
 * 00000001C0019237: retn
 */
