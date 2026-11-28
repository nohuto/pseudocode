/*
 * XREFs of ??0FlowUIBase@@QEAA@XZ @ 0x1803AB238
 * Callers:
 *     ??0SharingUI@@QEAA@XZ @ 0x1803AB2E4 (--0SharingUI@@QEAA@XZ.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x1804568D0 (--0DevicesUI@@QEAA@XZ.c)
 *     ??0DeviceHierarchy@@QEAA@XZ @ 0x18045B52C (--0DeviceHierarchy@@QEAA@XZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CCrashDetector@@QEAA@XZ @ 0x1801335A8 (--0CCrashDetector@@QEAA@XZ.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x1803AB0C0 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

FlowUIBase *__fastcall FlowUIBase::FlowUIBase(FlowUIBase *this)
{
  __int64 v2; // rdx

  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>((__int64)this);
  *(_QWORD *)this = &FlowUIBase::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 64) = -2147467259;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 82) = -1;
  *((_BYTE *)this + 332) = 0;
  Microsoft::WRL::WeakRef::WeakRef((FlowUIBase *)((char *)this + 336));
  *((_QWORD *)this + 43) = v2;
  *((_QWORD *)this + 44) = v2;
  *((_QWORD *)this + 45) = v2;
  *((_QWORD *)this + 46) = v2;
  *((_DWORD *)this + 98) = v2;
  CCrashDetector::CCrashDetector((FlowUIBase *)((char *)this + 408));
  return this;
}
