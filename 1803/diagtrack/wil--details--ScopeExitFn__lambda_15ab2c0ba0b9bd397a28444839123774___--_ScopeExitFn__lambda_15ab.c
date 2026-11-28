/*
 * XREFs of wil::details::ScopeExitFn__lambda_15ab2c0ba0b9bd397a28444839123774___::_ScopeExitFn__lambda_15ab2c0ba0b9bd397a28444839123774___ @ 0x18002D91C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetDword_::_1_::dtor$0 @ 0x18002AB40 (_Microsoft--Diagnostics--Utils--Registry--GetDword_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_15ab2c0ba0b9bd397a28444839123774_::operator() @ 0x18002D820 (_lambda_15ab2c0ba0b9bd397a28444839123774_--operator().c)
 */

TLG_STATUS __fastcall wil::details::ScopeExitFn__lambda_15ab2c0ba0b9bd397a28444839123774___::_ScopeExitFn__lambda_15ab2c0ba0b9bd397a28444839123774___(
        __int64 a1)
{
  TLG_STATUS result; // eax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_15ab2c0ba0b9bd397a28444839123774_::operator()((int **)a1);
  }
  return result;
}
