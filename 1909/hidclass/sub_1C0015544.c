/*
 * XREFs of sub_1C0015544 @ 0x1C0015544
 * Callers:
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002FA50 @ 0x1C002FA50 (sub_1C002FA50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0015544 @ 0x1C0015544
 * Reason: Hex-Rays returned no pseudocode for 0x1C0015544
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0015544: mov     r11, rsp
 * 00000001C0015547: mov     [r11+8], rbx
 * 00000001C001554B: mov     [r11+10h], rsi
 * 00000001C001554F: push    rdi
 * 00000001C0015550: sub     rsp, 60h
 * 00000001C0015554: mov     rbx, rcx
 * 00000001C0015557: mov     esi, 0Eh
 * 00000001C001555C: mov     rcx, cs:off_1C0024008
 * 00000001C0015563: lea     edi, [rsi-6]
 * 00000001C0015566: mov     eax, [rcx+2Ch]
 * 00000001C0015569: test    dil, al
 * 00000001C001556C: jz      short loc_1C00155BC
 * 00000001C001556E: cmp     byte ptr [rcx+29h], 3
 * 00000001C0015572: jb      short loc_1C00155BC
 * 00000001C0015574: and     qword ptr [r11-18h], 0
 * 00000001C0015579: lea     rdx, [r11+40h]
 * 00000001C001557D: mov     rax, cs:qword_1C0025380
 * 00000001C0015584: lea     r8, unk_1C001E178
 * 00000001C001558B: mov     rcx, [rcx+18h]
 * 00000001C001558F: mov     [r11-20h], rdi
 * 00000001C0015593: mov     [r11-28h], rdx
 * 00000001C0015597: lea     rdx, [r11+38h]
 * 00000001C001559B: mov     [r11-30h], rdi
 * 00000001C001559F: mov     [r11-38h], rdx
 * 00000001C00155A3: lea     rdx, [r11+30h]
 * 00000001C00155A7: mov     [r11-40h], rdi
 * 00000001C00155AB: mov     [r11-48h], rdx
 * 00000001C00155AF: lea     edx, [rsi+1Dh]
 * 00000001C00155B2: movzx   r9d, si
 * 00000001C00155B6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00155BC: and     [rsp+68h+var_10], 0
 * 00000001C00155C2: lea     rax, [rsp+68h+arg_38]
 * 00000001C00155CA: mov     [rsp+68h+var_18], rdi
 * 00000001C00155CF: lea     r9, unk_1C001E178
 * 00000001C00155D6: mov     [rsp+68h+var_20], rax
 * 00000001C00155DB: mov     edx, 3
 * 00000001C00155E0: mov     [rsp+68h+var_28], rdi
 * 00000001C00155E5: lea     rax, [rsp+68h+arg_30]
 * 00000001C00155ED: mov     [rsp+68h+var_30], rax
 * 00000001C00155F2: mov     rcx, rbx
 * 00000001C00155F5: lea     rax, [rsp+68h+arg_28]
 * 00000001C00155FD: mov     [rsp+68h+var_38], rdi
 * 00000001C0015602: mov     [rsp+68h+var_40], rax
 * 00000001C0015607: lea     r8d, [rdx+1]
 * 00000001C001560B: mov     [rsp+68h+var_48], si
 * 00000001C0015610: call    cs:WppAutoLogTrace
 * 00000001C0015617: nop     dword ptr [rax+rax+00h]
 * 00000001C001561C: mov     rbx, [rsp+68h+arg_0]
 * 00000001C0015621: mov     rsi, [rsp+68h+arg_8]
 * 00000001C0015626: add     rsp, 60h
 * 00000001C001562A: pop     rdi
 * 00000001C001562B: retn
 */
