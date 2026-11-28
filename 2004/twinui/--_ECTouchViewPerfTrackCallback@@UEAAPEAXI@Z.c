/*
 * XREFs of ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x180303AD0
 * Callers:
 *     <none>
 * Callees:
 *     DllRelease @ 0x18010FCA8 (DllRelease.c)
 */

CTouchViewPerfTrackCallback *__fastcall CTouchViewPerfTrackCallback::`vector deleting destructor'(
        CTouchViewPerfTrackCallback *this,
        char a2)
{
  *(_QWORD *)this = &CPerfTrackCallbackBase::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
