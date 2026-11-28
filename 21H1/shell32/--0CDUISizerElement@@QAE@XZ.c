/*
 * XREFs of ??0CDUISizerElement@@QAE@XZ @ 0x698DD3A0
 * Callers:
 *     ??$CreateAndInit@VCDUISizerElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698DD345 (--$CreateAndInit@VCDUISizerElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QAE@XZ @ 0x698DD3F4 (--0CElementWithSite@@QAE@XZ.c)
 */

CDUISizerElement *__thiscall CDUISizerElement::CDUISizerElement(CDUISizerElement *this)
{
  CDUISizerElement *result; // eax

  CElementWithSite::CElementWithSite(this);
  *((_DWORD *)this + 50) = 0;
  result = this;
  *((_DWORD *)this + 707) = 0;
  *(_DWORD *)this = &CDUISizerElement::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CDUISizerElement::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CDUISizerElement::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CDUISizerElement::`vftable'{for `IFrameNotificationClient'};
  *((_DWORD *)this + 37) = &CDUISizerElement::`vftable'{for `DirectUI::IElementListener'};
  *((_DWORD *)this + 52) = 1;
  return result;
}
