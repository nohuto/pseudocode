/*
 * XREFs of ??_Gios_base@std@@UEAAPEAXI@Z @ 0x180216AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800AFCC8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 */

std::ios_base *__fastcall std::ios_base::`scalar deleting destructor'(std::ios_base *this, char a2)
{
  this->__vftable = (std::ios_base_vtbl *)std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
