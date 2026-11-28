/*
 * XREFs of wil::details::ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___::_ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___ @ 0x18004C874
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetString_::_1_::dtor$1 @ 0x180050146 (_Microsoft--Diagnostics--Utils--Registry--SetString_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator() @ 0x18004CDB4 (_lambda_9b900aa8f607a28761f8a9ac96ef8751_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___::_ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()();
  }
  return result;
}
