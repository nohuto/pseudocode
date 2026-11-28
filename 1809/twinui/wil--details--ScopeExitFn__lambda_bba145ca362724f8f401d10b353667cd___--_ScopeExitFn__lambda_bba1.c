/*
 * XREFs of wil::details::ScopeExitFn__lambda_bba145ca362724f8f401d10b353667cd___::_ScopeExitFn__lambda_bba145ca362724f8f401d10b353667cd___ @ 0x1802ABBC4
 * Callers:
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x1802B7261 (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_bba145ca362724f8f401d10b353667cd_::operator() @ 0x1802AC9CC (_lambda_bba145ca362724f8f401d10b353667cd_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_bba145ca362724f8f401d10b353667cd___::_ScopeExitFn__lambda_bba145ca362724f8f401d10b353667cd___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_bba145ca362724f8f401d10b353667cd_::operator()();
  }
  return result;
}
