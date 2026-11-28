/*
 * XREFs of NetSetup2::details::GetObjectWithFilterInner @ 0x18023D414
 * Callers:
 *     ??$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA?AV?$Optional@VFilterDriver@NetSetup2@@@01@AEBVTransactionBase@01@W4_NETSETUP_OBJECT_TYPE@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023CB14 (--$TryGetObjectByIdentifierInner@VFilterDriver@NetSetup2@@@details@NetSetup2@@YA-AV-$Optional@VF.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for NetSetup2::details::GetObjectWithFilterInner @ 0x18023D414
 * Reason: Hex-Rays returned no pseudocode for 0x18023D414
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018023D414: mov     r11, rsp
 * 000000018023D417: mov     [r11+20h], r9
 * 000000018023D41B: mov     [r11+18h], r8d
 * 000000018023D41F: push    rbx
 * 000000018023D420: sub     rsp, 50h
 * 000000018023D424: and     qword ptr [r11+20h], 0
 * 000000018023D429: lea     rax, [r11+20h]
 * 000000018023D42D: mov     [r11-10h], rax
 * 000000018023D431: xor     r9d, r9d
 * 000000018023D434: lea     rax, [r11+18h]
 * 000000018023D438: mov     rbx, rcx
 * 000000018023D43B: mov     rcx, [rdx]
 * 000000018023D43E: xor     r8d, r8d
 * 000000018023D441: mov     [r11-18h], rax
 * 000000018023D445: mov     rax, [rsp+58h+arg_28]
 * 000000018023D44D: lea     edx, [r9+3]
 * 000000018023D451: mov     [r11-20h], rax
 * 000000018023D455: mov     [rsp+58h+var_28], 1
 * 000000018023D45D: and     qword ptr [r11-30h], 0
 * 000000018023D462: and     [rsp+58h+var_38], 0
 * 000000018023D467: call    cs:__imp_NetSetupGetObjects
 * 000000018023D46D: test    eax, eax
 * 000000018023D46F: jns     short loc_18023D48B
 * 000000018023D471: mov     rcx, [rsp+58h]; this
 * 000000018023D476: lea     r8, aInternalOnecor; "internal\\onecorenet\\inc\\netsetupcxx."...
 * 000000018023D47D: mov     r9d, eax; char *
 * 000000018023D480: mov     edx, 67Dh; void *
 * 000000018023D485: call    ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Throw_Hr(void *,uint,char const *,long)
 * 000000018023D48A: int     3; Trap to Debugger
 * 000000018023D48B: mov     eax, [rsp+58h+arg_10]
 * 000000018023D48F: mov     [rbx], eax
 * 000000018023D491: mov     rax, [rsp+58h+arg_18]
 * 000000018023D496: mov     [rbx+8], rax
 * 000000018023D49A: mov     rax, rbx
 * 000000018023D49D: add     rsp, 50h
 * 000000018023D4A1: pop     rbx
 * 000000018023D4A2: retn
 */
