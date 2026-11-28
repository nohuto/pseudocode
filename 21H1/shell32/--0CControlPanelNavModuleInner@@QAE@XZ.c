/*
 * XREFs of ??0CControlPanelNavModuleInner@@QAE@XZ @ 0x69B34FBA
 * Callers:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69B34E8A (--$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAK.c)
 * Callees:
 *     ??0CControlPanelPage@@QAE@XZ @ 0x698EC53D (--0CControlPanelPage@@QAE@XZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 */

CControlPanelNavModuleInner *__thiscall CControlPanelNavModuleInner::CControlPanelNavModuleInner(
        CControlPanelNavModuleInner *this)
{
  CControlPanelPage::CControlPanelPage(this);
  *((_DWORD *)this + 46) = -1;
  *(_DWORD *)this = &CControlPanelNavModuleInner::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CSearchPageText::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CSearchPageText::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CControlPanelNavModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_BYTE *)this + 181) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 55) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_BYTE *)this + 180) = IsBiDiLocalizedSystemEx((unsigned int)this);
  return this;
}
