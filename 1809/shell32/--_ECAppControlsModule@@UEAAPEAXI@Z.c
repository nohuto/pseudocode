/*
 * XREFs of ??_ECAppControlsModule@@UEAAPEAXI@Z @ 0x1800DC470
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800DC634 (--1CElementWithSite@@MEAA@XZ.c)
 */

CAppControlsModule *__fastcall CAppControlsModule::`vector deleting destructor'(CAppControlsModule *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
