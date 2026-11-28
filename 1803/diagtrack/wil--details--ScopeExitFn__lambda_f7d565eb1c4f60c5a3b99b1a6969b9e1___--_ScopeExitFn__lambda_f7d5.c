/*
 * XREFs of wil::details::ScopeExitFn__lambda_f7d565eb1c4f60c5a3b99b1a6969b9e1___::_ScopeExitFn__lambda_f7d565eb1c4f60c5a3b99b1a6969b9e1___ @ 0x18001B630
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$7 @ 0x18001D722 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_f7d565eb1c4f60c5a3b99b1a6969b9e1___::_ScopeExitFn__lambda_f7d565eb1c4f60c5a3b99b1a6969b9e1___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyEnvironmentBlock(**(LPVOID **)a1);
  }
  return result;
}
