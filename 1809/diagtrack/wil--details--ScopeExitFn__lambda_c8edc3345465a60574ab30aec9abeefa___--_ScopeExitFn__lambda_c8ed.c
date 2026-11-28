/*
 * XREFs of wil::details::ScopeExitFn__lambda_c8edc3345465a60574ab30aec9abeefa___::_ScopeExitFn__lambda_c8edc3345465a60574ab30aec9abeefa___ @ 0x18019CA98
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x18019D458 (_Microsoft--Diagnostics--MiniSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c8edc3345465a60574ab30aec9abeefa_::operator() @ 0x18019CC64 (_lambda_c8edc3345465a60574ab30aec9abeefa_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c8edc3345465a60574ab30aec9abeefa___::_ScopeExitFn__lambda_c8edc3345465a60574ab30aec9abeefa___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c8edc3345465a60574ab30aec9abeefa_::operator()();
  }
  return result;
}
