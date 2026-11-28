/*
 * XREFs of wil::details::lambda_call__lambda_7d11b257b3df552b6282f1be6500412f___::_lambda_call__lambda_7d11b257b3df552b6282f1be6500412f___ @ 0x180029300
 * Callers:
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802182E8 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions_::_1_::dtor$1 @ 0x1802184C4 (_Microsoft--Diagnostics--EventTranscriptManager--DeleteTagDescriptions_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_7d11b257b3df552b6282f1be6500412f_::operator() @ 0x180029B58 (_lambda_7d11b257b3df552b6282f1be6500412f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_7d11b257b3df552b6282f1be6500412f___::_lambda_call__lambda_7d11b257b3df552b6282f1be6500412f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_7d11b257b3df552b6282f1be6500412f_::operator()();
  }
  return result;
}
