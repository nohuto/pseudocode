/*
 * XREFs of sub_1C0008C40 @ 0x1C0008C40
 * Callers:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0008C40 @ 0x1C0008C40
 * Reason: Hex-Rays returned no pseudocode for 0x1C0008C40
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0008C40: mov     [rsp+arg_0], rbx
 * 00000001C0008C45: push    rsi
 * 00000001C0008C46: sub     rsp, 0B0h
 * 00000001C0008C4D: mov     rbx, rcx
 * 00000001C0008C50: mov     esi, 36h ; '6'
 * 00000001C0008C55: mov     rcx, cs:off_1C0024008
 * 00000001C0008C5C: test    dword ptr [rcx+2Ch], 100h
 * 00000001C0008C63: jnz     loc_1C0011468
 * 00000001C0008C69: mov     [rsp+0B8h+var_10], 0
 * 00000001C0008C75: lea     rax, [rsp+0B8h+arg_60]
 * 00000001C0008C7D: mov     [rsp+0B8h+var_18], 4
 * 00000001C0008C89: lea     r9, unk_1C001E188
 * 00000001C0008C90: mov     [rsp+0B8h+var_20], rax
 * 00000001C0008C98: mov     edx, 4
 * 00000001C0008C9D: mov     [rsp+0B8h+var_28], 4
 * 00000001C0008CA9: lea     rax, [rsp+0B8h+arg_58]
 * 00000001C0008CB1: mov     [rsp+0B8h+var_30], rax
 * 00000001C0008CB9: mov     rcx, rbx
 * 00000001C0008CBC: mov     [rsp+0B8h+var_38], 4
 * 00000001C0008CC8: lea     rax, [rsp+0B8h+arg_50]
 * 00000001C0008CD0: mov     [rsp+0B8h+var_40], rax
 * 00000001C0008CD5: lea     r8d, [rdx+5]
 * 00000001C0008CD9: mov     [rsp+0B8h+var_48], 4
 * 00000001C0008CE2: lea     rax, [rsp+0B8h+arg_48]
 * 00000001C0008CEA: mov     [rsp+0B8h+var_50], rax
 * 00000001C0008CEF: lea     rax, [rsp+0B8h+arg_40]
 * 00000001C0008CF7: mov     [rsp+0B8h+var_58], 4
 * 00000001C0008D00: mov     [rsp+0B8h+var_60], rax
 * 00000001C0008D05: lea     rax, [rsp+0B8h+arg_38]
 * 00000001C0008D0D: mov     [rsp+0B8h+var_68], 4
 * 00000001C0008D16: mov     [rsp+0B8h+var_70], rax
 * 00000001C0008D1B: lea     rax, [rsp+0B8h+arg_30]
 * 00000001C0008D23: mov     [rsp+0B8h+var_78], 4
 * 00000001C0008D2C: mov     [rsp+0B8h+var_80], rax
 * 00000001C0008D31: lea     rax, [rsp+0B8h+arg_28]
 * 00000001C0008D39: mov     [rsp+0B8h+var_88], 8
 * 00000001C0008D42: mov     [rsp+0B8h+var_90], rax
 * 00000001C0008D47: mov     word ptr [rsp+0B8h+var_98], si
 * 00000001C0008D4C: call    cs:WppAutoLogTrace
 * 00000001C0008D53: nop     dword ptr [rax+rax+00h]
 * 00000001C0008D58: mov     rbx, [rsp+0B8h+arg_0]
 * 00000001C0008D60: add     rsp, 0B0h
 * 00000001C0008D67: pop     rsi
 * 00000001C0008D68: retn
 * 00000001C0011468: cmp     byte ptr [rcx+29h], 4
 * 00000001C001146C: jb      loc_1C0008C69
 * 00000001C0011472: mov     rax, cs:qword_1C0025380
 * 00000001C0011479: lea     rdx, [rsp+0B8h+arg_60]
 * 00000001C0011481: mov     rcx, [rcx+18h]
 * 00000001C0011485: lea     r8, unk_1C001E188
 * 00000001C001148C: mov     [rsp+0B8h+var_18], 0
 * 00000001C0011498: mov     [rsp+0B8h+var_20], 4
 * 00000001C00114A4: mov     [rsp+0B8h+var_28], rdx
 * 00000001C00114AC: lea     rdx, [rsp+0B8h+arg_58]
 * 00000001C00114B4: mov     [rsp+0B8h+var_30], 4
 * 00000001C00114C0: mov     [rsp+0B8h+var_38], rdx
 * 00000001C00114C8: lea     rdx, [rsp+0B8h+arg_50]
 * 00000001C00114D0: mov     [rsp+0B8h+var_40], 4
 * 00000001C00114D9: mov     [rsp+0B8h+var_48], rdx
 * 00000001C00114DE: lea     rdx, [rsp+0B8h+arg_48]
 * 00000001C00114E6: mov     [rsp+0B8h+var_50], 4
 * 00000001C00114EF: mov     [rsp+0B8h+var_58], rdx
 * 00000001C00114F4: lea     rdx, [rsp+0B8h+arg_40]
 * 00000001C00114FC: mov     [rsp+0B8h+var_60], 4
 * 00000001C0011505: mov     [rsp+0B8h+var_68], rdx
 * 00000001C001150A: lea     rdx, [rsp+0B8h+arg_38]
 * 00000001C0011512: mov     [rsp+0B8h+var_70], 4
 * 00000001C001151B: mov     [rsp+0B8h+var_78], rdx
 * 00000001C0011520: lea     rdx, [rsp+0B8h+arg_30]
 * 00000001C0011528: mov     [rsp+0B8h+var_80], 4
 * 00000001C0011531: mov     [rsp+0B8h+var_88], rdx
 * 00000001C0011536: lea     rdx, [rsp+0B8h+arg_28]
 * 00000001C001153E: mov     [rsp+0B8h+var_90], 8
 * 00000001C0011547: mov     [rsp+0B8h+var_98], rdx
 * 00000001C001154C: mov     edx, 2Bh ; '+'
 * 00000001C0011551: movzx   r9d, si
 * 00000001C0011555: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001155B: nop
 * 00000001C001155C: jmp     loc_1C0008C69
 */
