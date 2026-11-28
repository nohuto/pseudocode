/*
 * XREFs of WPP_RECORDER_SF_qLLdddd @ 0x1C00175A0
 * Callers:
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLdddd @ 0x1C00175A0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00175A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00175A0: mov     r11, rsp
 * 00000001C00175A3: mov     [r11+8], rbx
 * 00000001C00175A7: mov     [r11+10h], rdi
 * 00000001C00175AB: mov     [r11+18h], r14
 * 00000001C00175AF: push    rbp
 * 00000001C00175B0: lea     rbp, [r11-1Fh]
 * 00000001C00175B4: sub     rsp, 0A0h
 * 00000001C00175BB: mov     rbx, rcx
 * 00000001C00175BE: mov     edi, 4
 * 00000001C00175C3: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00175CA: lea     r14d, [rdi+22h]
 * 00000001C00175CE: mov     eax, [rcx+2Ch]
 * 00000001C00175D1: test    al, 2
 * 00000001C00175D3: jz      loc_1C001765C
 * 00000001C00175D9: cmp     byte ptr [rcx+29h], 5
 * 00000001C00175DD: jb      short loc_1C001765C
 * 00000001C00175DF: and     qword ptr [r11-18h], 0
 * 00000001C00175E4: lea     rdx, [rbp+17h+arg_58]
 * 00000001C00175E8: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C00175EF: lea     r8, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C00175F6: mov     rcx, [rcx+18h]
 * 00000001C00175FA: mov     [r11-20h], rdi
 * 00000001C00175FE: mov     [r11-28h], rdx
 * 00000001C0017602: lea     rdx, [rbp+17h+arg_50]
 * 00000001C0017606: mov     [r11-30h], rdi
 * 00000001C001760A: mov     [r11-38h], rdx
 * 00000001C001760E: lea     rdx, [rbp+17h+arg_48]
 * 00000001C0017612: mov     [r11-40h], rdi
 * 00000001C0017616: mov     [r11-48h], rdx
 * 00000001C001761A: lea     rdx, [rbp+17h+arg_40]
 * 00000001C001761E: mov     [r11-50h], rdi
 * 00000001C0017622: mov     [r11-58h], rdx
 * 00000001C0017626: lea     rdx, [rbp+17h+arg_38]
 * 00000001C001762A: mov     [r11-60h], rdi
 * 00000001C001762E: mov     [r11-68h], rdx
 * 00000001C0017632: lea     rdx, [rbp+17h+arg_30]
 * 00000001C0017636: mov     [r11-70h], rdi
 * 00000001C001763A: mov     [r11-78h], rdx
 * 00000001C001763E: lea     rdx, [rbp+17h+arg_28]
 * 00000001C0017642: mov     qword ptr [r11-80h], 8
 * 00000001C001764A: mov     [rsp+0A0h+var_80], rdx
 * 00000001C001764F: lea     edx, [rdi+27h]
 * 00000001C0017652: movzx   r9d, r14w
 * 00000001C0017656: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001765C: and     qword ptr [rsp+0A0h+var_8], 0
 * 00000001C0017665: lea     rax, [rbp+17h+arg_58]
 * 00000001C0017669: mov     [rsp+0A0h+var_10], rdi
 * 00000001C0017671: lea     r9, WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids
 * 00000001C0017678: mov     [rsp+0A0h+var_18], rax
 * 00000001C0017680: mov     edx, 5
 * 00000001C0017685: mov     [rsp+0A0h+var_20], rdi
 * 00000001C001768D: lea     rax, [rbp+17h+arg_50]
 * 00000001C0017691: mov     [rsp+0A0h+var_28], rax
 * 00000001C0017696: mov     rcx, rbx
 * 00000001C0017699: mov     [rsp+0A0h+var_30], rdi
 * 00000001C001769E: lea     rax, [rbp+17h+arg_48]
 * 00000001C00176A2: mov     [rsp+0A0h+var_38], rax
 * 00000001C00176A7: lea     r8d, [rdx-3]
 * 00000001C00176AB: mov     [rsp+0A0h+var_40], rdi
 * 00000001C00176B0: lea     rax, [rbp+17h+arg_40]
 * 00000001C00176B4: mov     [rsp+0A0h+var_48], rax
 * 00000001C00176B9: lea     rax, [rbp+17h+arg_38]
 * 00000001C00176BD: mov     [rsp+0A0h+var_50], rdi
 * 00000001C00176C2: mov     [rsp+0A0h+var_58], rax
 * 00000001C00176C7: lea     rax, [rbp+17h+arg_30]
 * 00000001C00176CB: mov     [rsp+0A0h+var_60], rdi
 * 00000001C00176D0: mov     [rsp+0A0h+var_68], rax
 * 00000001C00176D5: lea     rax, [rbp+17h+arg_28]
 * 00000001C00176D9: mov     [rsp+0A0h+var_70], 8
 * 00000001C00176E2: mov     [rsp+0A0h+var_78], rax
 * 00000001C00176E7: mov     word ptr [rsp+0A0h+var_80], r14w
 * 00000001C00176ED: call    cs:__imp_WppAutoLogTrace
 * 00000001C00176F4: nop     dword ptr [rax+rax+00h]
 * 00000001C00176F9: lea     r11, [rsp+0A0h+var_s0]
 * 00000001C0017701: mov     rbx, [r11+10h]
 * 00000001C0017705: mov     rdi, [r11+18h]
 * 00000001C0017709: mov     r14, [r11+20h]
 * 00000001C001770D: mov     rsp, r11
 * 00000001C0017710: pop     rbp
 * 00000001C0017711: retn
 */
