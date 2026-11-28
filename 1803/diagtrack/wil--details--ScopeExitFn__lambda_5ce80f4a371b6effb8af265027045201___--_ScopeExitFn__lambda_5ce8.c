/*
 * XREFs of wil::details::ScopeExitFn__lambda_5ce80f4a371b6effb8af265027045201___::_ScopeExitFn__lambda_5ce80f4a371b6effb8af265027045201___ @ 0x1800349A8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetDword_::_1_::dtor$1 @ 0x180036C73 (_Microsoft--Diagnostics--Utils--Registry--SetDword_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_5ce80f4a371b6effb8af265027045201_::operator() @ 0x180034E44 (_lambda_5ce80f4a371b6effb8af265027045201_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5ce80f4a371b6effb8af265027045201___::_ScopeExitFn__lambda_5ce80f4a371b6effb8af265027045201___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_5ce80f4a371b6effb8af265027045201_::operator()();
  }
  return result;
}
