/*
 * XREFs of ??1CISFMenuCallback@@EEAA@XZ @ 0x18049EDD0
 * Callers:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x18049EE1C (--_GCISFMenuCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CISFMenuCallback::~CISFMenuCallback(CISFMenuCallback *this)
{
  *(_QWORD *)this = &CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CISFMenuCallback::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 2);
}
