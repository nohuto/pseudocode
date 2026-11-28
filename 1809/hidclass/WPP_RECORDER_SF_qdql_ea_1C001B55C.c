/*
 * XREFs of WPP_RECORDER_SF_qdql @ 0x1C001B55C
 * Callers:
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C001AAD4 (CheckAndRecoverFromStopS0IdleLeak.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qdql @ 0x1C001B55C
 * Reason: Hex-Rays returned no pseudocode for 0x1C001B55C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001B55C: mov     r11, rsp
 * 00000001C001B55F: mov     [r11+8], rbx
 * 00000001C001B563: mov     [r11+10h], rbp
 * 00000001C001B567: mov     [r11+18h], rsi
 * 00000001C001B56B: push    rdi
 * 00000001C001B56C: sub     rsp, 70h
 * 00000001C001B570: mov     ebp, 42h ; 'B'
 * 00000001C001B575: mov     rbx, rcx
 * 00000001C001B578: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B57F: lea     edi, [rbp-3Ah]
 * 00000001C001B582: mov     eax, [rcx+2Ch]
 * 00000001C001B585: lea     esi, [rbp-3Eh]
 * 00000001C001B588: test    dil, al
 * 00000001C001B58B: jz      short loc_1C001B5E7
 * 00000001C001B58D: cmp     byte ptr [rcx+29h], 2
 * 00000001C001B591: jb      short loc_1C001B5E7
 * 00000001C001B593: and     qword ptr [r11-18h], 0
 * 00000001C001B598: lea     rdx, [r11+48h]
 * 00000001C001B59C: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001B5A3: lea     r8, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C001B5AA: mov     rcx, [rcx+18h]
 * 00000001C001B5AE: mov     [r11-20h], rsi
 * 00000001C001B5B2: mov     [r11-28h], rdx
 * 00000001C001B5B6: lea     rdx, [r11+40h]
 * 00000001C001B5BA: mov     [r11-30h], rdi
 * 00000001C001B5BE: mov     [r11-38h], rdx
 * 00000001C001B5C2: lea     rdx, [r11+38h]
 * 00000001C001B5C6: mov     [r11-40h], rsi
 * 00000001C001B5CA: mov     [r11-48h], rdx
 * 00000001C001B5CE: lea     rdx, [r11+30h]
 * 00000001C001B5D2: mov     [r11-50h], rdi
 * 00000001C001B5D6: mov     [r11-58h], rdx
 * 00000001C001B5DA: lea     edx, [rbp-17h]
 * 00000001C001B5DD: movzx   r9d, bp
 * 00000001C001B5E1: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B5E7: and     [rsp+78h+var_10], 0
 * 00000001C001B5ED: lea     rax, [rsp+78h+arg_40]
 * 00000001C001B5F5: mov     [rsp+78h+var_18], rsi
 * 00000001C001B5FA: lea     r9, WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids
 * 00000001C001B601: mov     [rsp+78h+var_20], rax
 * 00000001C001B606: mov     r8d, esi
 * 00000001C001B609: mov     [rsp+78h+var_28], rdi
 * 00000001C001B60E: lea     rax, [rsp+78h+arg_38]
 * 00000001C001B616: mov     [rsp+78h+var_30], rax
 * 00000001C001B61B: mov     edx, 2
 * 00000001C001B620: mov     [rsp+78h+var_38], rsi
 * 00000001C001B625: lea     rax, [rsp+78h+arg_30]
 * 00000001C001B62D: mov     [rsp+78h+var_40], rax
 * 00000001C001B632: mov     rcx, rbx
 * 00000001C001B635: lea     rax, [rsp+78h+arg_28]
 * 00000001C001B63D: mov     [rsp+78h+var_48], rdi
 * 00000001C001B642: mov     [rsp+78h+var_50], rax
 * 00000001C001B647: mov     [rsp+78h+var_58], bp
 * 00000001C001B64C: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B653: nop     dword ptr [rax+rax+00h]
 * 00000001C001B658: lea     r11, [rsp+78h+var_8]
 * 00000001C001B65D: mov     rbx, [r11+10h]
 * 00000001C001B661: mov     rbp, [r11+18h]
 * 00000001C001B665: mov     rsi, [r11+20h]
 * 00000001C001B669: mov     rsp, r11
 * 00000001C001B66C: pop     rdi
 * 00000001C001B66D: retn
 */
