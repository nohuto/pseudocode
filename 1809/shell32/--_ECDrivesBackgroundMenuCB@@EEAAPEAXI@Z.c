/*
 * XREFs of ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x18027A2F4
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z @ 0x180126530 (--_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CDrivesBackgroundMenuCB@@UEAAKXZ @ 0x18027C7F0 (-Release@CDrivesBackgroundMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

CDrivesBackgroundMenuCB *__fastcall CDrivesBackgroundMenuCB::`vector deleting destructor'(
        CDrivesBackgroundMenuCB *this,
        char a2)
{
  *(_QWORD *)this = &CDrivesBackgroundMenuCB::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 1) = &CDrivesBackgroundMenuCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
