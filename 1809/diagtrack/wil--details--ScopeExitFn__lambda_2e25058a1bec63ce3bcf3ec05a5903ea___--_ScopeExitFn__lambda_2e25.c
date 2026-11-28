/*
 * XREFs of wil::details::ScopeExitFn__lambda_2e25058a1bec63ce3bcf3ec05a5903ea___::_ScopeExitFn__lambda_2e25058a1bec63ce3bcf3ec05a5903ea___ @ 0x180029830
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$7 @ 0x18002BFB1 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_2e25058a1bec63ce3bcf3ec05a5903ea___::_ScopeExitFn__lambda_2e25058a1bec63ce3bcf3ec05a5903ea___(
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
