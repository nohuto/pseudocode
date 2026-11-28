/*
 * XREFs of ??_ECAppListTileElement@@EEAAPEAXI@Z @ 0x18000D1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x18000CFA0 (--1CAppListTileElement@@EEAA@XZ.c)
 */

CAppListTileElement *__fastcall CAppListTileElement::`vector deleting destructor'(
        CAppListTileElement *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CAppListTileElement::~CAppListTileElement(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
