/*
 * XREFs of ??_ECMenuDeskBar@@MEAAPEAXI@Z @ 0x180509310
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x180509268 (--1CMenuDeskBar@@MEAA@XZ.c)
 */

CMenuDeskBar *__fastcall CMenuDeskBar::`vector deleting destructor'(CMenuDeskBar *this, char a2)
{
  CMenuDeskBar::~CMenuDeskBar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
