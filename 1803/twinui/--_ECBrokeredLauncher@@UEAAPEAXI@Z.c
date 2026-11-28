/*
 * XREFs of ??_ECBrokeredLauncher@@UEAAPEAXI@Z @ 0x1800E02F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CBrokeredLauncher *__fastcall CBrokeredLauncher::`vector deleting destructor'(CBrokeredLauncher *this, char a2)
{
  *((_DWORD *)this + 17) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
