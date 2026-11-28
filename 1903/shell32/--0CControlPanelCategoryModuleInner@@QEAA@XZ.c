/*
 * XREFs of ??0CControlPanelCategoryModuleInner@@QEAA@XZ @ 0x1800F69C4
 * Callers:
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800F68E4 (--$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectU.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1800F6B10 (--0CControlPanelPage@@QEAA@XZ.c)
 */

CControlPanelCategoryModuleInner *__fastcall CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner(
        CControlPanelCategoryModuleInner *this)
{
  CControlPanelCategoryModuleInner *result; // rax

  CControlPanelPage::CControlPanelPage(this);
  *(_QWORD *)this = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelCategoryModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 32) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 33) = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_DWORD *)this + 116) = 0;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_DWORD *)this + 89) = -1;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_DWORD *)this + 74) = 0;
  *((_BYTE *)this + 300) = 0;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_BYTE *)this + 352) = 1;
  *((_QWORD *)this + 45) = 0LL;
  ATL::AtlComPtrAssign((struct IUnknown **)this + 47, 0LL);
  result = this;
  *((_WORD *)this + 192) = 0;
  *((_QWORD *)this + 49) = 0LL;
  *((_BYTE *)this + 400) = 0;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_WORD *)this + 212) = 0;
  return result;
}
