/*
 * XREFs of ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x18050F230
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x18050EEAC (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CMenuBandState@@UEAA@XZ @ 0x18050F134 (--1CMenuBandState@@UEAA@XZ.c)
 */

CMenuBandState *__fastcall CMenuBandState::`vector deleting destructor'(CMenuBandState *this, char a2)
{
  CMenuBandState::~CMenuBandState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
