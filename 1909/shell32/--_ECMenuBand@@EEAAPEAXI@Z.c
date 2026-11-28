/*
 * XREFs of ??_ECMenuBand@@EEAAPEAXI@Z @ 0x18050EC50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18050E90C (--1CMenuBand@@EEAA@XZ.c)
 */

CMenuBand *__fastcall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
