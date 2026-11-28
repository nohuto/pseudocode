/*
 * XREFs of wil::details::lambda_call__lambda_fecd60d827f273ba21603a512be1af97___::_lambda_call__lambda_fecd60d827f273ba21603a512be1af97___ @ 0x18028C0B8
 * Callers:
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_1_::dtor$1 @ 0x1802CA07A (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_fecd60d827f273ba21603a512be1af97_::operator() @ 0x18028C0D8 (_lambda_fecd60d827f273ba21603a512be1af97_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_fecd60d827f273ba21603a512be1af97___::_lambda_call__lambda_fecd60d827f273ba21603a512be1af97___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_fecd60d827f273ba21603a512be1af97_::operator()();
  }
  return result;
}
