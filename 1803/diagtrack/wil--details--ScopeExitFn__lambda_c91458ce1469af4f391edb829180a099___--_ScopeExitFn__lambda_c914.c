/*
 * XREFs of wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___ @ 0x18015418C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x180158E49 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180154B50 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c91458ce1469af4f391edb829180a099_::operator()();
  }
  return result;
}
