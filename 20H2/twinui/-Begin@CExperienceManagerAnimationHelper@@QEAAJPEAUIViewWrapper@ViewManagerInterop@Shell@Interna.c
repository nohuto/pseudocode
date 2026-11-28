/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x1802180D8
 * Callers:
 *     ?OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EE060 (-OnViewCloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EE420 (-OnViewUncloaking@CMiracastBannerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18021812C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18021812C.c)
 */

/*
 * Hex-Rays decompilation failed for ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x1802180D8
 * Reason: Hex-Rays returned no pseudocode for 0x1802180D8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001802180D8: mov     rax, rsp
 * 00000001802180DB: push    rbx
 * 00000001802180DC: sub     rsp, 40h
 * 00000001802180E0: and     qword ptr [rax-10h], 0
 * 00000001802180E5: xor     r9d, r9d
 * 00000001802180E8: and     qword ptr [rax-18h], 0
 * 00000001802180ED: and     qword ptr [rax-20h], 0
 * 00000001802180F2: and     qword ptr [rax-28h], 0
 * 00000001802180F7: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 00000001802180FC: mov     ebx, eax
 * 00000001802180FE: test    eax, eax
 * 0000000180218100: jns     short loc_18021811B
 * 0000000180218102: mov     rcx, [rsp+48h]; this
 * 0000000180218107: lea     r8, aShellTwinuiExp_5; "shell\\twinui\\experiencemanagers\\core"...
 * 000000018021810E: mov     r9d, eax; char *
 * 0000000180218111: mov     edx, 63h ; 'c'; void *
 * 0000000180218116: call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000018021811B: mov     eax, ebx
 * 000000018021811D: add     rsp, 40h
 * 0000000180218121: pop     rbx
 * 0000000180218122: retn
 */
