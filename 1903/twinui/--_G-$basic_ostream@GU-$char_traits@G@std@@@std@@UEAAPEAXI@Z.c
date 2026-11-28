/*
 * XREFs of ??_G?$basic_ostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180216BC0
 * Callers:
 *     ??_E?$basic_ostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x1800D1050 (--_E-$basic_ostream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800AFCC8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

char *__fastcall std::basic_ostream<unsigned short>::`scalar deleting destructor'(
        std::basic_ostream<unsigned short> *this,
        char a2)
{
  char *v2; // rdi
  __int64 v4; // r8

  v2 = &this[-1].gap0[96];
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)&this[-1].gap0[96] + 4LL) - 16] = std::basic_ostream<unsigned short>::`vftable';
  v4 = *(int *)(*(_QWORD *)&this[-1].gap0[96] + 4LL);
  *(_DWORD *)&this->gap0[v4 - 20] = v4 - 16;
  *(_QWORD *)this->gap0 = std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
