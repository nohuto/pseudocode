/*
 * XREFs of sub_1C000A290 @ 0x1C000A290
 * Callers:
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C000A290 @ 0x1C000A290
 * Reason: Hex-Rays returned no pseudocode for 0x1C000A290
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000A290: mov     [rsp+arg_0], rbx
 * 00000001C000A295: push    rsi
 * 00000001C000A296: sub     rsp, 90h
 * 00000001C000A29D: mov     rbx, rcx
 * 00000001C000A2A0: mov     esi, 59h ; 'Y'
 * 00000001C000A2A5: mov     rcx, cs:off_1C0024008
 * 00000001C000A2AC: mov     eax, [rcx+2Ch]
 * 00000001C000A2AF: test    al, al
 * 00000001C000A2B1: js      loc_1C00118F4
 * 00000001C000A2B7: mov     [rsp+98h+var_10], 0
 * 00000001C000A2C3: lea     rax, [rsp+98h+arg_50]
 * 00000001C000A2CB: mov     [rsp+98h+var_18], 4
 * 00000001C000A2D7: lea     r9, unk_1C001E198
 * 00000001C000A2DE: mov     [rsp+98h+var_20], rax
 * 00000001C000A2E3: mov     edx, 4
 * 00000001C000A2E8: mov     [rsp+98h+var_28], 4
 * 00000001C000A2F1: lea     rax, [rsp+98h+arg_48]
 * 00000001C000A2F9: mov     [rsp+98h+var_30], rax
 * 00000001C000A2FE: mov     rcx, rbx
 * 00000001C000A301: mov     [rsp+98h+var_38], 8
 * 00000001C000A30A: lea     rax, [rsp+98h+arg_40]
 * 00000001C000A312: mov     [rsp+98h+var_40], rax
 * 00000001C000A317: lea     r8d, [rdx+4]
 * 00000001C000A31B: mov     [rsp+98h+var_48], 8
 * 00000001C000A324: lea     rax, [rsp+98h+arg_38]
 * 00000001C000A32C: mov     [rsp+98h+var_50], rax
 * 00000001C000A331: lea     rax, [rsp+98h+arg_30]
 * 00000001C000A339: mov     [rsp+98h+var_58], 4
 * 00000001C000A342: mov     [rsp+98h+var_60], rax
 * 00000001C000A347: lea     rax, [rsp+98h+arg_28]
 * 00000001C000A34F: mov     [rsp+98h+var_68], 8
 * 00000001C000A358: mov     [rsp+98h+var_70], rax
 * 00000001C000A35D: mov     word ptr [rsp+98h+var_78], si
 * 00000001C000A362: call    cs:WppAutoLogTrace
 * 00000001C000A369: nop     dword ptr [rax+rax+00h]
 * 00000001C000A36E: mov     rbx, [rsp+98h+arg_0]
 * 00000001C000A376: add     rsp, 90h
 * 00000001C000A37D: pop     rsi
 * 00000001C000A37E: retn
 * 00000001C00118F4: cmp     byte ptr [rcx+29h], 4
 * 00000001C00118F8: jb      loc_1C000A2B7
 * 00000001C00118FE: mov     rax, cs:qword_1C0025380
 * 00000001C0011905: lea     rdx, [rsp+98h+arg_50]
 * 00000001C001190D: mov     rcx, [rcx+18h]
 * 00000001C0011911: lea     r8, unk_1C001E198
 * 00000001C0011918: mov     [rsp+98h+var_18], 0
 * 00000001C0011924: mov     [rsp+98h+var_20], 4
 * 00000001C001192D: mov     [rsp+98h+var_28], rdx
 * 00000001C0011932: lea     rdx, [rsp+98h+arg_48]
 * 00000001C001193A: mov     [rsp+98h+var_30], 4
 * 00000001C0011943: mov     [rsp+98h+var_38], rdx
 * 00000001C0011948: lea     rdx, [rsp+98h+arg_40]
 * 00000001C0011950: mov     [rsp+98h+var_40], 8
 * 00000001C0011959: mov     [rsp+98h+var_48], rdx
 * 00000001C001195E: lea     rdx, [rsp+98h+arg_38]
 * 00000001C0011966: mov     [rsp+98h+var_50], 8
 * 00000001C001196F: mov     [rsp+98h+var_58], rdx
 * 00000001C0011974: lea     rdx, [rsp+98h+arg_30]
 * 00000001C001197C: mov     [rsp+98h+var_60], 4
 * 00000001C0011985: mov     [rsp+98h+var_68], rdx
 * 00000001C001198A: lea     rdx, [rsp+98h+arg_28]
 * 00000001C0011992: mov     [rsp+98h+var_70], 8
 * 00000001C001199B: mov     [rsp+98h+var_78], rdx
 * 00000001C00119A0: mov     edx, 2Bh ; '+'
 * 00000001C00119A5: movzx   r9d, si
 * 00000001C00119A9: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00119AF: nop
 * 00000001C00119B0: jmp     loc_1C000A2B7
 */
