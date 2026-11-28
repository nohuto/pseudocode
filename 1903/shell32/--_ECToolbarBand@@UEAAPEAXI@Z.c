/*
 * XREFs of ??_ECToolbarBand@@UEAAPEAXI@Z @ 0x180506F30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CToolBand@@MEAA@XZ @ 0x1805181AC (--1CToolBand@@MEAA@XZ.c)
 */

CToolbarBand *__fastcall CToolbarBand::`vector deleting destructor'(CToolbarBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
