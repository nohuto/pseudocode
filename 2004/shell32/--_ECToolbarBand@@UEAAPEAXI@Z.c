/*
 * XREFs of ??_ECToolbarBand@@UEAAPEAXI@Z @ 0x180530970
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CToolBand@@MEAA@XZ @ 0x180541E1C (--1CToolBand@@MEAA@XZ.c)
 */

CToolbarBand *__fastcall CToolbarBand::`vector deleting destructor'(CToolbarBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
