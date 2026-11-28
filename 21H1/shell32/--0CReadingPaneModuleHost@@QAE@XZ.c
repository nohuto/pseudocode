/*
 * XREFs of ??0CReadingPaneModuleHost@@QAE@XZ @ 0x698F3478
 * Callers:
 *     ?Create@CReadingPaneModuleHost@@SGJIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698F33E9 (-Create@CReadingPaneModuleHost@@SGJIPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     <none>
 */

CReadingPaneModuleHost *__thiscall CReadingPaneModuleHost::CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  DirectUI::HWNDHost::HWNDHost(this);
  *(_DWORD *)this = &CReadingPaneModuleHost::`vftable';
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 57) = 0;
  return this;
}
