/*
 * XREFs of NetSetup2::details::GetObjectWithFilterInner @ 0x1802415C4
 * Callers:
 *     ??$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA?AV?$Optional@VFilterDriver@NetSetup2@@@01@AEBVTransactionBase@01@W4_NETSETUP_OBJECT_TYPE@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180240CC4 (--$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA-AV-$Optional@VF.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for NetSetup2::details::GetObjectWithFilterInner @ 0x1802415C4
 * Reason: Hex-Rays returned no pseudocode for 0x1802415C4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001802415C4: mov     r11, rsp
 * 00000001802415C7: mov     [r11+20h], r9
 * 00000001802415CB: mov     [r11+18h], r8d
 * 00000001802415CF: push    rbx
 * 00000001802415D0: sub     rsp, 50h
 * 00000001802415D4: and     qword ptr [r11+20h], 0
 * 00000001802415D9: lea     rax, [r11+20h]
 * 00000001802415DD: mov     [r11-10h], rax
 * 00000001802415E1: xor     r9d, r9d
 * 00000001802415E4: lea     rax, [r11+18h]
 * 00000001802415E8: mov     rbx, rcx
 * 00000001802415EB: mov     rcx, [rdx]
 * 00000001802415EE: xor     r8d, r8d
 * 00000001802415F1: mov     [r11-18h], rax
 * 00000001802415F5: mov     rax, [rsp+58h+arg_28]
 * 00000001802415FD: lea     edx, [r9+3]
 * 0000000180241601: mov     [r11-20h], rax
 * 0000000180241605: mov     [rsp+58h+var_28], 1
 * 000000018024160D: and     qword ptr [r11-30h], 0
 * 0000000180241612: and     [rsp+58h+var_38], 0
 * 0000000180241617: call    cs:__imp_NetSetupGetObjects
 * 000000018024161D: test    eax, eax
 * 000000018024161F: jns     short loc_18024163B
 * 0000000180241621: mov     rcx, [rsp+58h]; this
 * 0000000180241626: lea     r8, aInternalOnecor; "internal\\onecorenet\\inc\\netsetupcxx."...
 * 000000018024162D: mov     r9d, eax; char *
 * 0000000180241630: mov     edx, 67Dh; void *
 * 0000000180241635: call    ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Throw_Hr(void *,uint,char const *,long)
 * 000000018024163A: int     3; Trap to Debugger
 * 000000018024163B: mov     eax, [rsp+58h+arg_10]
 * 000000018024163F: mov     [rbx], eax
 * 0000000180241641: mov     rax, [rsp+58h+arg_18]
 * 0000000180241646: mov     [rbx+8], rax
 * 000000018024164A: mov     rax, rbx
 * 000000018024164D: add     rsp, 50h
 * 0000000180241651: pop     rbx
 * 0000000180241652: retn
 */
