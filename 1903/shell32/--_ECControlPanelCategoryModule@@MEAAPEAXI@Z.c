/*
 * XREFs of ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x1801A1640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800E4E44 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelCategoryModule *__fastcall CControlPanelCategoryModule::`vector deleting destructor'(
        CControlPanelCategoryModule *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelCategoryModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelCategoryModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
