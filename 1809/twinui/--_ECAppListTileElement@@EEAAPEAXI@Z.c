/*
 * XREFs of ??_ECAppListTileElement@@EEAAPEAXI@Z @ 0x180290A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x180290888 (--1CAppListTileElement@@EEAA@XZ.c)
 */

CAppListTileElement *__fastcall CAppListTileElement::`vector deleting destructor'(CAppListTileElement *this, char a2)
{
  CAppListTileElement::~CAppListTileElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
