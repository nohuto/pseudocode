/*
 * XREFs of wil::details::lambda_call__lambda_c668a13c7197244fdf8ba304c9b99147___::_lambda_call__lambda_c668a13c7197244fdf8ba304c9b99147___ @ 0x1800293C0
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$2 @ 0x18002ABCE (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_c668a13c7197244fdf8ba304c9b99147_::operator() @ 0x180029D68 (_lambda_c668a13c7197244fdf8ba304c9b99147_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c668a13c7197244fdf8ba304c9b99147___::_lambda_call__lambda_c668a13c7197244fdf8ba304c9b99147___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c668a13c7197244fdf8ba304c9b99147_::operator()();
  }
  return result;
}
