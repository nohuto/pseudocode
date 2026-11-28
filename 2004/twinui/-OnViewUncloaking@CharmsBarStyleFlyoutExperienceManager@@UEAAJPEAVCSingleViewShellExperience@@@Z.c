/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020CA30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020D3E0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180216454 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180216454.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020CA30
 * Reason: Hex-Rays returned no pseudocode for 0x18020CA30
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020CA30: mov     r11, rsp
 * 000000018020CA33: push    rbx
 * 000000018020CA34: sub     rsp, 40h
 * 000000018020CA38: mov     rbx, rcx
 * 000000018020CA3B: lea     rax, [rcx+168h]
 * 000000018020CA42: mov     [r11-10h], rax
 * 000000018020CA46: add     rcx, 100h
 * 000000018020CA4D: and     qword ptr [r11-18h], 0
 * 000000018020CA52: xor     r9d, r9d
 * 000000018020CA55: and     qword ptr [r11-20h], 0
 * 000000018020CA5A: mov     r8d, 20002Ah
 * 000000018020CA60: mov     rdx, [rbx+30h]
 * 000000018020CA64: and     qword ptr [r11-28h], 0
 * 000000018020CA69: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020CA6E: test    eax, eax
 * 000000018020CA70: jns     short loc_18020CA8B
 * 000000018020CA72: mov     rcx, [rsp+48h]; this
 * 000000018020CA77: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020CA7E: mov     r9d, eax; char *
 * 000000018020CA81: mov     edx, 407h; void *
 * 000000018020CA86: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020CA8B: lea     rcx, [rbx-30h]; this
 * 000000018020CA8F: mov     edx, 1; int
 * 000000018020CA94: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020CA99: xor     eax, eax
 * 000000018020CA9B: add     rsp, 40h
 * 000000018020CA9F: pop     rbx
 * 000000018020CAA0: retn
 */
