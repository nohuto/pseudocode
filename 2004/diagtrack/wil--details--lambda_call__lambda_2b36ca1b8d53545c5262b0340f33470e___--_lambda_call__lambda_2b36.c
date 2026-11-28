/*
 * XREFs of wil::details::lambda_call__lambda_2b36ca1b8d53545c5262b0340f33470e___::_lambda_call__lambda_2b36ca1b8d53545c5262b0340f33470e___ @ 0x1800F6D2C
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800F6AF4 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory_::_1_::dtor$1 @ 0x1802B303B (_Microsoft--Diagnostics--EscalationWorkItem--ZipOutputDirectory_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_2b36ca1b8d53545c5262b0340f33470e_::operator() @ 0x1801F539C (_lambda_2b36ca1b8d53545c5262b0340f33470e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_2b36ca1b8d53545c5262b0340f33470e___::_lambda_call__lambda_2b36ca1b8d53545c5262b0340f33470e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2b36ca1b8d53545c5262b0340f33470e_::operator()();
  }
  return result;
}
