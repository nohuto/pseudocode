/*
 * XREFs of ??_ECSplitButton@@UEAAPEAXI@Z @ 0x1800E0C00
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800E4E44 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CSplitButton *__fastcall CSplitButton::`vector deleting destructor'(CSplitButton *this, char a2)
{
  *(_QWORD *)this = &CSplitButton::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSplitButton::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSplitButton::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 31);
  CoTaskMemFree(*((LPVOID *)this + 32));
  SafeRelease<IItemCollection>((__int64 *)this + 27);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 33);
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x110uLL);
  return this;
}
