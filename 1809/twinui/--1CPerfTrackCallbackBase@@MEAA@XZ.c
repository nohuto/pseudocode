/*
 * XREFs of ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x180314D5C
 * Callers:
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x1803153C0 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x1800EFF98 (DllRelease.c)
 */

void __fastcall CPerfTrackCallbackBase::~CPerfTrackCallbackBase(CPerfTrackCallbackBase *this)
{
  *(_QWORD *)this = &CPerfTrackCallbackBase::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
