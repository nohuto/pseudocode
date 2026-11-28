/*
 * XREFs of ??1?$lambda_call@V_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@@details@wil@@QEAA@XZ @ 0x180147448
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetBinary_::_1_::dtor$1 @ 0x1802B53D1 (_Microsoft--Diagnostics--Utils--Registry--SetBinary_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@QEBA@XZ @ 0x1801477B0 (--R_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_aa34a4cbaa2001dae619bdcb14d6a587_>::~lambda_call<_lambda_aa34a4cbaa2001dae619bdcb14d6a587_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_aa34a4cbaa2001dae619bdcb14d6a587_::operator()();
  }
  return result;
}
