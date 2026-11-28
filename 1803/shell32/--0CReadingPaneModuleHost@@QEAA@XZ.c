/*
 * XREFs of ??0CReadingPaneModuleHost@@QEAA@XZ @ 0x18000D9C4
 * Callers:
 *     ?Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180023248 (-Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     <none>
 */

CReadingPaneModuleHost *__fastcall CReadingPaneModuleHost::CReadingPaneModuleHost(CReadingPaneModuleHost *this)
{
  DirectUI::HWNDHost::HWNDHost(this);
  *(_QWORD *)this = &CReadingPaneModuleHost::`vftable';
  *((_DWORD *)this + 82) = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  return this;
}
