/*
 * XREFs of ?_Getctype@_Locinfo@std@@QEBA?AU_Ctypevec@@XZ @ 0x1802554A4
 * Callers:
 *     ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1802555F8 (-_Init@-$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 * Callees:
 *     _Getctype @ 0x1800EF9F4 (_Getctype.c)
 */

_Ctypevec *__fastcall std::_Locinfo::_Getctype(std::_Locinfo *this, _Ctypevec *result)
{
  _Ctypevec *v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  _Ctypevec *v6; // rax
  _Ctypevec resulta; // [rsp+20h] [rbp-28h] BYREF

  v3 = Getctype(&resulta);
  v4 = *(_OWORD *)&v3->_Hand;
  v5 = *(_OWORD *)&v3->_Delfl;
  v6 = result;
  *(_OWORD *)&result->_Hand = v4;
  *(_OWORD *)&result->_Delfl = v5;
  return v6;
}
