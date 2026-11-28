/*
 * XREFs of sub_1C001C3F8 @ 0x1C001C3F8
 * Callers:
 *     sub_1C001BBD8 @ 0x1C001BBD8 (sub_1C001BBD8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C001C3F8 @ 0x1C001C3F8
 * Reason: Hex-Rays returned no pseudocode for 0x1C001C3F8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001C3F8: mov     r11, rsp
 * 00000001C001C3FB: mov     [r11+8], rbx
 * 00000001C001C3FF: push    rbp
 * 00000001C001C400: sub     rsp, 50h
 * 00000001C001C404: mov     rbx, rcx
 * 00000001C001C407: mov     ebp, 33h ; '3'
 * 00000001C001C40C: mov     rcx, cs:off_1C0024008
 * 00000001C001C413: test    dword ptr [rcx+2Ch], 100h
 * 00000001C001C41A: jz      short loc_1C001C466
 * 00000001C001C41C: cmp     byte ptr [rcx+29h], 4
 * 00000001C001C420: jb      short loc_1C001C466
 * 00000001C001C422: and     qword ptr [r11-18h], 0
 * 00000001C001C427: lea     rdx, [r11+38h]
 * 00000001C001C42B: mov     rax, cs:qword_1C0025380
 * 00000001C001C432: lea     r8, unk_1C001E188
 * 00000001C001C439: mov     rcx, [rcx+18h]
 * 00000001C001C43D: mov     qword ptr [r11-20h], 1
 * 00000001C001C445: mov     [r11-28h], rdx
 * 00000001C001C449: lea     rdx, [r11+30h]
 * 00000001C001C44D: mov     qword ptr [r11-30h], 8
 * 00000001C001C455: mov     [r11-38h], rdx
 * 00000001C001C459: lea     edx, [rbp-8]
 * 00000001C001C45C: movzx   r9d, bp
 * 00000001C001C460: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001C466: and     [rsp+58h+var_10], 0
 * 00000001C001C46C: lea     rax, [rsp+58h+arg_30]
 * 00000001C001C474: mov     [rsp+58h+var_18], 1
 * 00000001C001C47D: lea     r9, unk_1C001E188
 * 00000001C001C484: mov     [rsp+58h+var_20], rax
 * 00000001C001C489: mov     edx, 4
 * 00000001C001C48E: lea     rax, [rsp+58h+arg_28]
 * 00000001C001C496: mov     [rsp+58h+var_28], 8
 * 00000001C001C49F: mov     [rsp+58h+var_30], rax
 * 00000001C001C4A4: mov     rcx, rbx
 * 00000001C001C4A7: mov     [rsp+58h+var_38], bp
 * 00000001C001C4AC: lea     r8d, [rdx+5]
 * 00000001C001C4B0: call    cs:WppAutoLogTrace
 * 00000001C001C4B7: nop     dword ptr [rax+rax+00h]
 * 00000001C001C4BC: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001C4C1: add     rsp, 50h
 * 00000001C001C4C5: pop     rbp
 * 00000001C001C4C6: retn
 */
