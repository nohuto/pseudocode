/*
 * XREFs of WPP_RECORDER_SF_qqLS @ 0x1C00088B4
 * Callers:
 *     HidpWppDumpFdo @ 0x1C0008D80 (HidpWppDumpFdo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqLS @ 0x1C00088B4
 * Reason: Hex-Rays returned no pseudocode for 0x1C00088B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00088B4: mov     rax, rsp
 * 00000001C00088B7: mov     [rax+8], rbx
 * 00000001C00088BB: mov     [rax+10h], rbp
 * 00000001C00088BF: mov     [rax+18h], rsi
 * 00000001C00088C3: mov     [rax+20h], rdi
 * 00000001C00088C7: push    r12
 * 00000001C00088C9: push    r13
 * 00000001C00088CB: push    r14
 * 00000001C00088CD: sub     rsp, 70h
 * 00000001C00088D1: mov     rdx, cs:WPP_GLOBAL_Control
 * 00000001C00088D8: lea     r13, aNull; "NULL"
 * 00000001C00088DF: mov     rbx, [rsp+88h+arg_40]
 * 00000001C00088E7: xor     r14d, r14d
 * 00000001C00088EA: or      rdi, 0FFFFFFFFFFFFFFFFh
 * 00000001C00088EE: mov     rbp, rcx
 * 00000001C00088F1: mov     eax, [rdx+2Ch]
 * 00000001C00088F4: lea     r8d, [r14+4Bh]
 * 00000001C00088F8: lea     esi, [rdi+0Bh]
 * 00000001C00088FB: lea     r12d, [r14+8]
 * 00000001C00088FF: test    al, 2
 * 00000001C0008901: jnz     loc_1C000D03E
 * 00000001C0008907: test    rbx, rbx
 * 00000001C000890A: jz      short loc_1C0008921
 * 00000001C000890C: inc     rdi
 * 00000001C000890F: cmp     [rbx+rdi*2], r14w
 * 00000001C0008914: jnz     short loc_1C000890C
 * 00000001C0008916: lea     rsi, ds:2[rdi*2]
 * 00000001C000891E: test    rbx, rbx
 * 00000001C0008921: mov     [rsp+88h+var_20], r14
 * 00000001C0008926: lea     rax, [rsp+88h+arg_38]
 * 00000001C000892E: mov     [rsp+88h+var_28], rsi
 * 00000001C0008933: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C000893A: cmovz   rbx, r13
 * 00000001C000893E: mov     edx, 4
 * 00000001C0008943: mov     [rsp+88h+var_30], rbx
 * 00000001C0008948: mov     rcx, rbp
 * 00000001C000894B: mov     [rsp+88h+var_38], 4
 * 00000001C0008954: mov     [rsp+88h+var_40], rax
 * 00000001C0008959: lea     rax, [rsp+88h+arg_30]
 * 00000001C0008961: mov     [rsp+88h+var_48], r12
 * 00000001C0008966: mov     [rsp+88h+var_50], rax
 * 00000001C000896B: lea     rax, [rsp+88h+arg_28]
 * 00000001C0008973: mov     [rsp+88h+var_58], r12
 * 00000001C0008978: mov     [rsp+88h+var_60], rax
 * 00000001C000897D: mov     word ptr [rsp+88h+var_68], r8w
 * 00000001C0008983: lea     r8d, [rdx-2]
 * 00000001C0008987: call    cs:__imp_WppAutoLogTrace
 * 00000001C000898E: nop     dword ptr [rax+rax+00h]
 * 00000001C0008993: lea     r11, [rsp+88h+var_18]
 * 00000001C0008998: mov     rbx, [r11+20h]
 * 00000001C000899C: mov     rbp, [r11+28h]
 * 00000001C00089A0: mov     rsi, [r11+30h]
 * 00000001C00089A4: mov     rdi, [r11+38h]
 * 00000001C00089A8: mov     rsp, r11
 * 00000001C00089AB: pop     r14
 * 00000001C00089AD: pop     r13
 * 00000001C00089AF: pop     r12
 * 00000001C00089B1: retn
 * 00000001C000D03E: cmp     byte ptr [rdx+29h], 4
 * 00000001C000D042: jb      loc_1C0008907
 * 00000001C000D048: test    rbx, rbx
 * 00000001C000D04B: jz      short loc_1C000D064
 * 00000001C000D04D: mov     rax, rdi
 * 00000001C000D050: inc     rax
 * 00000001C000D053: cmp     [rbx+rax*2], r14w
 * 00000001C000D058: jnz     short loc_1C000D050
 * 00000001C000D05A: lea     rcx, ds:2[rax*2]
 * 00000001C000D062: jmp     short loc_1C000D067
 * 00000001C000D064: mov     rcx, rsi
 * 00000001C000D067: mov     [rsp+88h+var_28], r14
 * 00000001C000D06C: test    rbx, rbx
 * 00000001C000D06F: mov     [rsp+88h+var_30], rcx
 * 00000001C000D074: mov     rax, rbx
 * 00000001C000D077: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000D07E: cmovz   rax, r13
 * 00000001C000D082: mov     [rsp+88h+var_38], rax
 * 00000001C000D087: mov     edx, 2Bh ; '+'
 * 00000001C000D08C: mov     [rsp+88h+var_40], 4
 * 00000001C000D095: lea     rax, [rsp+88h+arg_38]
 * 00000001C000D09D: mov     [rsp+88h+var_48], rax
 * 00000001C000D0A2: lea     rax, [rsp+88h+arg_30]
 * 00000001C000D0AA: mov     rcx, [rcx+18h]
 * 00000001C000D0AE: mov     [rsp+88h+var_50], r12
 * 00000001C000D0B3: mov     [rsp+88h+var_58], rax
 * 00000001C000D0B8: lea     rax, [rsp+88h+arg_28]
 * 00000001C000D0C0: movzx   r9d, r8w
 * 00000001C000D0C4: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C000D0CB: mov     [rsp+88h+var_60], r12
 * 00000001C000D0D0: mov     [rsp+88h+var_68], rax
 * 00000001C000D0D5: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000D0DC: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000D0E2: mov     r8d, 4Bh ; 'K'
 * 00000001C000D0E8: jmp     loc_1C0008907
 */
