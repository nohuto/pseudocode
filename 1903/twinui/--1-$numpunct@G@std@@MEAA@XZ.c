/*
 * XREFs of ??1?$numpunct@G@std@@MEAA@XZ @ 0x180216524
 * Callers:
 *     ??_G?$numpunct@G@std@@MEAAPEAXI@Z @ 0x180216D50 (--_G-$numpunct@G@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$numpunct@G@std@@AEAAXXZ @ 0x18021E648 (-_Tidy@-$numpunct@G@std@@AEAAXXZ.c)
 */

void __fastcall std::numpunct<unsigned short>::~numpunct<unsigned short>(std::numpunct<unsigned short> *this)
{
  this->__vftable = (std::numpunct<unsigned short>_vtbl *)std::numpunct<unsigned short>::`vftable';
  std::numpunct<unsigned short>::_Tidy(this);
  this->__vftable = (std::numpunct<unsigned short>_vtbl *)std::_Facet_base::`vftable';
}
