/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C001C8C4
 * Callers:
 *     HidpDbgBreak @ 0x1C0019F54 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00142E0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C001C8C4
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C8C4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C8C4: mov     rax, rsp
 * 00000001C001C8C7: mov     [rax+8], rbx
 * 00000001C001C8CB: mov     [rax+10h], rsi
 * 00000001C001C8CF: mov     [rax+18h], rdi
 * 00000001C001C8D3: mov     [rax+20h], r12
 * 00000001C001C8D7: push    r15
 * 00000001C001C8D9: sub     rsp, 40h
 * 00000001C001C8DD: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C8E4: lea     r15, aNull; "NULL"
 * 00000001C001C8EB: mov     rsi, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C001C8F2: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001C8F6: mov     rdi, [rsp+48h+arg_28]
 * 00000001C001C8FB: mov     eax, [rcx+2Ch]
 * 00000001C001C8FE: lea     r12d, [rbx+4Bh]
 * 00000001C001C902: test    al, al
 * 00000001C001C904: jns     short loc_1C001C969
 * 00000001C001C906: cmp     byte ptr [rcx+29h], 2
 * 00000001C001C90A: jb      short loc_1C001C969
 * 00000001C001C90C: test    rdi, rdi
 * 00000001C001C90F: jz      short loc_1C001C922
 * 00000001C001C911: mov     rdx, rbx
 * 00000001C001C914: inc     rdx
 * 00000001C001C917: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001C91B: jnz     short loc_1C001C914
 * 00000001C001C91D: inc     rdx
 * 00000001C001C920: jmp     short loc_1C001C927
 * 00000001C001C922: mov     edx, 5
 * 00000001C001C927: mov     rax, cs:WPP_MAIN_CB.DeviceObjectExtension
 * 00000001C001C92E: lea     r8, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C935: test    rdi, rdi
 * 00000001C001C938: movzx   r9d, r12w
 * 00000001C001C93C: mov     rcx, rdi
 * 00000001C001C93F: cmovz   rcx, r15
 * 00000001C001C943: and     [rsp+48h+var_18], 0
 * 00000001C001C949: mov     [rsp+48h+var_20], rdx
 * 00000001C001C94E: mov     edx, 2Bh ; '+'
 * 00000001C001C953: mov     [rsp+48h+var_28], rcx
 * 00000001C001C958: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001C95F: mov     rcx, [rcx+18h]
 * 00000001C001C963: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C969: test    rdi, rdi
 * 00000001C001C96C: jz      short loc_1C001C97C
 * 00000001C001C96E: inc     rbx
 * 00000001C001C971: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001C975: jnz     short loc_1C001C96E
 * 00000001C001C977: inc     rbx
 * 00000001C001C97A: jmp     short loc_1C001C981
 * 00000001C001C97C: mov     ebx, 5
 * 00000001C001C981: test    rdi, rdi
 * 00000001C001C984: lea     r9, WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids
 * 00000001C001C98B: mov     edx, 2
 * 00000001C001C990: mov     rcx, rsi
 * 00000001C001C993: cmovz   rdi, r15
 * 00000001C001C997: and     [rsp+48h+var_10], 0
 * 00000001C001C99D: mov     [rsp+48h+var_18], rbx
 * 00000001C001C9A2: mov     [rsp+48h+var_20], rdi
 * 00000001C001C9A7: lea     r8d, [rdx+6]
 * 00000001C001C9AB: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C001C9B1: call    cs:__imp_WppAutoLogTrace
 * 00000001C001C9B8: nop     dword ptr [rax+rax+00h]
 * 00000001C001C9BD: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001C9C2: mov     rsi, [rsp+48h+arg_8]
 * 00000001C001C9C7: mov     rdi, [rsp+48h+arg_10]
 * 00000001C001C9CC: mov     r12, [rsp+48h+arg_18]
 * 00000001C001C9D1: add     rsp, 40h
 * 00000001C001C9D5: pop     r15
 * 00000001C001C9D7: retn
 */
