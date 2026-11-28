/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C00101B4
 * Callers:
 *     HidpDbgBreak @ 0x1C000BE04 (HidpDbgBreak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C00101B4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00101B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00101B4: mov     rax, rsp
 * 00000001C00101B7: mov     [rax+8], rbx
 * 00000001C00101BB: mov     [rax+10h], rsi
 * 00000001C00101BF: mov     [rax+18h], rdi
 * 00000001C00101C3: mov     [rax+20h], r12
 * 00000001C00101C7: push    r15
 * 00000001C00101C9: sub     rsp, 40h
 * 00000001C00101CD: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00101D4: lea     r15, aNull_0; "NULL"
 * 00000001C00101DB: mov     rsi, cs:WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink
 * 00000001C00101E2: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C00101E6: mov     rdi, [rsp+48h+arg_28]
 * 00000001C00101EB: mov     eax, [rcx+2Ch]
 * 00000001C00101EE: lea     r12d, [rbx+44h]
 * 00000001C00101F2: test    al, al
 * 00000001C00101F4: jns     short loc_1C0010259
 * 00000001C00101F6: cmp     byte ptr [rcx+29h], 2
 * 00000001C00101FA: jb      short loc_1C0010259
 * 00000001C00101FC: test    rdi, rdi
 * 00000001C00101FF: jz      short loc_1C0010212
 * 00000001C0010201: mov     rdx, rbx
 * 00000001C0010204: inc     rdx
 * 00000001C0010207: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001020B: jnz     short loc_1C0010204
 * 00000001C001020D: inc     rdx
 * 00000001C0010210: jmp     short loc_1C0010217
 * 00000001C0010212: mov     edx, 5
 * 00000001C0010217: mov     rax, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C001021E: lea     r8, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C0010225: test    rdi, rdi
 * 00000001C0010228: movzx   r9d, r12w
 * 00000001C001022C: mov     rcx, rdi
 * 00000001C001022F: cmovz   rcx, r15
 * 00000001C0010233: and     [rsp+48h+var_18], 0
 * 00000001C0010239: mov     [rsp+48h+var_20], rdx
 * 00000001C001023E: mov     edx, 2Bh ; '+'
 * 00000001C0010243: mov     [rsp+48h+var_28], rcx
 * 00000001C0010248: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001024F: mov     rcx, [rcx+18h]
 * 00000001C0010253: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0010259: test    rdi, rdi
 * 00000001C001025C: jz      short loc_1C001026C
 * 00000001C001025E: inc     rbx
 * 00000001C0010261: cmp     byte ptr [rdi+rbx], 0
 * 00000001C0010265: jnz     short loc_1C001025E
 * 00000001C0010267: inc     rbx
 * 00000001C001026A: jmp     short loc_1C0010271
 * 00000001C001026C: mov     ebx, 5
 * 00000001C0010271: test    rdi, rdi
 * 00000001C0010274: lea     r9, WPP_39007565841131ec44b503ddba76e02c_Traceguids
 * 00000001C001027B: mov     edx, 2
 * 00000001C0010280: mov     rcx, rsi
 * 00000001C0010283: cmovz   rdi, r15
 * 00000001C0010287: and     [rsp+48h+var_10], 0
 * 00000001C001028D: mov     [rsp+48h+var_18], rbx
 * 00000001C0010292: mov     [rsp+48h+var_20], rdi
 * 00000001C0010297: lea     r8d, [rdx+6]
 * 00000001C001029B: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C00102A1: call    cs:__imp_WppAutoLogTrace
 * 00000001C00102A7: mov     rbx, [rsp+48h+arg_0]
 * 00000001C00102AC: mov     rsi, [rsp+48h+arg_8]
 * 00000001C00102B1: mov     rdi, [rsp+48h+arg_10]
 * 00000001C00102B6: mov     r12, [rsp+48h+arg_18]
 * 00000001C00102BB: add     rsp, 40h
 * 00000001C00102BF: pop     r15
 * 00000001C00102C1: retn
 */
