/*
 * XREFs of ??0CDUISizerElement@@QEAA@XZ @ 0x18006D528
 * Callers:
 *     ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180088E90 (-Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18006C984 (--0CElementWithSite@@QEAA@XZ.c)
 */

CDUISizerElement *__fastcall CDUISizerElement::CDUISizerElement(CDUISizerElement *this)
{
  CDUISizerElement *result; // rax

  CElementWithSite::CElementWithSite(this);
  *((_DWORD *)this + 71) = 0;
  *((_QWORD *)this + 366) = 0LL;
  *(_QWORD *)this = &CDUISizerElement::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CDUISizerElement::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CDUISizerElement::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CDUISizerElement::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CDUISizerElement::`vftable'{for `DirectUI::IElementListener'};
  result = this;
  *((_DWORD *)this + 73) = 1;
  return result;
}
