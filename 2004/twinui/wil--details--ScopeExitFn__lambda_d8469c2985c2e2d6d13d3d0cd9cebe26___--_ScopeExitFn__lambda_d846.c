/*
 * XREFs of wil::details::ScopeExitFn__lambda_d8469c2985c2e2d6d13d3d0cd9cebe26___::_ScopeExitFn__lambda_d8469c2985c2e2d6d13d3d0cd9cebe26___ @ 0x1802975D8
 * Callers:
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x1802A3BCA (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator() @ 0x180298580 (_lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d8469c2985c2e2d6d13d3d0cd9cebe26___::_ScopeExitFn__lambda_d8469c2985c2e2d6d13d3d0cd9cebe26___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_d8469c2985c2e2d6d13d3d0cd9cebe26_::operator()();
  }
  return result;
}
