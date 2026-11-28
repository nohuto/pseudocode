/*
 * XREFs of ??0CReadingPaneModule@@QAE@XZ @ 0x698F223A
 * Callers:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F2189 (--$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 * Callees:
 *     <none>
 */

CReadingPaneModule *__thiscall CReadingPaneModule::CReadingPaneModule(CReadingPaneModule *this)
{
  CReadingPaneModule *result; // eax

  DirectUI::Element::Element(this);
  *(_DWORD *)this = &CReadingPaneModule::`vftable'{for `DirectUI::Element'};
  result = this;
  *((_DWORD *)this + 33) = &CReadingPaneModule::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CReadingPaneModule::`vftable'{for `CElementWithSite'};
  *((_DWORD *)this + 36) = &CReadingPaneModule::`vftable'{for `IFrameModule'};
  *((_DWORD *)this + 37) = &CReadingPaneModule::`vftable';
  return result;
}
