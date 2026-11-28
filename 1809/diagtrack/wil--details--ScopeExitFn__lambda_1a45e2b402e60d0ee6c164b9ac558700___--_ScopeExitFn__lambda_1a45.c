/*
 * XREFs of wil::details::ScopeExitFn__lambda_1a45e2b402e60d0ee6c164b9ac558700___::_ScopeExitFn__lambda_1a45e2b402e60d0ee6c164b9ac558700___ @ 0x180198FF4
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_1_::dtor$0 @ 0x180199C01 (_Microsoft--Diagnostics--AotSlot--IsAotPermitted_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1a45e2b402e60d0ee6c164b9ac558700_::operator() @ 0x1801991A4 (_lambda_1a45e2b402e60d0ee6c164b9ac558700_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1a45e2b402e60d0ee6c164b9ac558700___::_ScopeExitFn__lambda_1a45e2b402e60d0ee6c164b9ac558700___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_1a45e2b402e60d0ee6c164b9ac558700_::operator()();
  }
  return result;
}
