/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020F010
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020F9C0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18021812C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18021812C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020F010
 * Reason: Hex-Rays returned no pseudocode for 0x18020F010
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020F010: mov     r11, rsp
 * 000000018020F013: push    rbx
 * 000000018020F014: sub     rsp, 40h
 * 000000018020F018: mov     rbx, rcx
 * 000000018020F01B: lea     rax, [rcx+168h]
 * 000000018020F022: mov     [r11-10h], rax
 * 000000018020F026: add     rcx, 100h
 * 000000018020F02D: and     qword ptr [r11-18h], 0
 * 000000018020F032: xor     r9d, r9d
 * 000000018020F035: and     qword ptr [r11-20h], 0
 * 000000018020F03A: mov     r8d, 20002Ah
 * 000000018020F040: mov     rdx, [rbx+30h]
 * 000000018020F044: and     qword ptr [r11-28h], 0
 * 000000018020F049: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020F04E: test    eax, eax
 * 000000018020F050: jns     short loc_18020F06B
 * 000000018020F052: mov     rcx, [rsp+48h]; this
 * 000000018020F057: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020F05E: mov     r9d, eax; char *
 * 000000018020F061: mov     edx, 407h; void *
 * 000000018020F066: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020F06B: lea     rcx, [rbx-30h]; this
 * 000000018020F06F: mov     edx, 1; int
 * 000000018020F074: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020F079: xor     eax, eax
 * 000000018020F07B: add     rsp, 40h
 * 000000018020F07F: pop     rbx
 * 000000018020F080: retn
 */
