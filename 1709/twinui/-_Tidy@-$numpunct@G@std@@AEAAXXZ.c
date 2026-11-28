/*
 * XREFs of ?_Tidy@?$numpunct@G@std@@AEAAXXZ @ 0x180255C54
 * Callers:
 *     ??1?$numpunct@G@std@@MEAA@XZ @ 0x18024EB5C (--1-$numpunct@G@std@@MEAA@XZ.c)
 *     _std::numpunct_unsigned_short_::_Init_::_1_::catch$0 @ 0x18025577F (_std--numpunct_unsigned_short_--_Init_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::numpunct<unsigned short>::_Tidy(std::numpunct<unsigned short> *this)
{
  operator delete[]((void *)this->_Grouping);
  operator delete[]((void *)this->_Falsename);
  operator delete[]((void *)this->_Truename);
}
