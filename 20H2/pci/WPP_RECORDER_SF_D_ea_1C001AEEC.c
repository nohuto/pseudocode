/*
 * XREFs of WPP_RECORDER_SF_D @ 0x1C001AEEC
 * Callers:
 *     PciBusGetNextSlotNumber @ 0x1C0008EA0 (PciBusGetNextSlotNumber.c)
 *     PciBus_SendD0Unlocked @ 0x1C001A65C (PciBus_SendD0Unlocked.c)
 *     PciBus_SendDx @ 0x1C001A72C (PciBus_SendDx.c)
 *     PciBus_SendWWPassive @ 0x1C001A8A8 (PciBus_SendWWPassive.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C003EFC8 (PciEvaluateDsmMethodForLtr.c)
 *     BusPowerUnregisterPep @ 0x1C0060A90 (BusPowerUnregisterPep.c)
 *     PciVirtualizationConfigureAcs @ 0x1C006AA48 (PciVirtualizationConfigureAcs.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C006AF7C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_D @ 0x1C001AEEC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001AEEC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001AEEC: mov     [rsp+arg_0], rbx
 * 00000001C001AEF1: mov     [rsp+arg_8], rbp
 * 00000001C001AEF6: mov     [rsp+arg_10], rsi
 * 00000001C001AEFB: push    rdi
 * 00000001C001AEFC: push    r14
 * 00000001C001AEFE: push    r15
 * 00000001C001AF00: sub     rsp, 40h
 * 00000001C001AF04: mov     r14d, r8d
 * 00000001C001AF07: mov     r15, rcx
 * 00000001C001AF0A: mov     edi, r8d
 * 00000001C001AF0D: shr     rdi, 10h
 * 00000001C001AF11: movzx   esi, dl
 * 00000001C001AF14: lea     ebx, [r14-1]
 * 00000001C001AF18: movzx   ebp, r9w
 * 00000001C001AF1C: mov     r10d, ebx
 * 00000001C001AF1F: and     ebx, 1Fh
 * 00000001C001AF22: shr     r10, 5
 * 00000001C001AF26: lea     rax, [rdi+rdi*4]
 * 00000001C001AF2A: and     r10d, 7FFh
 * 00000001C001AF31: mov     edx, ebx
 * 00000001C001AF33: mov     ebx, 4
 * 00000001C001AF38: lea     r11, [r10+rax*4]
 * 00000001C001AF3C: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001C001AF43: mov     eax, [r10+r11*4+2Ch]
 * 00000001C001AF48: bt      eax, edx
 * 00000001C001AF4B: jnb     short loc_1C001AF93
 * 00000001C001AF4D: lea     rcx, [rdi+rdi*4]
 * 00000001C001AF51: add     rcx, rcx
 * 00000001C001AF54: cmp     [r10+rcx*8+29h], sil
 * 00000001C001AF59: jb      short loc_1C001AF93
 * 00000001C001AF5B: and     [rsp+58h+var_28], 0
 * 00000001C001AF61: lea     rdx, [rsp+58h+arg_28]
 * 00000001C001AF69: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001AF70: mov     r9d, ebp
 * 00000001C001AF73: mov     r8, [rsp+58h+arg_20]
 * 00000001C001AF7B: mov     rcx, [r10+rcx*8+18h]
 * 00000001C001AF80: mov     [rsp+58h+var_30], rbx
 * 00000001C001AF85: mov     [rsp+58h+var_38], rdx
 * 00000001C001AF8A: lea     edx, [rbx+27h]
 * 00000001C001AF8D: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001AF93: and     [rsp+58h+var_20], 0
 * 00000001C001AF99: lea     rax, [rsp+58h+arg_28]
 * 00000001C001AFA1: mov     r9, [rsp+58h+arg_20]
 * 00000001C001AFA9: mov     r8d, r14d
 * 00000001C001AFAC: mov     [rsp+58h+var_28], rbx
 * 00000001C001AFB1: mov     edx, esi
 * 00000001C001AFB3: mov     [rsp+58h+var_30], rax
 * 00000001C001AFB8: mov     rcx, r15
 * 00000001C001AFBB: mov     word ptr [rsp+58h+var_38], bp
 * 00000001C001AFC0: call    cs:__imp_WppAutoLogTrace
 * 00000001C001AFC7: nop     dword ptr [rax+rax+00h]
 * 00000001C001AFCC: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001AFD1: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001AFD6: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001AFDB: add     rsp, 40h
 * 00000001C001AFDF: pop     r15
 * 00000001C001AFE1: pop     r14
 * 00000001C001AFE3: pop     rdi
 * 00000001C001AFE4: retn
 */
