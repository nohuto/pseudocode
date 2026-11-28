/*
 * XREFs of wil::details::lambda_call__lambda_533bb2c4b9102583f09abae8bfbece5e___::_lambda_call__lambda_533bb2c4b9102583f09abae8bfbece5e___ @ 0x1801F660C
 * Callers:
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FC990 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost_::_1_::dtor$1 @ 0x1802BFA2C (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationDataToHost_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_533bb2c4b9102583f09abae8bfbece5e_::operator() @ 0x1801F6718 (_lambda_533bb2c4b9102583f09abae8bfbece5e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_533bb2c4b9102583f09abae8bfbece5e___::_lambda_call__lambda_533bb2c4b9102583f09abae8bfbece5e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_533bb2c4b9102583f09abae8bfbece5e_::operator()();
  }
  return result;
}
