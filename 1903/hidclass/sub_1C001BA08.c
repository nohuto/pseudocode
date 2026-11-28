/*
 * XREFs of sub_1C001BA08 @ 0x1C001BA08
 * Callers:
 *     sub_1C001A660 @ 0x1C001A660 (sub_1C001A660.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001BA08 @ 0x1C001BA08
 * Reason: Hex-Rays returned no pseudocode for 0x1C001BA08
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001BA08: mov     r11, rsp
 * 00000001C001BA0B: mov     [r11+8], rbx
 * 00000001C001BA0F: mov     [r11+10h], rbp
 * 00000001C001BA13: push    rdi
 * 00000001C001BA14: sub     rsp, 80h
 * 00000001C001BA1B: mov     rbx, rcx
 * 00000001C001BA1E: mov     ebp, 18h
 * 00000001C001BA23: mov     rcx, cs:off_1C0024008
 * 00000001C001BA2A: lea     edi, [rbp-10h]
 * 00000001C001BA2D: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001BA34: jz      short loc_1C001BAA0
 * 00000001C001BA36: cmp     byte ptr [rcx+29h], 2
 * 00000001C001BA3A: jb      short loc_1C001BAA0
 * 00000001C001BA3C: and     qword ptr [r11-18h], 0
 * 00000001C001BA41: lea     rdx, [r11+50h]
 * 00000001C001BA45: mov     rax, cs:qword_1C0025380
 * 00000001C001BA4C: lea     r8, unk_1C001E168
 * 00000001C001BA53: mov     rcx, [rcx+18h]
 * 00000001C001BA57: mov     [r11-20h], rdi
 * 00000001C001BA5B: mov     [r11-28h], rdx
 * 00000001C001BA5F: lea     rdx, [r11+48h]
 * 00000001C001BA63: mov     [r11-30h], rdi
 * 00000001C001BA67: mov     [r11-38h], rdx
 * 00000001C001BA6B: lea     rdx, [r11+40h]
 * 00000001C001BA6F: mov     [r11-40h], rdi
 * 00000001C001BA73: mov     [r11-48h], rdx
 * 00000001C001BA77: lea     rdx, [r11+38h]
 * 00000001C001BA7B: mov     qword ptr [r11-50h], 4
 * 00000001C001BA83: mov     [r11-58h], rdx
 * 00000001C001BA87: lea     rdx, [r11+30h]
 * 00000001C001BA8B: mov     [r11-60h], rdi
 * 00000001C001BA8F: mov     [r11-68h], rdx
 * 00000001C001BA93: lea     edx, [rbp+13h]
 * 00000001C001BA96: movzx   r9d, bp
 * 00000001C001BA9A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001BAA0: and     [rsp+88h+var_10], 0
 * 00000001C001BAA6: lea     rax, [rsp+88h+arg_48]
 * 00000001C001BAAE: mov     [rsp+88h+var_18], rdi
 * 00000001C001BAB3: lea     r9, unk_1C001E168
 * 00000001C001BABA: mov     [rsp+88h+var_20], rax
 * 00000001C001BABF: mov     edx, 2
 * 00000001C001BAC4: mov     [rsp+88h+var_28], rdi
 * 00000001C001BAC9: lea     rax, [rsp+88h+arg_40]
 * 00000001C001BAD1: mov     [rsp+88h+var_30], rax
 * 00000001C001BAD6: mov     rcx, rbx
 * 00000001C001BAD9: mov     [rsp+88h+var_38], rdi
 * 00000001C001BADE: lea     rax, [rsp+88h+arg_38]
 * 00000001C001BAE6: mov     [rsp+88h+var_40], rax
 * 00000001C001BAEB: lea     r8d, [rdx+7]
 * 00000001C001BAEF: mov     [rsp+88h+var_48], 4
 * 00000001C001BAF8: lea     rax, [rsp+88h+arg_30]
 * 00000001C001BB00: mov     [rsp+88h+var_50], rax
 * 00000001C001BB05: lea     rax, [rsp+88h+arg_28]
 * 00000001C001BB0D: mov     [rsp+88h+var_58], rdi
 * 00000001C001BB12: mov     [rsp+88h+var_60], rax
 * 00000001C001BB17: mov     [rsp+88h+var_68], bp
 * 00000001C001BB1C: call    cs:WppAutoLogTrace
 * 00000001C001BB23: nop     dword ptr [rax+rax+00h]
 * 00000001C001BB28: lea     r11, [rsp+88h+var_8]
 * 00000001C001BB30: mov     rbx, [r11+10h]
 * 00000001C001BB34: mov     rbp, [r11+18h]
 * 00000001C001BB38: mov     rsp, r11
 * 00000001C001BB3B: pop     rdi
 * 00000001C001BB3C: retn
 */
