/*
 * XREFs of ??0CTemplateBackground@@QEAA@XZ @ 0x18006D028
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V?$StandardCreator@VCTemplateBackground@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1800928F0 (-CreateInstance@-$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V-$StandardCreator@VCTempla.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18006C984 (--0CElementWithSite@@QEAA@XZ.c)
 */

CTemplateBackground *__fastcall CTemplateBackground::CTemplateBackground(CTemplateBackground *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CTemplateBackground::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CTemplateBackground::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CTemplateBackground::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CTemplateBackground::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CTemplateBackground::`vftable'{for `IDispatch'};
  return this;
}
