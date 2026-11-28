/*
 * XREFs of ??0ViewControl@@QEAA@XZ @ 0x180105BC0
 * Callers:
 *     ?Create@ViewControl@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180105B28 (-Create@ViewControl@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180077710 (--0CElementWithSite@@QEAA@XZ.c)
 */

ViewControl *__fastcall ViewControl::ViewControl(ViewControl *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &ViewControl::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &ViewControl::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &ViewControl::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &ViewControl::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 29) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
  return this;
}
