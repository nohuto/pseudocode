/*
 * XREFs of ??_Gios_base@std@@UEAAPEAXI@Z @ 0x18004B200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18023C2F8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

std::ios_base *__fastcall std::ios_base::`scalar deleting destructor'(std::ios_base *this, char a2)
{
  *(_QWORD *)this = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
