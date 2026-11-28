/*
 * XREFs of ??_ECContextMenuOnHMENU@@MEAAPEAXI@Z @ 0x1804E8D90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HMENU *__fastcall CContextMenuOnHMENU::`vector deleting destructor'(HMENU *this, char a2)
{
  *this = (HMENU)&CContextMenuOnHMENU::`vftable';
  DestroyMenu(this[2]);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
