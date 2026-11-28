/*
 * XREFs of ??_GCStatusBarModule@@UEAAPEAXI@Z @ 0x18019FA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800DC634 (--1CElementWithSite@@MEAA@XZ.c)
 */

CStatusBarModule *__fastcall CStatusBarModule::`scalar deleting destructor'(CStatusBarModule *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
