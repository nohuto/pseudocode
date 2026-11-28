/*
 * XREFs of ??1?$lambda_call@V_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@@details@wil@@QEAA@XZ @ 0x1800D7700
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetDword_::_1_::dtor$1 @ 0x1802B27E7 (_Microsoft--Diagnostics--Utils--Registry--SetDword_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@QEBA@XZ @ 0x1800D7720 (--R_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_f168caf3dd517e08be6887cd2dedcb3d_>::~lambda_call<_lambda_f168caf3dd517e08be6887cd2dedcb3d_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(a1);
  }
  return result;
}
