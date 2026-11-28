/*
 * XREFs of wil::details::ScopeExitFn__lambda_f3107389cbfecc65cd3c790f903388c5___::_ScopeExitFn__lambda_f3107389cbfecc65cd3c790f903388c5___ @ 0x180052580
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetQword_::_1_::dtor$1 @ 0x180054CF1 (_Microsoft--Diagnostics--Utils--Registry--SetQword_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_f3107389cbfecc65cd3c790f903388c5_::operator() @ 0x180052918 (_lambda_f3107389cbfecc65cd3c790f903388c5_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f3107389cbfecc65cd3c790f903388c5___::_ScopeExitFn__lambda_f3107389cbfecc65cd3c790f903388c5___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_f3107389cbfecc65cd3c790f903388c5_::operator()();
  }
  return result;
}
