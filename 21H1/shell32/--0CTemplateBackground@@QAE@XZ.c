/*
 * XREFs of ??0CTemplateBackground@@QAE@XZ @ 0x698E2E30
 * Callers:
 *     ??$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E2DB5 (--$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YGJPAVElement@DirectUI@@PAKPAPAV01@.c)
 * Callees:
 *     <none>
 */

CTemplateBackground *__thiscall CTemplateBackground::CTemplateBackground(CTemplateBackground *this)
{
  CTemplateBackground *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CTemplateBackground::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CTemplateBackground::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CTemplateBackground::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CTemplateBackground::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CTemplateBackground::`vftable'{for `IDispatch'};
  return result;
}
