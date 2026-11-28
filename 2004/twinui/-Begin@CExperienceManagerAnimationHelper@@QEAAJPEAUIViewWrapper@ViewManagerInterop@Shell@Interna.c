/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180216400
 * Callers:
 *     ?OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EBAA0 (-OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EBE60 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180216454 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180216454.c)
 */

/*
 * Hex-Rays decompilation failed for ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180216400
 * Reason: Hex-Rays returned no pseudocode for 0x180216400
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180216400: mov     rax, rsp
 * 0000000180216403: push    rbx
 * 0000000180216404: sub     rsp, 40h
 * 0000000180216408: and     qword ptr [rax-10h], 0
 * 000000018021640D: xor     r9d, r9d
 * 0000000180216410: and     qword ptr [rax-18h], 0
 * 0000000180216415: and     qword ptr [rax-20h], 0
 * 000000018021641A: and     qword ptr [rax-28h], 0
 * 000000018021641F: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180216424: mov     ebx, eax
 * 0000000180216426: test    eax, eax
 * 0000000180216428: jns     short loc_180216443
 * 000000018021642A: mov     rcx, [rsp+48h]; this
 * 000000018021642F: lea     r8, aShellTwinuiExp_5; "shell\\twinui\\experiencemanagers\\core"...
 * 0000000180216436: mov     r9d, eax; char *
 * 0000000180216439: mov     edx, 63h ; 'c'; void *
 * 000000018021643E: call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000180216443: mov     eax, ebx
 * 0000000180216445: add     rsp, 40h
 * 0000000180216449: pop     rbx
 * 000000018021644A: retn
 */
