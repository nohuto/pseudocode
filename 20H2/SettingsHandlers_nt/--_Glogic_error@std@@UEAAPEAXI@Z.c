/*
 * XREFs of ??_Glogic_error@std@@UEAAPEAXI@Z @ 0x1800496F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::logic_error *__fastcall std::logic_error::`scalar deleting destructor'(std::logic_error *this, char a2)
{
  exception::~exception(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
