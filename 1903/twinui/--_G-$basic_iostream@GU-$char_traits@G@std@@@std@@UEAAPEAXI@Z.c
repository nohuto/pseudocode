/*
 * XREFs of ??_G?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180216AF8
 * Callers:
 *     ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x1800D1030 (--_E-$basic_iostream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800AFCC8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??1?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x180216360 (--1-$basic_iostream@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

_BYTE *__fastcall std::basic_iostream<unsigned short>::`scalar deleting destructor'(
        std::basic_iostream<unsigned short> *this,
        char a2)
{
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>(this);
  *(_QWORD *)this->gap0 = std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)this);
  if ( (a2 & 1) != 0 )
    operator delete(&this[-1].gap10[80]);
  return &this[-1].gap10[80];
}
