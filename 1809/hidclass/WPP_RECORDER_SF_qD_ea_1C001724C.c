/*
 * XREFs of WPP_RECORDER_SF_qD @ 0x1C001724C
 * Callers:
 *     LogParserError @ 0x1C00328F8 (LogParserError.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qD @ 0x1C001724C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001724C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001724C: mov     r11, rsp
 * 00000001C001724F: mov     [r11+8], rbx
 * 00000001C0017253: push    rdi
 * 00000001C0017254: sub     rsp, 50h
 * 00000001C0017258: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001725F: movzx   ebx, r9w
 * 00000001C0017263: mov     rdi, qword ptr cs:WPP_MAIN_CB.DeviceQueue.Type
 * 00000001C001726A: mov     eax, [rcx+2Ch]
 * 00000001C001726D: test    al, 4
 * 00000001C001726F: jz      short loc_1C00172BD
 * 00000001C0017271: cmp     byte ptr [rcx+29h], 2
 * 00000001C0017275: jb      short loc_1C00172BD
 * 00000001C0017277: and     qword ptr [r11-18h], 0
 * 00000001C001727C: lea     rdx, [r11+38h]
 * 00000001C0017280: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C0017287: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C001728E: mov     rcx, [rcx+18h]
 * 00000001C0017292: mov     qword ptr [r11-20h], 4
 * 00000001C001729A: mov     [r11-28h], rdx
 * 00000001C001729E: lea     rdx, [r11+30h]
 * 00000001C00172A2: mov     qword ptr [r11-30h], 8
 * 00000001C00172AA: mov     [r11-38h], rdx
 * 00000001C00172AE: mov     edx, 2Bh ; '+'
 * 00000001C00172B3: movzx   r9d, bx
 * 00000001C00172B7: call    cs:__guard_dispatch_icall_fptr
 * 00000001C00172BD: and     [rsp+58h+var_10], 0
 * 00000001C00172C3: lea     rax, [rsp+58h+arg_30]
 * 00000001C00172CB: mov     [rsp+58h+var_18], 4
 * 00000001C00172D4: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C00172DB: mov     [rsp+58h+var_20], rax
 * 00000001C00172E0: mov     edx, 2
 * 00000001C00172E5: lea     rax, [rsp+58h+arg_28]
 * 00000001C00172ED: mov     [rsp+58h+var_28], 8
 * 00000001C00172F6: mov     [rsp+58h+var_30], rax
 * 00000001C00172FB: mov     rcx, rdi
 * 00000001C00172FE: mov     [rsp+58h+var_38], bx
 * 00000001C0017303: lea     r8d, [rdx+1]
 * 00000001C0017307: call    cs:__imp_WppAutoLogTrace
 * 00000001C001730E: nop     dword ptr [rax+rax+00h]
 * 00000001C0017313: mov     rbx, [rsp+58h+arg_0]
 * 00000001C0017318: add     rsp, 50h
 * 00000001C001731C: pop     rdi
 * 00000001C001731D: retn
 */
