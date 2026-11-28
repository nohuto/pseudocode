/*
 * XREFs of WPP_RECORDER_SF_Dd @ 0x1C001AFEC
 * Callers:
 *     PciBus_PowerCompletion @ 0x1C0019FE0 (PciBus_PowerCompletion.c)
 *     PciBus_SendD0Unlocked @ 0x1C001A65C (PciBus_SendD0Unlocked.c)
 *     PciBus_WaitWakeCompletion @ 0x1C001AD20 (PciBus_WaitWakeCompletion.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_Dd @ 0x1C001AFEC
 * Reason: Hex-Rays returned no pseudocode for 0x1C001AFEC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001C001AFEC: mov     r11, rsp
 * 00000001C001AFEF: mov     [r11+8], rbx
 * 00000001C001AFF3: mov     [r11+10h], rbp
 * 00000001C001AFF7: mov     [r11+18h], rsi
 * 00000001C001AFFB: push    rdi
 * 00000001C001AFFC: sub     rsp, 50h
 * 00000001C001B000: mov     rsi, rcx
 * 00000001C001B003: movzx   edi, r9w
 * 00000001C001B007: mov     rcx, cs:WPP_GLOBAL_Control
 * 00000001C001B00E: mov     ebp, 4
 * 00000001C001B013: movzx   ebx, dl
 * 00000001C001B016: mov     eax, [rcx+2Ch]
 * 00000001C001B019: test    al, 10h
 * 00000001C001B01B: jz      short loc_1C001B05D
 * 00000001C001B01D: cmp     [rcx+29h], bl
 * 00000001C001B020: jb      short loc_1C001B05D
 * 00000001C001B022: and     qword ptr [r11-18h], 0
 * 00000001C001B027: lea     rdx, [r11+38h]
 * 00000001C001B02B: mov     rax, cs:pfnWppTraceMessage
 * 00000001C001B032: lea     r8, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001B039: mov     rcx, [rcx+18h]
 * 00000001C001B03D: mov     r9d, edi
 * 00000001C001B040: mov     [r11-20h], rbp
 * 00000001C001B044: mov     [r11-28h], rdx
 * 00000001C001B048: lea     rdx, [r11+30h]
 * 00000001C001B04C: mov     [r11-30h], rbp
 * 00000001C001B050: mov     [r11-38h], rdx
 * 00000001C001B054: lea     edx, [rbp+27h]
 * 00000001C001B057: call    cs:__guard_dispatch_icall_fptr
 * 00000001C001B05D: and     [rsp+58h+var_10], 0
 * 00000001C001B063: lea     rax, [rsp+58h+arg_30]
 * 00000001C001B06B: mov     [rsp+58h+var_18], rbp
 * 00000001C001B070: lea     r9, WPP_cf945f224d693559240cfe5a8af82922_Traceguids
 * 00000001C001B077: mov     [rsp+58h+var_20], rax
 * 00000001C001B07C: mov     r8d, 5
 * 00000001C001B082: lea     rax, [rsp+58h+arg_28]
 * 00000001C001B08A: mov     [rsp+58h+var_28], rbp
 * 00000001C001B08F: mov     [rsp+58h+var_30], rax
 * 00000001C001B094: mov     edx, ebx
 * 00000001C001B096: mov     rcx, rsi
 * 00000001C001B099: mov     [rsp+58h+var_38], di
 * 00000001C001B09E: call    cs:__imp_WppAutoLogTrace
 * 00000001C001B0A5: nop     dword ptr [rax+rax+00h]
 * 00000001C001B0AA: mov     rbx, [rsp+58h+arg_0]
 * 00000001C001B0AF: mov     rbp, [rsp+58h+arg_8]
 * 00000001C001B0B4: mov     rsi, [rsp+58h+arg_10]
 * 00000001C001B0B9: add     rsp, 50h
 * 00000001C001B0BD: pop     rdi
 * 00000001C001B0BE: retn
 */
