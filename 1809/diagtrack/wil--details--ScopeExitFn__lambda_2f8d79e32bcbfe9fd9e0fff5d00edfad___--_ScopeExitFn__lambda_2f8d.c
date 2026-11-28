/*
 * XREFs of wil::details::ScopeExitFn__lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad___::_ScopeExitFn__lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad___ @ 0x180194F70
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x1801955A8 (_Microsoft--Diagnostics--AlternativeSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad_::operator() @ 0x180194FFC (_lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad___::_ScopeExitFn__lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2f8d79e32bcbfe9fd9e0fff5d00edfad_::operator()();
  }
  return result;
}
