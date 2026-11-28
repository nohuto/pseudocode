/*
 * XREFs of ??1?$lambda_call@V_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@@details@wil@@QEAA@XZ @ 0x18017A2B4
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::DeleteTree_::_1_::dtor$0 @ 0x1802B07DC (_Microsoft--Diagnostics--Utils--Registry--DeleteTree_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@QEBA@XZ @ 0x18017AE28 (--R_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_>::~lambda_call<_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return _lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_::operator()(a1);
  }
  return result;
}
