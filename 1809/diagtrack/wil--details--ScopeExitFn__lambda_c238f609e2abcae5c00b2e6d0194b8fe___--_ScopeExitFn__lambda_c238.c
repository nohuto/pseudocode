/*
 * XREFs of wil::details::ScopeExitFn__lambda_c238f609e2abcae5c00b2e6d0194b8fe___::_ScopeExitFn__lambda_c238f609e2abcae5c00b2e6d0194b8fe___ @ 0x1801B0BC0
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerDef::Create_::_1_::dtor$0 @ 0x1801B0E96 (_Microsoft--Diagnostics--ITriggerDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c238f609e2abcae5c00b2e6d0194b8fe_::operator() @ 0x1801B0BE0 (_lambda_c238f609e2abcae5c00b2e6d0194b8fe_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c238f609e2abcae5c00b2e6d0194b8fe___::_ScopeExitFn__lambda_c238f609e2abcae5c00b2e6d0194b8fe___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c238f609e2abcae5c00b2e6d0194b8fe_::operator()();
  }
  return result;
}
