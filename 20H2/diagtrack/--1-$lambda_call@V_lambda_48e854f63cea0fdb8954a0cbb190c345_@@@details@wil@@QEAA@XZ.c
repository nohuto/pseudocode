/*
 * XREFs of ??1?$lambda_call@V_lambda_48e854f63cea0fdb8954a0cbb190c345_@@@details@wil@@QEAA@XZ @ 0x18018F024
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$1 @ 0x1802BC8CA (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_48e854f63cea0fdb8954a0cbb190c345_@@QEBA@XZ @ 0x18018F46C (--R_lambda_48e854f63cea0fdb8954a0cbb190c345_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_48e854f63cea0fdb8954a0cbb190c345_>::~lambda_call<_lambda_48e854f63cea0fdb8954a0cbb190c345_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()();
  }
  return result;
}
