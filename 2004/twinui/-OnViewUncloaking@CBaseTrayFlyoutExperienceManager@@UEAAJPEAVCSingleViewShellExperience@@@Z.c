/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020D3E0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180216454 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180216454.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C970
 * Reason: Hex-Rays returned no pseudocode for 0x18020C970
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020C970: push    rbx
 * 000000018020C972: sub     rsp, 40h
 * 000000018020C976: mov     edx, [rcx+140h]
 * 000000018020C97C: mov     rbx, rcx
 * 000000018020C97F: mov     r8d, 51h ; 'Q'
 * 000000018020C985: test    edx, edx
 * 000000018020C987: jz      short loc_18020C9AE
 * 000000018020C989: sub     edx, 1
 * 000000018020C98C: jz      short loc_18020C9A6
 * 000000018020C98E: sub     edx, 1
 * 000000018020C991: jz      short loc_18020C99E
 * 000000018020C993: cmp     edx, 1
 * 000000018020C996: jnz     short loc_18020C9B4
 * 000000018020C998: lea     r8d, [rdx+4Eh]
 * 000000018020C99C: jmp     short loc_18020C9B4
 * 000000018020C99E: mov     r8d, 4Dh ; 'M'
 * 000000018020C9A4: jmp     short loc_18020C9B4
 * 000000018020C9A6: mov     r8d, 50h ; 'P'
 * 000000018020C9AC: jmp     short loc_18020C9B4
 * 000000018020C9AE: mov     r8d, 4Eh ; 'N'
 * 000000018020C9B4: mov     rdx, [rbx+30h]
 * 000000018020C9B8: lea     rax, [rcx+168h]
 * 000000018020C9BF: mov     [rsp+48h+var_10], rax
 * 000000018020C9C4: bts     r8d, 15h
 * 000000018020C9C9: and     [rsp+48h+var_18], 0
 * 000000018020C9CF: add     rcx, 100h
 * 000000018020C9D6: and     [rsp+48h+var_20], 0
 * 000000018020C9DC: xor     r9d, r9d
 * 000000018020C9DF: and     [rsp+48h+var_28], 0
 * 000000018020C9E5: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020C9EA: test    eax, eax
 * 000000018020C9EC: jns     short loc_18020CA07
 * 000000018020C9EE: mov     rcx, [rsp+48h]; this
 * 000000018020C9F3: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020C9FA: mov     r9d, eax; char *
 * 000000018020C9FD: mov     edx, 16Fh; void *
 * 000000018020CA02: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020CA07: lea     rcx, [rbx-30h]; this
 * 000000018020CA0B: mov     edx, 1; int
 * 000000018020CA10: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020CA15: xor     eax, eax
 * 000000018020CA17: add     rsp, 40h
 * 000000018020CA1B: pop     rbx
 * 000000018020CA1C: retn
 */
