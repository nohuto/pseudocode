/*
 * XREFs of ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x180334EAC
 * Callers:
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x180335520 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180111898 (DllRelease.c)
 */

void __fastcall CPerfTrackCallbackBase::~CPerfTrackCallbackBase(CPerfTrackCallbackBase *this)
{
  this->__vftable = (CPerfTrackCallbackBase_vtbl *)CPerfTrackCallbackBase::`vftable';
  DllRelease();
  this->refcount_ = -1073741823;
}
