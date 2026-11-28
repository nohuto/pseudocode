/*
 * XREFs of ??1CISFMenuCallback@@EEAA@XZ @ 0x1805185C4
 * Callers:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x18051861C (--_GCISFMenuCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CISFMenuCallback::~CISFMenuCallback(CISFMenuCallback *this)
{
  *(_QWORD *)this = &CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CISFMenuCallback::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 2);
}
