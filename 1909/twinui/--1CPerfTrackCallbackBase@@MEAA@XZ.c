/*
 * XREFs of ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x18033408C
 * Callers:
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x180334700 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x1801129B8 (DllRelease.c)
 */

void __fastcall CPerfTrackCallbackBase::~CPerfTrackCallbackBase(CPerfTrackCallbackBase *this)
{
  *(_QWORD *)this = &CPerfTrackCallbackBase::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
