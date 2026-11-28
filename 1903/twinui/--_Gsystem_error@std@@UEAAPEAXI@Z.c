/*
 * XREFs of ??_Gsystem_error@std@@UEAAPEAXI@Z @ 0x180216DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::bad_weak_ptr *__fastcall std::system_error::`scalar deleting destructor'(std::bad_weak_ptr *this, char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
