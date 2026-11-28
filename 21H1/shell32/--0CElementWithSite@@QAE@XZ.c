/*
 * XREFs of ??0CElementWithSite@@QAE@XZ @ 0x698DD3F4
 * Callers:
 *     ??0CDUISizerElement@@QAE@XZ @ 0x698DD3A0 (--0CDUISizerElement@@QAE@XZ.c)
 *     ??$HNewAndZero@VCNavigateButton@@@DirectUI@@YGPAVCNavigateButton@@XZ @ 0x69CF14CB (--$HNewAndZero@VCNavigateButton@@@DirectUI@@YGPAVCNavigateButton@@XZ.c)
 * Callees:
 *     <none>
 */

CElementWithSite *__thiscall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  CElementWithSite *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  return result;
}
