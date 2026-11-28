/*
 * XREFs of wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___ @ 0x18016711C
 * Callers:
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$2 @ 0x1800DAC18 (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_23a572c42b45e88e6d7572711ee448ed_::operator() @ 0x180071364 (_lambda_23a572c42b45e88e6d7572711ee448ed_--operator().c)
 */

char __fastcall wil::details::ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___::_ScopeExitFn__lambda_23a572c42b45e88e6d7572711ee448ed___(
        __int64 a1)
{
  char result; // al

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_23a572c42b45e88e6d7572711ee448ed_::operator()(a1);
  }
  return result;
}
