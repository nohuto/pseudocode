/*
 * XREFs of wil::details::lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___::_lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___ @ 0x18001EE84
 * Callers:
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180216150 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EndTransaction_::_1_::dtor$0 @ 0x180216412 (_Microsoft--Diagnostics--EventTranscriptManager--EndTransaction_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_4510b1662b9359f23abfcb4c75d5fd39_::operator() @ 0x18001F4D0 (_lambda_4510b1662b9359f23abfcb4c75d5fd39_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___::_lambda_call__lambda_4510b1662b9359f23abfcb4c75d5fd39___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_4510b1662b9359f23abfcb4c75d5fd39_::operator()();
  }
  return result;
}
