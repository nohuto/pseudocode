/*
 * XREFs of ??_ECBrokeredLauncher@@UEAAPEAXI@Z @ 0x180156C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CBrokeredLauncher *__fastcall CBrokeredLauncher::`vector deleting destructor'(CBrokeredLauncher *this, char a2)
{
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
