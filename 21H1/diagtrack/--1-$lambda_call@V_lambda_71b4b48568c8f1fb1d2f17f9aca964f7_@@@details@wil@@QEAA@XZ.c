/*
 * XREFs of ??1?$lambda_call@V_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@@details@wil@@QEAA@XZ @ 0x1801F1E70
 * Callers:
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$3 @ 0x1802BF4FB (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$3.c)
 * Callees:
 *     ??R_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@QEBAXXZ @ 0x1801F21F8 (--R_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_@@QEBAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_>::~lambda_call<_lambda_71b4b48568c8f1fb1d2f17f9aca964f7_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return _lambda_71b4b48568c8f1fb1d2f17f9aca964f7_::operator()();
  }
  return result;
}
