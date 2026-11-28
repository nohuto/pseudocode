/*
 * XREFs of WPP_RECORDER_SF_qLLL @ 0x1C000B7C0
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0001248 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C000171C (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qLLL @ 0x1C000B7C0
 * Reason: Hex-Rays returned no pseudocode for 0x1C000B7C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C000B7C0: mov     [rsp+arg_0], rbx
 * 00000001C000B7C5: push    rsi
 * 00000001C000B7C6: sub     rsp, 70h
 * 00000001C000B7CA: mov     rbx, rcx
 * 00000001C000B7CD: mov     esi, 0Ch
 * 00000001C000B7D2: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C000B7D9: test    dword ptr [rcx+2Ch], 100h
 * 00000001C000B7E0: jnz     loc_1C0013A40
 * 00000001C000B7E6: mov     [rsp+78h+var_10], 0
 * 00000001C000B7EF: lea     rax, [rsp+78h+arg_40]
 * 00000001C000B7F7: mov     [rsp+78h+var_18], 4
 * 00000001C000B800: lea     r9, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C000B807: mov     [rsp+78h+var_20], rax
 * 00000001C000B80C: mov     edx, 4
 * 00000001C000B811: mov     [rsp+78h+var_28], 4
 * 00000001C000B81A: lea     rax, [rsp+78h+arg_38]
 * 00000001C000B822: mov     [rsp+78h+var_30], rax
 * 00000001C000B827: mov     rcx, rbx
 * 00000001C000B82A: mov     [rsp+78h+var_38], 4
 * 00000001C000B833: lea     rax, [rsp+78h+arg_30]
 * 00000001C000B83B: mov     [rsp+78h+var_40], rax
 * 00000001C000B840: lea     r8d, [rdx+5]
 * 00000001C000B844: lea     rax, [rsp+78h+arg_28]
 * 00000001C000B84C: mov     [rsp+78h+var_48], 8
 * 00000001C000B855: mov     [rsp+78h+var_50], rax
 * 00000001C000B85A: mov     word ptr [rsp+78h+var_58], si
 * 00000001C000B85F: call    cs:__imp_WppAutoLogTrace
 * 00000001C000B866: nop     dword ptr [rax+rax+00h]
 * 00000001C000B86B: mov     rbx, [rsp+78h+arg_0]
 * 00000001C000B873: add     rsp, 70h
 * 00000001C000B877: pop     rsi
 * 00000001C000B878: retn
 * 00000001C0013A40: cmp     byte ptr [rcx+29h], 4
 * 00000001C0013A44: jb      loc_1C000B7E6
 * 00000001C0013A4A: mov     rax, cs:WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink
 * 00000001C0013A51: lea     rdx, [rsp+78h+arg_40]
 * 00000001C0013A59: mov     rcx, [rcx+18h]
 * 00000001C0013A5D: lea     r8, WPP_cc8ea51e61ac3fad5d414c27e9dea495_Traceguids
 * 00000001C0013A64: mov     [rsp+78h+var_18], 0
 * 00000001C0013A6D: mov     [rsp+78h+var_20], 4
 * 00000001C0013A76: mov     [rsp+78h+var_28], rdx
 * 00000001C0013A7B: lea     rdx, [rsp+78h+arg_38]
 * 00000001C0013A83: mov     [rsp+78h+var_30], 4
 * 00000001C0013A8C: mov     [rsp+78h+var_38], rdx
 * 00000001C0013A91: lea     rdx, [rsp+78h+arg_30]
 * 00000001C0013A99: mov     [rsp+78h+var_40], 4
 * 00000001C0013AA2: mov     [rsp+78h+var_48], rdx
 * 00000001C0013AA7: lea     rdx, [rsp+78h+arg_28]
 * 00000001C0013AAF: mov     [rsp+78h+var_50], 8
 * 00000001C0013AB8: mov     [rsp+78h+var_58], rdx
 * 00000001C0013ABD: mov     edx, 2Bh ; '+'
 * 00000001C0013AC2: movzx   r9d, si
 * 00000001C0013AC6: call    cs:__guard_dispatch_icall_fptr
 * 00000001C0013ACC: nop
 * 00000001C0013ACD: jmp     loc_1C000B7E6
 */
