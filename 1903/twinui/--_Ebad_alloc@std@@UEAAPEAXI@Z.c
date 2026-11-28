/*
 * XREFs of ??_Ebad_alloc@std@@UEAAPEAXI@Z @ 0x180290580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::bad_alloc *__fastcall std::bad_alloc::`vector deleting destructor'(std::bad_alloc *this, char a2)
{
  this->__vftable = (std::bad_alloc_vtbl *)std::bad_alloc::`vftable';
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
