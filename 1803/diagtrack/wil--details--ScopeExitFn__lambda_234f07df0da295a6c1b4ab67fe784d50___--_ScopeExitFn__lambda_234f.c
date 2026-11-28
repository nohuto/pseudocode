/*
 * XREFs of wil::details::ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___::_ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___ @ 0x180069224
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetBinary_::_1_::dtor$1 @ 0x18006A20D (_Microsoft--Diagnostics--Utils--Registry--SetBinary_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_234f07df0da295a6c1b4ab67fe784d50_::operator() @ 0x180069280 (_lambda_234f07df0da295a6c1b4ab67fe784d50_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___::_ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()();
  }
  return result;
}
