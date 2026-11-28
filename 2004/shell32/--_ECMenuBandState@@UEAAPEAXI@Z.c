/*
 * XREFs of ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x180538D30
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1805389BC (--1CMenuBand@@EEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMenuBandState@@UEAA@XZ @ 0x180538C2C (--1CMenuBandState@@UEAA@XZ.c)
 */

CMenuBandState *__fastcall CMenuBandState::`vector deleting destructor'(CMenuBandState *this, char a2)
{
  CMenuBandState::~CMenuBandState(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
