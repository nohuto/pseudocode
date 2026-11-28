/*
 * XREFs of wil::details::ScopeExitFn__lambda_f9057347eb2ef0bad0470b7b5458da12___::_ScopeExitFn__lambda_f9057347eb2ef0bad0470b7b5458da12___ @ 0x180160D54
 * Callers:
 *     _CSingleViewShellExperience::OnViewCreatedBase_::_1_::dtor$0 @ 0x1801131CD (_CSingleViewShellExperience--OnViewCreatedBase_--_1_--dtor$0.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180080770 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_f9057347eb2ef0bad0470b7b5458da12___::_ScopeExitFn__lambda_f9057347eb2ef0bad0470b7b5458da12___(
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
        0x193u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v2);
  }
}
