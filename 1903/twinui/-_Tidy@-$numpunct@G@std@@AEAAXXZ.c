/*
 * XREFs of ?_Tidy@?$numpunct@G@std@@AEAAXXZ @ 0x18021E648
 * Callers:
 *     ??1?$numpunct@G@std@@MEAA@XZ @ 0x180216524 (--1-$numpunct@G@std@@MEAA@XZ.c)
 *     _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x18021E161 (_std--numpunct_unsigned_short_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<unsigned short>::_Tidy(std::numpunct<unsigned short> *this)
{
  operator delete[]((void *)this->_Grouping);
  operator delete[]((void *)this->_Falsename);
  operator delete[]((void *)this->_Truename);
}
