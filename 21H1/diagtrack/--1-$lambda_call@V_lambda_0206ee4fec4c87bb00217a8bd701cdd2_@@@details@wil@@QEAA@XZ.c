/*
 * XREFs of ??1?$lambda_call@V_lambda_0206ee4fec4c87bb00217a8bd701cdd2_@@@details@wil@@QEAA@XZ @ 0x1800E5018
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetQword_::_1_::dtor$1 @ 0x1802B1340 (_Microsoft--Diagnostics--Utils--Registry--SetQword_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_0206ee4fec4c87bb00217a8bd701cdd2_@@QEBA@XZ @ 0x1800E5394 (--R_lambda_0206ee4fec4c87bb00217a8bd701cdd2_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_0206ee4fec4c87bb00217a8bd701cdd2_>::~lambda_call<_lambda_0206ee4fec4c87bb00217a8bd701cdd2_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_0206ee4fec4c87bb00217a8bd701cdd2_::operator()();
  }
  return result;
}
