/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020F9C0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18021812C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18021812C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020EF50
 * Reason: Hex-Rays returned no pseudocode for 0x18020EF50
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020EF50: push    rbx
 * 000000018020EF52: sub     rsp, 40h
 * 000000018020EF56: mov     edx, [rcx+140h]
 * 000000018020EF5C: mov     rbx, rcx
 * 000000018020EF5F: mov     r8d, 51h ; 'Q'
 * 000000018020EF65: test    edx, edx
 * 000000018020EF67: jz      short loc_18020EF8E
 * 000000018020EF69: sub     edx, 1
 * 000000018020EF6C: jz      short loc_18020EF86
 * 000000018020EF6E: sub     edx, 1
 * 000000018020EF71: jz      short loc_18020EF7E
 * 000000018020EF73: cmp     edx, 1
 * 000000018020EF76: jnz     short loc_18020EF94
 * 000000018020EF78: lea     r8d, [rdx+4Eh]
 * 000000018020EF7C: jmp     short loc_18020EF94
 * 000000018020EF7E: mov     r8d, 4Dh ; 'M'
 * 000000018020EF84: jmp     short loc_18020EF94
 * 000000018020EF86: mov     r8d, 50h ; 'P'
 * 000000018020EF8C: jmp     short loc_18020EF94
 * 000000018020EF8E: mov     r8d, 4Eh ; 'N'
 * 000000018020EF94: mov     rdx, [rbx+30h]
 * 000000018020EF98: lea     rax, [rcx+168h]
 * 000000018020EF9F: mov     [rsp+48h+var_10], rax
 * 000000018020EFA4: bts     r8d, 15h
 * 000000018020EFA9: and     [rsp+48h+var_18], 0
 * 000000018020EFAF: add     rcx, 100h
 * 000000018020EFB6: and     [rsp+48h+var_20], 0
 * 000000018020EFBC: xor     r9d, r9d
 * 000000018020EFBF: and     [rsp+48h+var_28], 0
 * 000000018020EFC5: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020EFCA: test    eax, eax
 * 000000018020EFCC: jns     short loc_18020EFE7
 * 000000018020EFCE: mov     rcx, [rsp+48h]; this
 * 000000018020EFD3: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020EFDA: mov     r9d, eax; char *
 * 000000018020EFDD: mov     edx, 16Fh; void *
 * 000000018020EFE2: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020EFE7: lea     rcx, [rbx-30h]; this
 * 000000018020EFEB: mov     edx, 1; int
 * 000000018020EFF0: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020EFF5: xor     eax, eax
 * 000000018020EFF7: add     rsp, 40h
 * 000000018020EFFB: pop     rbx
 * 000000018020EFFC: retn
 */
