/*
 * XREFs of wil::details::lambda_call__lambda_3b242fd0918f73fe85fbd237441616cd___::_lambda_call__lambda_3b242fd0918f73fe85fbd237441616cd___ @ 0x1800CBCF4
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::IsScenarioActive_::_1_::dtor$0 @ 0x1800D7D1F (_Microsoft--Diagnostics--UtcApiManager--IsScenarioActive_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_3b242fd0918f73fe85fbd237441616cd_::operator() @ 0x1800CC26C (_lambda_3b242fd0918f73fe85fbd237441616cd_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_3b242fd0918f73fe85fbd237441616cd___::_lambda_call__lambda_3b242fd0918f73fe85fbd237441616cd___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_3b242fd0918f73fe85fbd237441616cd_::operator()();
  }
  return result;
}
