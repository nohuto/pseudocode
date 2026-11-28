/*
 * XREFs of ??0CReadingPaneModuleHost@@QEAA@XZ @ 0x18001C208
 * Callers:
 *     ?Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18001C120 (-Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     <none>
 */

CReadingPaneModuleHost *__fastcall CReadingPaneModuleHost::CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  DirectUI::HWNDHost::HWNDHost(this);
  *(_QWORD *)this = &CReadingPaneModuleHost::`vftable';
  *((_DWORD *)this + 84) = 0;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  return this;
}
