/*
 * XREFs of wil::details::ScopeExitFn__lambda_e40ed9fd69e8d80e2d7a31b65369c77c___::_ScopeExitFn__lambda_e40ed9fd69e8d80e2d7a31b65369c77c___ @ 0x1801400B4
 * Callers:
 *     _Microsoft::Diagnostics::ITraceProfileDef::Create_::_1_::dtor$0 @ 0x180140526 (_Microsoft--Diagnostics--ITraceProfileDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e40ed9fd69e8d80e2d7a31b65369c77c_::operator() @ 0x1801400D4 (_lambda_e40ed9fd69e8d80e2d7a31b65369c77c_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e40ed9fd69e8d80e2d7a31b65369c77c___::_ScopeExitFn__lambda_e40ed9fd69e8d80e2d7a31b65369c77c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_e40ed9fd69e8d80e2d7a31b65369c77c_::operator()();
  }
  return result;
}
