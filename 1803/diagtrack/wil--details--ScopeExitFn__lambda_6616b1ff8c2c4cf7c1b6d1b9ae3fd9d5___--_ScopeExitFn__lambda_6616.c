/*
 * XREFs of wil::details::ScopeExitFn__lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5___::_ScopeExitFn__lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5___ @ 0x180144AE0
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_1_::dtor$1 @ 0x180148399 (_Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_::operator() @ 0x180144BB4 (_lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5___::_ScopeExitFn__lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_6616b1ff8c2c4cf7c1b6d1b9ae3fd9d5_::operator()();
  }
  return result;
}
