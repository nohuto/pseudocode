/*
 * XREFs of NetSetup2::details::GetObjectWithFilterInner @ 0x180221880
 * Callers:
 *     ??$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA?AV?$Optional@VFilterDriver@NetSetup2@@@01@AEBVTransactionBase@01@W4_NETSETUP_OBJECT_TYPE@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180220F7C (--$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA-AV-$Optional@VF.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for NetSetup2::details::GetObjectWithFilterInner @ 0x180221880
 * Reason: Hex-Rays returned no pseudocode for 0x180221880
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180221880: mov     r11, rsp
 * 0000000180221883: mov     [r11+20h], r9
 * 0000000180221887: mov     [r11+18h], r8d
 * 000000018022188B: push    rbx
 * 000000018022188C: sub     rsp, 50h
 * 0000000180221890: and     qword ptr [r11+20h], 0
 * 0000000180221895: lea     rax, [r11+20h]
 * 0000000180221899: mov     [r11-10h], rax
 * 000000018022189D: xor     r9d, r9d
 * 00000001802218A0: lea     rax, [r11+18h]
 * 00000001802218A4: mov     rbx, rcx
 * 00000001802218A7: mov     rcx, [rdx]
 * 00000001802218AA: xor     r8d, r8d
 * 00000001802218AD: mov     [r11-18h], rax
 * 00000001802218B1: mov     rax, [rsp+58h+arg_28]
 * 00000001802218B9: lea     edx, [r9+3]
 * 00000001802218BD: mov     [r11-20h], rax
 * 00000001802218C1: mov     [rsp+58h+var_28], 1
 * 00000001802218C9: and     qword ptr [r11-30h], 0
 * 00000001802218CE: and     [rsp+58h+var_38], 0
 * 00000001802218D3: call    cs:__imp_NetSetupGetObjects
 * 00000001802218D9: test    eax, eax
 * 00000001802218DB: jns     short loc_1802218F7
 * 00000001802218DD: mov     rcx, [rsp+58h]; this
 * 00000001802218E2: lea     r8, aInternalOnecor; "internal\\onecorenet\\inc\\netsetupcxx."...
 * 00000001802218E9: mov     r9d, eax; char *
 * 00000001802218EC: mov     edx, 67Dh; void *
 * 00000001802218F1: call    ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Throw_Hr(void *,uint,char const *,long)
 * 00000001802218F6: int     3; Trap to Debugger
 * 00000001802218F7: mov     eax, [rsp+58h+arg_10]
 * 00000001802218FB: mov     [rbx], eax
 * 00000001802218FD: mov     rax, [rsp+58h+arg_18]
 * 0000000180221902: mov     [rbx+8], rax
 * 0000000180221906: mov     rax, rbx
 * 0000000180221909: add     rsp, 50h
 * 000000018022190D: pop     rbx
 * 000000018022190E: retn
 */
