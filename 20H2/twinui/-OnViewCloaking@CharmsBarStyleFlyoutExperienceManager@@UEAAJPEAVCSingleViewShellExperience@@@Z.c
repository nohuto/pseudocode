/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020E750
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x1801FBDBC (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020F9C0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18021812C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18021812C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020E750
 * Reason: Hex-Rays returned no pseudocode for 0x18020E750
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020E750: push    rbx
 * 000000018020E752: sub     rsp, 40h
 * 000000018020E756: mov     rbx, rcx
 * 000000018020E759: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 000000018020E75E: test    al, al
 * 000000018020E760: jnz     short loc_18020E7B6
 * 000000018020E762: mov     rdx, [rbx+30h]
 * 000000018020E766: lea     rax, [rbx+168h]
 * 000000018020E76D: mov     [rsp+48h+var_10], rax
 * 000000018020E772: lea     rcx, [rbx+120h]
 * 000000018020E779: and     [rsp+48h+var_18], 0
 * 000000018020E77F: xor     r9d, r9d
 * 000000018020E782: and     [rsp+48h+var_20], 0
 * 000000018020E788: mov     r8d, 2000002Ah
 * 000000018020E78E: and     [rsp+48h+var_28], 0
 * 000000018020E794: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020E799: test    eax, eax
 * 000000018020E79B: jns     short loc_18020E7B6
 * 000000018020E79D: mov     rcx, [rsp+48h]; this
 * 000000018020E7A2: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020E7A9: mov     r9d, eax; char *
 * 000000018020E7AC: mov     edx, 3FBh; void *
 * 000000018020E7B1: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020E7B6: lea     rcx, [rbx-30h]; this
 * 000000018020E7BA: xor     edx, edx; int
 * 000000018020E7BC: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020E7C1: xor     eax, eax
 * 000000018020E7C3: add     rsp, 40h
 * 000000018020E7C7: pop     rbx
 * 000000018020E7C8: retn
 */
