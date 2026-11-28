/*
 * XREFs of wil::details::ScopeExitFn__lambda_81ef42ad5508c8c52347cfb084cf1f0d___::_ScopeExitFn__lambda_81ef42ad5508c8c52347cfb084cf1f0d___ @ 0x1801DB118
 * Callers:
 *     _UtilIsEdu_::_1_::dtor$0 @ 0x1801DBED2 (_UtilIsEdu_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_81ef42ad5508c8c52347cfb084cf1f0d___::_ScopeExitFn__lambda_81ef42ad5508c8c52347cfb084cf1f0d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return RoUninitialize();
  }
  return result;
}
