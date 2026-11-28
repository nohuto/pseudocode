/*
 * XREFs of wil::details::ScopeExitFn__lambda_2a2d95a4b5a7b88ef940a97d8b323a7d___::_ScopeExitFn__lambda_2a2d95a4b5a7b88ef940a97d8b323a7d___ @ 0x180225A08
 * Callers:
 *     _CSingleViewShellExperience::OnViewCreatedBase_::_1_::dtor$0 @ 0x1800DA9F2 (_CSingleViewShellExperience--OnViewCreatedBase_--_1_--dtor$0.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800487C4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_2a2d95a4b5a7b88ef940a97d8b323a7d___::_ScopeExitFn__lambda_2a2d95a4b5a7b88ef940a97d8b323a7d___(
        __int64 a1,
        CSingleViewShellExperience::HideOptions a2)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v2 = CSingleViewShellExperience::DestroyView(*(CSingleViewShellExperience **)a1, a2);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x19Bu,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v2);
  }
}
