/*
 * XREFs of sub_1C0013550 @ 0x1C0013550
 * Callers:
 *     HidNotifyPresence @ 0x1C0012DB0 (HidNotifyPresence.c)
 *     sub_1C001ADF4 @ 0x1C001ADF4 (sub_1C001ADF4.c)
 *     sub_1C001BC98 @ 0x1C001BC98 (sub_1C001BC98.c)
 *     sub_1C002A008 @ 0x1C002A008 (sub_1C002A008.c)
 *     sub_1C002CAB0 @ 0x1C002CAB0 (sub_1C002CAB0.c)
 *     sub_1C002D5E0 @ 0x1C002D5E0 (sub_1C002D5E0.c)
 *     sub_1C002DE60 @ 0x1C002DE60 (sub_1C002DE60.c)
 *     sub_1C002F72C @ 0x1C002F72C (sub_1C002F72C.c)
 *     sub_1C0032BCC @ 0x1C0032BCC (sub_1C0032BCC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for sub_1C0013550 @ 0x1C0013550
 * Reason: Hex-Rays returned no pseudocode for 0x1C0013550
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C0013550: mov     [rsp+arg_0], rbx
 * 00000001C0013555: mov     [rsp+arg_8], rbp
 * 00000001C001355A: mov     [rsp+arg_10], rsi
 * 00000001C001355F: push    rdi
 * 00000001C0013560: push    r14
 * 00000001C0013562: push    r15
 * 00000001C0013564: sub     rsp, 60h
 * 00000001C0013568: mov     r14d, r8d
 * 00000001C001356B: mov     sil, dl
 * 00000001C001356E: mov     edi, r8d
 * 00000001C0013571: movzx   ebp, r9w
 * 00000001C0013575: shr     rdi, 10h
 * 00000001C0013579: mov     r15, rcx
 * 00000001C001357C: lea     ebx, [r14-1]
 * 00000001C0013580: mov     r10d, ebx
 * 00000001C0013583: and     ebx, 1Fh
 * 00000001C0013586: shr     r10, 5
 * 00000001C001358A: lea     rax, [rdi+rdi*4]
 * 00000001C001358E: and     r10d, 7FFh
 * 00000001C0013595: mov     edx, ebx
 * 00000001C0013597: mov     ebx, 4
 * 00000001C001359C: lea     r11, [r10+rax*4]
 * 00000001C00135A0: mov     r10, cs:off_1C0024008
 * 00000001C00135A7: mov     eax, [r10+r11*4+2Ch]
 * 00000001C00135AC: bt      eax, edx
 * 00000001C00135AF: jnb     short loc_1C0013620
 * 00000001C00135B1: lea     rcx, [rdi+rdi*4]
 * 00000001C00135B5: add     rcx, rcx
 * 00000001C00135B8: cmp     [r10+rcx*8+29h], sil
 * 00000001C00135BD: jb      short loc_1C0013620
 * 00000001C00135BF: and     [rsp+78h+var_28], 0
 * 00000001C00135C5: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00135CD: mov     rax, cs:qword_1C0025380
 * 00000001C00135D4: mov     r8, [rsp+78h+arg_20]
 * 00000001C00135DC: mov     rcx, [r10+rcx*8+18h]
 * 00000001C00135E1: mov     [rsp+78h+var_30], rbx
 * 00000001C00135E6: mov     [rsp+78h+var_38], rdx
 * 00000001C00135EB: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00135F3: mov     [rsp+78h+var_40], rbx
 * 00000001C00135F8: mov     [rsp+78h+var_48], rdx
 * 00000001C00135FD: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0013605: mov     [rsp+78h+var_50], 8
 * 00000001C001360E: mov     [rsp+78h+var_58], rdx
 * 00000001C0013613: lea     edx, [rbx+27h]
 * 00000001C0013616: movzx   r9d, r9w
 * 00000001C001361A: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013620: and     [rsp+78h+var_20], 0
 * 00000001C0013626: lea     rax, [rsp+78h+arg_38]
 * 00000001C001362E: mov     r9, [rsp+78h+arg_20]
 * 00000001C0013636: mov     r8d, r14d
 * 00000001C0013639: mov     [rsp+78h+var_28], rbx
 * 00000001C001363E: mov     rcx, r15
 * 00000001C0013641: mov     [rsp+78h+var_30], rax
 * 00000001C0013646: lea     rax, [rsp+78h+arg_30]
 * 00000001C001364E: mov     [rsp+78h+var_38], rbx
 * 00000001C0013653: mov     [rsp+78h+var_40], rax
 * 00000001C0013658: lea     rax, [rsp+78h+arg_28]
 * 00000001C0013660: mov     [rsp+78h+var_48], 8
 * 00000001C0013669: mov     [rsp+78h+var_50], rax
 * 00000001C001366E: movzx   edx, sil
 * 00000001C0013672: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C0013677: call    cs:WppAutoLogTrace
 * 00000001C001367E: nop     dword ptr [rax+rax+00h]
 * 00000001C0013683: lea     r11, [rsp+78h+var_18]
 * 00000001C0013688: mov     rbx, [r11+20h]
 * 00000001C001368C: mov     rbp, [r11+28h]
 * 00000001C0013690: mov     rsi, [r11+30h]
 * 00000001C0013694: mov     rsp, r11
 * 00000001C0013697: pop     r15
 * 00000001C0013699: pop     r14
 * 00000001C001369B: pop     rdi
 * 00000001C001369C: retn
 */
