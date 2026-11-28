/*
 * XREFs of WPP_RECORDER_SF_s @ 0x1C001E3DC
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C0056ACC (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_s @ 0x1C001E3DC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001E3DC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001E3DC: mov     rax, rsp
 * 00000001C001E3DF: mov     [rax+8], rbx
 * 00000001C001E3E3: mov     [rax+10h], rsi
 * 00000001C001E3E7: mov     [rax+18h], rdi
 * 00000001C001E3EB: mov     [rax+20h], r12
 * 00000001C001E3EF: push    r15
 * 00000001C001E3F1: sub     rsp, 40h
 * 00000001C001E3F5: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C001E3FC: lea     r15, aNull; "NULL"
 * 00000001C001E403: mov     rdi, [rsp+48h+arg_28]
 * 00000001C001E408: or      rbx, 0FFFFFFFFFFFFFFFFh
 * 00000001C001E40C: mov     rsi, rcx
 * 00000001C001E40F: mov     eax, [rdx+2Ch]
 * 00000001C001E412: lea     r12d, [rbx+1Ah]
 * 00000001C001E416: test    al, 8
 * 00000001C001E418: jz      short loc_1C001E47D
 * 00000001C001E41A: cmp     byte ptr [rdx+29h], 3
 * 00000001C001E41E: jb      short loc_1C001E47D
 * 00000001C001E420: test    rdi, rdi
 * 00000001C001E423: jz      short loc_1C001E436
 * 00000001C001E425: mov     rdx, rbx
 * 00000001C001E428: inc     rdx
 * 00000001C001E42B: cmp     byte ptr [rdi+rdx], 0
 * 00000001C001E42F: jnz     short loc_1C001E428
 * 00000001C001E431: inc     rdx
 * 00000001C001E434: jmp     short loc_1C001E43B
 * 00000001C001E436: mov     edx, 5
 * 00000001C001E43B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001E442: lea     r8, WPP_3caf57df652b3c06bfae0cc990e0a1d8_Traceguids
 * 00000001C001E449: test    rdi, rdi
 * 00000001C001E44C: movzx   r9d, r12w
 * 00000001C001E450: mov     rcx, rdi
 * 00000001C001E453: cmovz   rcx, r15
 * 00000001C001E457: and     [rsp+48h+var_18], 0
 * 00000001C001E45D: mov     [rsp+48h+var_20], rdx
 * 00000001C001E462: mov     edx, 2Bh ; '+'
 * 00000001C001E467: mov     [rsp+48h+var_28], rcx
 * 00000001C001E46C: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001E473: mov     rcx, [rcx+18h]
 * 00000001C001E477: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001E47D: test    rdi, rdi
 * 00000001C001E480: jz      short loc_1C001E490
 * 00000001C001E482: inc     rbx
 * 00000001C001E485: cmp     byte ptr [rdi+rbx], 0
 * 00000001C001E489: jnz     short loc_1C001E482
 * 00000001C001E48B: inc     rbx
 * 00000001C001E48E: jmp     short loc_1C001E495
 * 00000001C001E490: mov     ebx, 5
 * 00000001C001E495: test    rdi, rdi
 * 00000001C001E498: lea     r9, WPP_3caf57df652b3c06bfae0cc990e0a1d8_Traceguids
 * 00000001C001E49F: mov     edx, 3
 * 00000001C001E4A4: mov     rcx, rsi
 * 00000001C001E4A7: cmovz   rdi, r15
 * 00000001C001E4AB: and     [rsp+48h+var_10], 0
 * 00000001C001E4B1: mov     [rsp+48h+var_18], rbx
 * 00000001C001E4B6: mov     [rsp+48h+var_20], rdi
 * 00000001C001E4BB: lea     r8d, [rdx+1]
 * 00000001C001E4BF: mov     word ptr [rsp+48h+var_28], r12w
 * 00000001C001E4C5: call    cs:__imp_WppAutoLogTrace
 * 00000001C001E4CB: mov     rbx, [rsp+48h+arg_0]
 * 00000001C001E4D0: mov     rsi, [rsp+48h+arg_8]
 * 00000001C001E4D5: mov     rdi, [rsp+48h+arg_10]
 * 00000001C001E4DA: mov     r12, [rsp+48h+arg_18]
 * 00000001C001E4DF: add     rsp, 40h
 * 00000001C001E4E3: pop     r15
 * 00000001C001E4E5: retn
 */
