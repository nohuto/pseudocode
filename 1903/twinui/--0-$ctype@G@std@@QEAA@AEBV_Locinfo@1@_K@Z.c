/*
 * XREFs of ??0?$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z @ 0x180215E74
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18021DBDC (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 * Callees:
 *     ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z @ 0x18021DFCC (-_Init@-$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z.c)
 */

void __fastcall std::ctype<unsigned short>::ctype<unsigned short>(
        std::ctype<unsigned short> *this,
        const std::_Locinfo *_Lobj,
        unsigned __int64 _Refs)
{
  this->_Refs = _Refs;
  this->__vftable = (std::ctype<unsigned short>_vtbl *)std::ctype<unsigned short>::`vftable';
  std::ctype<unsigned short>::_Init(this, _Lobj);
}
