/*
 * XREFs of wil::details::ScopeExitFn__lambda_50de5ad17d4c54e79804bcb77d47c849___::_ScopeExitFn__lambda_50de5ad17d4c54e79804bcb77d47c849___ @ 0x1800411C4
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetQword_::_1_::dtor$1 @ 0x1800439AB (_Microsoft--Diagnostics--Utils--Registry--SetQword_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_50de5ad17d4c54e79804bcb77d47c849_::operator() @ 0x180041354 (_lambda_50de5ad17d4c54e79804bcb77d47c849_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_50de5ad17d4c54e79804bcb77d47c849___::_ScopeExitFn__lambda_50de5ad17d4c54e79804bcb77d47c849___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_50de5ad17d4c54e79804bcb77d47c849_::operator()();
  }
  return result;
}
