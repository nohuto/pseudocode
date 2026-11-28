/*
 * XREFs of wil::details::lambda_call__lambda_2c9c3c7d85853f371bd03ff7523ef51c___::_lambda_call__lambda_2c9c3c7d85853f371bd03ff7523ef51c___ @ 0x1801BEBE0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$2 @ 0x1802BCCB0 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator() @ 0x1801BF47C (_lambda_2c9c3c7d85853f371bd03ff7523ef51c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_2c9c3c7d85853f371bd03ff7523ef51c___::_lambda_call__lambda_2c9c3c7d85853f371bd03ff7523ef51c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
  }
  return result;
}
