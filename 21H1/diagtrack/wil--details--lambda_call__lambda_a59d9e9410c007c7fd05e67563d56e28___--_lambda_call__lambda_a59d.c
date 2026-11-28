/*
 * XREFs of wil::details::lambda_call__lambda_a59d9e9410c007c7fd05e67563d56e28___::_lambda_call__lambda_a59d9e9410c007c7fd05e67563d56e28___ @ 0x180103CD4
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180103CF4 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory_::_1_::dtor$1 @ 0x1802B2A47 (_Microsoft--Diagnostics--EscalationWorkItem--ZipOutputDirectory_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_a59d9e9410c007c7fd05e67563d56e28_::operator() @ 0x1801F6868 (_lambda_a59d9e9410c007c7fd05e67563d56e28_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a59d9e9410c007c7fd05e67563d56e28___::_lambda_call__lambda_a59d9e9410c007c7fd05e67563d56e28___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a59d9e9410c007c7fd05e67563d56e28_::operator()();
  }
  return result;
}
