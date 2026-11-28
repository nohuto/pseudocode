/*
 * XREFs of ??_GCControlPanelPage@@UEAAPEAXI@Z @ 0x1802958F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x18006C80C (--1CElementWithSite@@MEAA@XZ.c)
 */

CControlPanelPage *__fastcall CControlPanelPage::`scalar deleting destructor'(CControlPanelPage *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
