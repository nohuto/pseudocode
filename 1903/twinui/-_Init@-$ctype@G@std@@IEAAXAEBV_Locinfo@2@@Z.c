/*
 * XREFs of ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18021DFCC
 * Callers:
 *     ??0?$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x180215E74 (--0-$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z.c)
 * Callees:
 *     ?_Getctype@_Locinfo@std@@QEBA?AU_Ctypevec@@XZ @ 0x18021DE5C (-_Getctype@_Locinfo@std@@QEBA-AU_Ctypevec@@XZ.c)
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ @ 0x18021DE8C (-_Getcvt@_Locinfo@std@@QEBA-AU_Cvtvec@@XZ.c)
 */

void __fastcall std::ctype<unsigned short>::_Init(std::ctype<unsigned short> *this, std::_Locinfo *_Lobj)
{
  _Cvtvec result; // [rsp+20h] [rbp-38h] BYREF

  this->_Ctype = *std::_Locinfo::_Getctype(_Lobj, (_Ctypevec *)&result);
  this->_Cvt = *std::_Locinfo::_Getcvt(_Lobj, &result);
}
