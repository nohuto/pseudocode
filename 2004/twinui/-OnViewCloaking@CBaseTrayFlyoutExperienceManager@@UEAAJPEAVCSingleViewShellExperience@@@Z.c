/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x1801F97FC (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18020D3E0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180216454 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180216454.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C0B0
 * Reason: Hex-Rays returned no pseudocode for 0x18020C0B0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020C0B0: mov     [rsp+arg_0], rbx
 * 000000018020C0B5: push    rdi
 * 000000018020C0B6: sub     rsp, 40h
 * 000000018020C0BA: mov     edx, [rcx+140h]
 * 000000018020C0C0: mov     rdi, rcx
 * 000000018020C0C3: mov     ebx, 51h ; 'Q'
 * 000000018020C0C8: test    edx, edx
 * 000000018020C0CA: jz      short loc_18020C0EE
 * 000000018020C0CC: sub     edx, 1
 * 000000018020C0CF: jz      short loc_18020C0E7
 * 000000018020C0D1: sub     edx, 1
 * 000000018020C0D4: jz      short loc_18020C0E0
 * 000000018020C0D6: cmp     edx, 1
 * 000000018020C0D9: jnz     short loc_18020C0F3
 * 000000018020C0DB: lea     ebx, [rdx+4Fh]
 * 000000018020C0DE: jmp     short loc_18020C0F3
 * 000000018020C0E0: mov     ebx, 4Eh ; 'N'
 * 000000018020C0E5: jmp     short loc_18020C0F3
 * 000000018020C0E7: mov     ebx, 4Fh ; 'O'
 * 000000018020C0EC: jmp     short loc_18020C0F3
 * 000000018020C0EE: mov     ebx, 4Dh ; 'M'
 * 000000018020C0F3: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 000000018020C0F8: test    al, al
 * 000000018020C0FA: jnz     short loc_18020C151
 * 000000018020C0FC: mov     rdx, [rdi+30h]
 * 000000018020C100: lea     rax, [rdi+168h]
 * 000000018020C107: mov     [rsp+48h+var_10], rax
 * 000000018020C10C: lea     rcx, [rdi+120h]
 * 000000018020C113: and     [rsp+48h+var_18], 0
 * 000000018020C119: bts     ebx, 1Dh
 * 000000018020C11D: and     [rsp+48h+var_20], 0
 * 000000018020C123: xor     r9d, r9d
 * 000000018020C126: and     [rsp+48h+var_28], 0
 * 000000018020C12C: mov     r8d, ebx
 * 000000018020C12F: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020C134: test    eax, eax
 * 000000018020C136: jns     short loc_18020C151
 * 000000018020C138: mov     rcx, [rsp+48h]; this
 * 000000018020C13D: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020C144: mov     r9d, eax; char *
 * 000000018020C147: mov     edx, 151h; void *
 * 000000018020C14C: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020C151: lea     rcx, [rdi-30h]; this
 * 000000018020C155: xor     edx, edx; int
 * 000000018020C157: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020C15C: mov     rbx, [rsp+48h+arg_0]
 * 000000018020C161: xor     eax, eax
 * 000000018020C163: add     rsp, 40h
 * 000000018020C167: pop     rdi
 * 000000018020C168: retn
 */
