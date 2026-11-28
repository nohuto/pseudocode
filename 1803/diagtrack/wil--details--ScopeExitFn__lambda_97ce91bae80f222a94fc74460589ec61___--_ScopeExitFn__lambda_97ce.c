/*
 * XREFs of wil::details::ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___::_ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___ @ 0x180180F8C
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::Enable_::_1_::dtor$1 @ 0x1801818C9 (_Microsoft--Diagnostics--SevilleTenant--Enable_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_97ce91bae80f222a94fc74460589ec61_::operator() @ 0x1801810B4 (_lambda_97ce91bae80f222a94fc74460589ec61_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___::_ScopeExitFn__lambda_97ce91bae80f222a94fc74460589ec61___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_97ce91bae80f222a94fc74460589ec61_::operator()();
  }
  return result;
}
