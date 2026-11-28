/*
 * XREFs of ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x1802555F8
 * Callers:
 *     ??0?$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x18024E54C (--0-$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 * Callees:
 *     ?_Getctype@_Locinfo@std@@QEBA?AU_Ctypevec@@XZ @ 0x1802554A4 (-_Getctype@_Locinfo@std@@QEBA-AU_Ctypevec@@XZ.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x1802554D0 (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 */

void __fastcall std::ctype<unsigned short>::_Init(std::ctype<unsigned short> *this, std::_Locinfo *_Lobj)
{
  _Cvtvec result; // [rsp+20h] [rbp-38h] BYREF

  this->_Ctype = *std::_Locinfo::_Getctype(_Lobj, (_Ctypevec *)&result);
  this->_Cvt = *std::_Locinfo::_Getcvt(_Lobj, &result);
}
