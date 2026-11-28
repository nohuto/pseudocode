/*
 * XREFs of wil::details::ScopeExitFn__lambda_d0b4d60d11a9d9c16e86f127932ddcb2___::_ScopeExitFn__lambda_d0b4d60d11a9d9c16e86f127932ddcb2___ @ 0x180040AB8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetDword_::_1_::dtor$1 @ 0x180043E8E (_Microsoft--Diagnostics--Utils--Registry--SetDword_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d0b4d60d11a9d9c16e86f127932ddcb2_::operator() @ 0x1800412C4 (_lambda_d0b4d60d11a9d9c16e86f127932ddcb2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d0b4d60d11a9d9c16e86f127932ddcb2___::_ScopeExitFn__lambda_d0b4d60d11a9d9c16e86f127932ddcb2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_d0b4d60d11a9d9c16e86f127932ddcb2_::operator()();
  }
  return result;
}
