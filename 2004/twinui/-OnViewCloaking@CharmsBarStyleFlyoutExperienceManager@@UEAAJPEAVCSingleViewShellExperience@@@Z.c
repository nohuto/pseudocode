/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C170
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x1801F97FC (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020D3E0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180216454 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180216454.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C170
 * Reason: Hex-Rays returned no pseudocode for 0x18020C170
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020C170: push    rbx
 * 000000018020C172: sub     rsp, 40h
 * 000000018020C176: mov     rbx, rcx
 * 000000018020C179: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 000000018020C17E: test    al, al
 * 000000018020C180: jnz     short loc_18020C1D6
 * 000000018020C182: mov     rdx, [rbx+30h]
 * 000000018020C186: lea     rax, [rbx+168h]
 * 000000018020C18D: mov     [rsp+48h+var_10], rax
 * 000000018020C192: lea     rcx, [rbx+120h]
 * 000000018020C199: and     [rsp+48h+var_18], 0
 * 000000018020C19F: xor     r9d, r9d
 * 000000018020C1A2: and     [rsp+48h+var_20], 0
 * 000000018020C1A8: mov     r8d, 2000002Ah
 * 000000018020C1AE: and     [rsp+48h+var_28], 0
 * 000000018020C1B4: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020C1B9: test    eax, eax
 * 000000018020C1BB: jns     short loc_18020C1D6
 * 000000018020C1BD: mov     rcx, [rsp+48h]; this
 * 000000018020C1C2: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020C1C9: mov     r9d, eax; char *
 * 000000018020C1CC: mov     edx, 3FBh; void *
 * 000000018020C1D1: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020C1D6: lea     rcx, [rbx-30h]; this
 * 000000018020C1DA: xor     edx, edx; int
 * 000000018020C1DC: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020C1E1: xor     eax, eax
 * 000000018020C1E3: add     rsp, 40h
 * 000000018020C1E7: pop     rbx
 * 000000018020C1E8: retn
 */
