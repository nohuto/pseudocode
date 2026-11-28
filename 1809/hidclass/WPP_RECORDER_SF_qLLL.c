/*
 * XREFs of WPP_RECORDER_SF_qLLL @ 0x1C00083C0
 * Callers:
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C001B674 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C001B9CC (HIDSM_FindAndSetTargetState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLL @ 0x1C00083C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C00083C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C00083C0: mov     [rsp+arg_0], rbx
 * 00000001C00083C5: push    rsi
 * 00000001C00083C6: sub     rsp, 70h
 * 00000001C00083CA: mov     rbx, rcx
 * 00000001C00083CD: mov     esi, 0Ch
 * 00000001C00083D2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C00083D9: test    dword ptr [rcx+2Ch], 100h
 * 00000001C00083E0: jnz     loc_1C001107E
 * 00000001C00083E6: mov     [rsp+78h+var_10], 0
 * 00000001C00083EF: lea     rax, [rsp+78h+arg_40]
 * 00000001C00083F7: mov     [rsp+78h+var_18], 4
 * 00000001C0008400: lea     r9, WPP_f65e3909fe823b6820a5da694e004b05_Traceguids
 * 00000001C0008407: mov     [rsp+78h+var_20], rax
 * 00000001C000840C: mov     edx, 4
 * 00000001C0008411: mov     [rsp+78h+var_28], 4
 * 00000001C000841A: lea     rax, [rsp+78h+arg_38]
 * 00000001C0008422: mov     [rsp+78h+var_30], rax
 * 00000001C0008427: mov     rcx, rbx
 * 00000001C000842A: mov     [rsp+78h+var_38], 4
 * 00000001C0008433: lea     rax, [rsp+78h+arg_30]
 * 00000001C000843B: mov     [rsp+78h+var_40], rax
 * 00000001C0008440: lea     r8d, [rdx+5]
 * 00000001C0008444: lea     rax, [rsp+78h+arg_28]
 * 00000001C000844C: mov     [rsp+78h+var_48], 8
 * 00000001C0008455: mov     [rsp+78h+var_50], rax
 * 00000001C000845A: mov     word ptr [rsp+78h+var_58], si
 * 00000001C000845F: call    cs:__imp_WppAutoLogTrace
 * 00000001C0008466: nop     dword ptr [rax+rax+00h]
 * 00000001C000846B: mov     rbx, [rsp+78h+arg_0]
 * 00000001C0008473: add     rsp, 70h
 * 00000001C0008477: pop     rsi
 * 00000001C0008478: retn
 * 00000001C001107E: cmp     byte ptr [rcx+29h], 4
 * 00000001C0011082: jb      loc_1C00083E6
 * 00000001C0011088: mov     rax, qword ptr cs:WPP_MAIN_CB.Dpc.___u0
 * 00000001C001108F: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0011097: mov     rcx, [rcx+18h]
 * 00000001C001109B: lea     r8, WPP_f65e3909fe823b6820a5da694e004b05_Traceguids
 * 00000001C00110A2: mov     [rsp+78h+var_18], 0
 * 00000001C00110AB: mov     [rsp+78h+var_20], 4
 * 00000001C00110B4: mov     [rsp+78h+var_28], rdx
 * 00000001C00110B9: lea     rdx, [rsp+78h+arg_38]
 * 00000001C00110C1: mov     [rsp+78h+var_30], 4
 * 00000001C00110CA: mov     [rsp+78h+var_38], rdx
 * 00000001C00110CF: lea     rdx, [rsp+78h+arg_30]
 * 00000001C00110D7: mov     [rsp+78h+var_40], 4
 * 00000001C00110E0: mov     [rsp+78h+var_48], rdx
 * 00000001C00110E5: lea     rdx, [rsp+78h+arg_28]
 * 00000001C00110ED: mov     [rsp+78h+var_50], 8
 * 00000001C00110F6: mov     [rsp+78h+var_58], rdx
 * 00000001C00110FB: mov     edx, 2Bh ; '+'
 * 00000001C0011100: movzx   r9d, si
 * 00000001C0011104: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001110A: nop
 * 00000001C001110B: jmp     loc_1C00083E6
 */
