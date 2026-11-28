/*
 * XREFs of wil::details::ScopeExitFn__lambda_9fbe3292982479427b3873ccfa8d42b8___::_ScopeExitFn__lambda_9fbe3292982479427b3873ccfa8d42b8___ @ 0x18016034C
 * Callers:
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_1_::dtor$0 @ 0x1801607C5 (_Microsoft--Diagnostics--IFilterDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9fbe3292982479427b3873ccfa8d42b8_::operator() @ 0x18016036C (_lambda_9fbe3292982479427b3873ccfa8d42b8_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9fbe3292982479427b3873ccfa8d42b8___::_ScopeExitFn__lambda_9fbe3292982479427b3873ccfa8d42b8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_9fbe3292982479427b3873ccfa8d42b8_::operator()();
  }
  return result;
}
