/*
 * XREFs of wil::details::lambda_call__lambda_f29660a48c731e45cbd9e15829ec102e___::_lambda_call__lambda_f29660a48c731e45cbd9e15829ec102e___ @ 0x1801BEE50
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_1_::dtor$5 @ 0x1802BC640 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_f29660a48c731e45cbd9e15829ec102e_::operator() @ 0x1801C048C (_lambda_f29660a48c731e45cbd9e15829ec102e_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_f29660a48c731e45cbd9e15829ec102e___::_lambda_call__lambda_f29660a48c731e45cbd9e15829ec102e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_f29660a48c731e45cbd9e15829ec102e_::operator()();
  }
  return result;
}
