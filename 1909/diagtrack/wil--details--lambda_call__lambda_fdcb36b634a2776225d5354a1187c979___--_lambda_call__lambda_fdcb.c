/*
 * XREFs of wil::details::lambda_call__lambda_fdcb36b634a2776225d5354a1187c979___::_lambda_call__lambda_fdcb36b634a2776225d5354a1187c979___ @ 0x1801216AC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_1_::dtor$0 @ 0x180123600 (_Microsoft--Diagnostics--ScenarioInst--ExpandRegistryToken_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_fdcb36b634a2776225d5354a1187c979_::operator() @ 0x1801219D0 (_lambda_fdcb36b634a2776225d5354a1187c979_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_fdcb36b634a2776225d5354a1187c979___::_lambda_call__lambda_fdcb36b634a2776225d5354a1187c979___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_fdcb36b634a2776225d5354a1187c979_::operator()();
  }
  return result;
}
