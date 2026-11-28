/*
 * XREFs of WPP_RECORDER_SF_qqcd @ 0x1C00041B0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 *     HidpCallDriver @ 0x1C0002350 (HidpCallDriver.c)
 *     HidpFdoPowerCompletion @ 0x1C00039D0 (HidpFdoPowerCompletion.c)
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 *     HidpSubmitInterruptRead @ 0x1C0006860 (HidpSubmitInterruptRead.c)
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     HidpQueryDeviceRelations @ 0x1C002C230 (HidpQueryDeviceRelations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qqcd @ 0x1C00041B0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00041B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00041B0: mov     [rsp+arg_0], rbx
 * 00000001C00041B5: mov     [rsp+arg_8], rbp
 * 00000001C00041BA: mov     [rsp+arg_10], rsi
 * 00000001C00041BF: mov     [rsp+arg_18], rdi
 * 00000001C00041C4: push    r15
 * 00000001C00041C6: sub     rsp, 70h
 * 00000001C00041CA: mov     ebx, r8d
 * 00000001C00041CD: mov     r15, rcx
 * 00000001C00041D0: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00041D7: movzx   ebp, r9w
 * 00000001C00041DB: mov     edi, r8d
 * 00000001C00041DE: movzx   esi, dl
 * 00000001C00041E1: shr     rdi, 10h
 * 00000001C00041E5: lea     r11d, [rbx-1]
 * 00000001C00041E9: mov     r8d, r11d
 * 00000001C00041EC: and     r11d, 1Fh
 * 00000001C00041F0: shr     r8, 5
 * 00000001C00041F4: and     r8d, 7FFh
 * 00000001C00041FB: lea     rax, [rdi+rdi*4]
 * 00000001C00041FF: lea     r10, [r8+rax*4]
 * 00000001C0004203: mov     eax, [rcx+r10*4+2Ch]
 * 00000001C0004208: bt      eax, r11d
 * 00000001C000420C: jb      loc_1C000DA22
 * 00000001C0004212: mov     r9, [rsp+78h+arg_20]
 * 00000001C000421A: lea     rax, [rsp+78h+arg_40]
 * 00000001C0004222: mov     [rsp+78h+var_10], 0
 * 00000001C000422B: mov     r8d, ebx
 * 00000001C000422E: mov     [rsp+78h+var_18], 4
 * 00000001C0004237: mov     rcx, r15
 * 00000001C000423A: mov     [rsp+78h+var_20], rax
 * 00000001C000423F: lea     rax, [rsp+78h+arg_38]
 * 00000001C0004247: mov     [rsp+78h+var_28], 1
 * 00000001C0004250: mov     [rsp+78h+var_30], rax
 * 00000001C0004255: lea     rax, [rsp+78h+arg_30]
 * 00000001C000425D: mov     [rsp+78h+var_38], 8
 * 00000001C0004266: mov     [rsp+78h+var_40], rax
 * 00000001C000426B: lea     rax, [rsp+78h+arg_28]
 * 00000001C0004273: mov     [rsp+78h+var_48], 8
 * 00000001C000427C: mov     [rsp+78h+var_50], rax
 * 00000001C0004281: movzx   edx, sil
 * 00000001C0004285: mov     word ptr [rsp+78h+var_58], bp
 * 00000001C000428A: call    cs:__imp_WppAutoLogTrace
 * 00000001C0004291: nop     dword ptr [rax+rax+00h]
 * 00000001C0004296: lea     r11, [rsp+78h+var_8]
 * 00000001C000429B: mov     rbx, [r11+10h]
 * 00000001C000429F: mov     rbp, [r11+18h]
 * 00000001C00042A3: mov     rsi, [r11+20h]
 * 00000001C00042A7: mov     rdi, [r11+28h]
 * 00000001C00042AB: mov     rsp, r11
 * 00000001C00042AE: pop     r15
 * 00000001C00042B0: retn
 * 00000001C000DA22: lea     rax, [rdi+rdi*4]
 * 00000001C000DA26: shl     rax, 4
 * 00000001C000DA2A: add     rcx, rax
 * 00000001C000DA2D: cmp     [rcx+29h], sil
 * 00000001C000DA31: jb      loc_1C0004212
 * 00000001C000DA37: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C000DA3E: lea     rdx, [rsp+78h+arg_40]
 * 00000001C000DA46: mov     r8, [rsp+78h+arg_20]
 * 00000001C000DA4E: mov     rcx, [rcx+18h]
 * 00000001C000DA52: mov     [rsp+78h+var_18], 0
 * 00000001C000DA5B: mov     [rsp+78h+var_20], 4
 * 00000001C000DA64: mov     [rsp+78h+var_28], rdx
 * 00000001C000DA69: lea     rdx, [rsp+78h+arg_38]
 * 00000001C000DA71: mov     [rsp+78h+var_30], 1
 * 00000001C000DA7A: mov     [rsp+78h+var_38], rdx
 * 00000001C000DA7F: lea     rdx, [rsp+78h+arg_30]
 * 00000001C000DA87: mov     [rsp+78h+var_40], 8
 * 00000001C000DA90: mov     [rsp+78h+var_48], rdx
 * 00000001C000DA95: lea     rdx, [rsp+78h+arg_28]
 * 00000001C000DA9D: mov     [rsp+78h+var_50], 8
 * 00000001C000DAA6: mov     [rsp+78h+var_58], rdx
 * 00000001C000DAAB: mov     edx, 2Bh ; '+'
 * 00000001C000DAB0: movzx   r9d, bp
 * 00000001C000DAB4: call    cs:__guard_dispatch_icall_fptr
 * 00000001C000DABA: nop
 * 00000001C000DABB: jmp     loc_1C0004212
 */
