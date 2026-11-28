/*
 * XREFs of wil::details::ScopeExitFn__lambda_2236b0d5660c9f1a71bdf6192298f94e___::_ScopeExitFn__lambda_2236b0d5660c9f1a71bdf6192298f94e___ @ 0x18001F3BC
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E7210 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$2 @ 0x1800E7D5C (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_2236b0d5660c9f1a71bdf6192298f94e_::operator() @ 0x18001F5D4 (_lambda_2236b0d5660c9f1a71bdf6192298f94e_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_2236b0d5660c9f1a71bdf6192298f94e___::_ScopeExitFn__lambda_2236b0d5660c9f1a71bdf6192298f94e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2236b0d5660c9f1a71bdf6192298f94e_::operator()();
  }
  return result;
}
