/*
 * XREFs of wil::details::lambda_call__lambda_80e057d8f0b799a13dcd6a6ea9195521___::_lambda_call__lambda_80e057d8f0b799a13dcd6a6ea9195521___ @ 0x180173ECC
 * Callers:
 *     _ManagedHostMain_::_1_::dtor$0 @ 0x1802B6FB4 (_ManagedHostMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_80e057d8f0b799a13dcd6a6ea9195521_::operator() @ 0x180174120 (_lambda_80e057d8f0b799a13dcd6a6ea9195521_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_80e057d8f0b799a13dcd6a6ea9195521___::_lambda_call__lambda_80e057d8f0b799a13dcd6a6ea9195521___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_80e057d8f0b799a13dcd6a6ea9195521_::operator()();
  }
  return result;
}
