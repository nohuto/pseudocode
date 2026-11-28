/*
 * XREFs of NetSetup2::details::GetObjectWithFilterInner @ 0x1801C2648
 * Callers:
 *     ??$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA?AV?$Optional@VFilterDriver@NetSetup2@@@01@AEBVTransactionBase@01@W4_NETSETUP_OBJECT_TYPE@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C1F84 (--$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA-AV-$Optional@VF.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for NetSetup2::details::GetObjectWithFilterInner @ 0x1801C2648
 * Reason: Hex-Rays returned no pseudocode for 0x1801C2648
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001801C2648: mov     r11, rsp
 * 00000001801C264B: mov     [r11+20h], r9
 * 00000001801C264F: mov     [r11+18h], r8d
 * 00000001801C2653: push    rbx
 * 00000001801C2654: sub     rsp, 50h
 * 00000001801C2658: and     qword ptr [r11+20h], 0
 * 00000001801C265D: lea     rax, [r11+20h]
 * 00000001801C2661: mov     [r11-10h], rax
 * 00000001801C2665: xor     r9d, r9d
 * 00000001801C2668: lea     rax, [r11+18h]
 * 00000001801C266C: mov     rbx, rcx
 * 00000001801C266F: mov     rcx, [rdx]
 * 00000001801C2672: xor     r8d, r8d
 * 00000001801C2675: mov     [r11-18h], rax
 * 00000001801C2679: mov     rax, [rsp+58h+arg_28]
 * 00000001801C2681: lea     edx, [r9+3]
 * 00000001801C2685: mov     [r11-20h], rax
 * 00000001801C2689: mov     [rsp+58h+var_28], 1
 * 00000001801C2691: and     qword ptr [r11-30h], 0
 * 00000001801C2696: and     [rsp+58h+var_38], 0
 * 00000001801C269B: call    cs:__imp_NetSetupGetObjects
 * 00000001801C26A1: test    eax, eax
 * 00000001801C26A3: jns     short loc_1801C26BF
 * 00000001801C26A5: mov     rcx, [rsp+58h]; this
 * 00000001801C26AA: lea     r8, aInternalOnecor; "internal\\onecorenet\\inc\\netsetupcxx."...
 * 00000001801C26B1: mov     r9d, eax; char *
 * 00000001801C26B4: mov     edx, 67Dh; void *
 * 00000001801C26B9: call    ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Throw_Hr(void *,uint,char const *,long)
 * 00000001801C26BE: int     3; Trap to Debugger
 * 00000001801C26BF: mov     eax, [rsp+58h+arg_10]
 * 00000001801C26C3: mov     [rbx], eax
 * 00000001801C26C5: mov     rax, [rsp+58h+arg_18]
 * 00000001801C26CA: mov     [rbx+8], rax
 * 00000001801C26CE: mov     rax, rbx
 * 00000001801C26D1: add     rsp, 50h
 * 00000001801C26D5: pop     rbx
 * 00000001801C26D6: retn
 */
