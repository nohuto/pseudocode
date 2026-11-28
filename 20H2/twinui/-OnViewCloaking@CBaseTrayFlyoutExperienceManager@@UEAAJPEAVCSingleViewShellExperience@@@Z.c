/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020E690
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x1801FBDBC (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020F9C0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18021812C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18021812C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020E690
 * Reason: Hex-Rays returned no pseudocode for 0x18020E690
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020E690: mov     [rsp+arg_0], rbx
 * 000000018020E695: push    rdi
 * 000000018020E696: sub     rsp, 40h
 * 000000018020E69A: mov     edx, [rcx+140h]
 * 000000018020E6A0: mov     rdi, rcx
 * 000000018020E6A3: mov     ebx, 51h ; 'Q'
 * 000000018020E6A8: test    edx, edx
 * 000000018020E6AA: jz      short loc_18020E6CE
 * 000000018020E6AC: sub     edx, 1
 * 000000018020E6AF: jz      short loc_18020E6C7
 * 000000018020E6B1: sub     edx, 1
 * 000000018020E6B4: jz      short loc_18020E6C0
 * 000000018020E6B6: cmp     edx, 1
 * 000000018020E6B9: jnz     short loc_18020E6D3
 * 000000018020E6BB: lea     ebx, [rdx+4Fh]
 * 000000018020E6BE: jmp     short loc_18020E6D3
 * 000000018020E6C0: mov     ebx, 4Eh ; 'N'
 * 000000018020E6C5: jmp     short loc_18020E6D3
 * 000000018020E6C7: mov     ebx, 4Fh ; 'O'
 * 000000018020E6CC: jmp     short loc_18020E6D3
 * 000000018020E6CE: mov     ebx, 4Dh ; 'M'
 * 000000018020E6D3: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 000000018020E6D8: test    al, al
 * 000000018020E6DA: jnz     short loc_18020E731
 * 000000018020E6DC: mov     rdx, [rdi+30h]
 * 000000018020E6E0: lea     rax, [rdi+168h]
 * 000000018020E6E7: mov     [rsp+48h+var_10], rax
 * 000000018020E6EC: lea     rcx, [rdi+120h]
 * 000000018020E6F3: and     [rsp+48h+var_18], 0
 * 000000018020E6F9: bts     ebx, 1Dh
 * 000000018020E6FD: and     [rsp+48h+var_20], 0
 * 000000018020E703: xor     r9d, r9d
 * 000000018020E706: and     [rsp+48h+var_28], 0
 * 000000018020E70C: mov     r8d, ebx
 * 000000018020E70F: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020E714: test    eax, eax
 * 000000018020E716: jns     short loc_18020E731
 * 000000018020E718: mov     rcx, [rsp+48h]; this
 * 000000018020E71D: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020E724: mov     r9d, eax; char *
 * 000000018020E727: mov     edx, 151h; void *
 * 000000018020E72C: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020E731: lea     rcx, [rdi-30h]; this
 * 000000018020E735: xor     edx, edx; int
 * 000000018020E737: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020E73C: mov     rbx, [rsp+48h+arg_0]
 * 000000018020E741: xor     eax, eax
 * 000000018020E743: add     rsp, 40h
 * 000000018020E747: pop     rdi
 * 000000018020E748: retn
 */
