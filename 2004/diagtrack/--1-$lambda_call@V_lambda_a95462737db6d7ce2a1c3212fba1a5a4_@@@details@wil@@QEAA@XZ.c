/*
 * XREFs of ??1?$lambda_call@V_lambda_a95462737db6d7ce2a1c3212fba1a5a4_@@@details@wil@@QEAA@XZ @ 0x18012705C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetDword_::_1_::dtor$0 @ 0x1802A9D16 (_Microsoft--Diagnostics--Utils--Registry--GetDword_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_a95462737db6d7ce2a1c3212fba1a5a4_@@QEBA@XZ @ 0x18012707C (--R_lambda_a95462737db6d7ce2a1c3212fba1a5a4_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_a95462737db6d7ce2a1c3212fba1a5a4_>::~lambda_call<_lambda_a95462737db6d7ce2a1c3212fba1a5a4_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_a95462737db6d7ce2a1c3212fba1a5a4_::operator()(a1);
  }
  return result;
}
