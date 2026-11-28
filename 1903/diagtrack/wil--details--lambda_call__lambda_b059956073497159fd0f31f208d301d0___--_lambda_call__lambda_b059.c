/*
 * XREFs of wil::details::lambda_call__lambda_b059956073497159fd0f31f208d301d0___::_lambda_call__lambda_b059956073497159fd0f31f208d301d0___ @ 0x18001AE3C
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142130 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$3 @ 0x180142A69 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_b059956073497159fd0f31f208d301d0_::operator() @ 0x18001AF88 (_lambda_b059956073497159fd0f31f208d301d0_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_b059956073497159fd0f31f208d301d0___::_lambda_call__lambda_b059956073497159fd0f31f208d301d0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    return lambda_b059956073497159fd0f31f208d301d0_::operator()();
  }
  return result;
}
