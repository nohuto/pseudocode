/*
 * XREFs of sub_1C00088C0 @ 0x1C00088C0
 * Callers:
 *     sub_1C0003B0C @ 0x1C0003B0C (sub_1C0003B0C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C00088C0 @ 0x1C00088C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00088C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00088C0: mov     [rsp+arg_0], rbx
 * 00000001C00088C5: push    rsi
 * 00000001C00088C6: sub     rsp, 80h
 * 00000001C00088CD: mov     rbx, rcx
 * 00000001C00088D0: mov     esi, 51h ; 'Q'
 * 00000001C00088D5: mov     rcx, cs:off_1C0024008
 * 00000001C00088DC: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00088E3: jnz     loc_1C0011166
 * 00000001C00088E9: mov     [rsp+88h+var_10], 0
 * 00000001C00088F2: lea     rax, [rsp+88h+arg_48]
 * 00000001C00088FA: mov     [rsp+88h+var_18], 4
 * 00000001C0008903: lea     r9, unk_1C001E198
 * 00000001C000890A: mov     [rsp+88h+var_20], rax
 * 00000001C000890F: mov     edx, 4
 * 00000001C0008914: mov     [rsp+88h+var_28], 4
 * 00000001C000891D: lea     rax, [rsp+88h+arg_40]
 * 00000001C0008925: mov     [rsp+88h+var_30], rax
 * 00000001C000892A: mov     rcx, rbx
 * 00000001C000892D: mov     [rsp+88h+var_38], 4
 * 00000001C0008936: lea     rax, [rsp+88h+arg_38]
 * 00000001C000893E: mov     [rsp+88h+var_40], rax
 * 00000001C0008943: lea     r8d, [rdx+5]
 * 00000001C0008947: mov     [rsp+88h+var_48], 4
 * 00000001C0008950: lea     rax, [rsp+88h+arg_30]
 * 00000001C0008958: mov     [rsp+88h+var_50], rax
 * 00000001C000895D: lea     rax, [rsp+88h+arg_28]
 * 00000001C0008965: mov     [rsp+88h+var_58], 8
 * 00000001C000896E: mov     [rsp+88h+var_60], rax
 * 00000001C0008973: mov     word ptr [rsp+88h+var_68], si
 * 00000001C0008978: call    cs:WppAutoLogTrace
 * 00000001C000897F: nop     dword ptr [rax+rax+00h]
 * 00000001C0008984: mov     rbx, [rsp+88h+arg_0]
 * 00000001C000898C: add     rsp, 80h
 * 00000001C0008993: pop     rsi
 * 00000001C0008994: retn
 * 00000001C0011166: cmp     byte ptr [rcx+29h], 4
 * 00000001C001116A: jb      loc_1C00088E9
 * 00000001C0011170: mov     rax, cs:qword_1C0025380
 * 00000001C0011177: lea     rdx, [rsp+88h+arg_48]
 * 00000001C001117F: mov     rcx, [rcx+18h]
 * 00000001C0011183: lea     r8, unk_1C001E198
 * 00000001C001118A: mov     [rsp+88h+var_18], 0
 * 00000001C0011193: mov     [rsp+88h+var_20], 4
 * 00000001C001119C: mov     [rsp+88h+var_28], rdx
 * 00000001C00111A1: lea     rdx, [rsp+88h+arg_40]
 * 00000001C00111A9: mov     [rsp+88h+var_30], 4
 * 00000001C00111B2: mov     [rsp+88h+var_38], rdx
 * 00000001C00111B7: lea     rdx, [rsp+88h+arg_38]
 * 00000001C00111BF: mov     [rsp+88h+var_40], 4
 * 00000001C00111C8: mov     [rsp+88h+var_48], rdx
 * 00000001C00111CD: lea     rdx, [rsp+88h+arg_30]
 * 00000001C00111D5: mov     [rsp+88h+var_50], 4
 * 00000001C00111DE: mov     [rsp+88h+var_58], rdx
 * 00000001C00111E3: lea     rdx, [rsp+88h+arg_28]
 * 00000001C00111EB: mov     [rsp+88h+var_60], 8
 * 00000001C00111F4: mov     [rsp+88h+var_68], rdx
 * 00000001C00111F9: mov     edx, 2Bh ; '+'
 * 00000001C00111FE: movzx   r9d, si
 * 00000001C0011202: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0011208: nop
 * 00000001C0011209: jmp     loc_1C00088E9
 */
