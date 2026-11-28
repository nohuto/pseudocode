/*
 * XREFs of ??_EIDict@TaihangCore@@UEAAPEAXI@Z @ 0x1802542D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TaihangCore::IDict *__fastcall TaihangCore::IDict::`vector deleting destructor'(TaihangCore::IDict *this, char a2)
{
  *(_QWORD *)this = &TaihangCore::IDict::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
