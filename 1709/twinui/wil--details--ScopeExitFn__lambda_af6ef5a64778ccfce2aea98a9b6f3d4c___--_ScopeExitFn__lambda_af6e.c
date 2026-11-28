/*
 * XREFs of wil::details::ScopeExitFn__lambda_af6ef5a64778ccfce2aea98a9b6f3d4c___::_ScopeExitFn__lambda_af6ef5a64778ccfce2aea98a9b6f3d4c___ @ 0x1802D543C
 * Callers:
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x1802DFBC1 (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_af6ef5a64778ccfce2aea98a9b6f3d4c_::operator() @ 0x1802D5F90 (_lambda_af6ef5a64778ccfce2aea98a9b6f3d4c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_af6ef5a64778ccfce2aea98a9b6f3d4c___::_ScopeExitFn__lambda_af6ef5a64778ccfce2aea98a9b6f3d4c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_af6ef5a64778ccfce2aea98a9b6f3d4c_::operator()();
  }
  return result;
}
