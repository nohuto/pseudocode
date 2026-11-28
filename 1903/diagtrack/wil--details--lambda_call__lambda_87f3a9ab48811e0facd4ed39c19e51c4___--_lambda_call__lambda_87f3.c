/*
 * XREFs of wil::details::lambda_call__lambda_87f3a9ab48811e0facd4ed39c19e51c4___::_lambda_call__lambda_87f3a9ab48811e0facd4ed39c19e51c4___ @ 0x1800CBDB0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$0 @ 0x1800D53A0 (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator() @ 0x1800CC7CC (_lambda_87f3a9ab48811e0facd4ed39c19e51c4_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_87f3a9ab48811e0facd4ed39c19e51c4___::_lambda_call__lambda_87f3a9ab48811e0facd4ed39c19e51c4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_87f3a9ab48811e0facd4ed39c19e51c4_::operator()();
  }
  return result;
}
