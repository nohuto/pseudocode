/*
 * XREFs of wil::details::ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___::_ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___ @ 0x180034990
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetString_::_1_::dtor$0 @ 0x180035FCD (_Microsoft--Diagnostics--Utils--Registry--GetString_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_488404fed5528cc2e17507aca0b17c34_::operator() @ 0x180034D40 (_lambda_488404fed5528cc2e17507aca0b17c34_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___::_ScopeExitFn__lambda_488404fed5528cc2e17507aca0b17c34___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_488404fed5528cc2e17507aca0b17c34_::operator()();
  }
  return result;
}
