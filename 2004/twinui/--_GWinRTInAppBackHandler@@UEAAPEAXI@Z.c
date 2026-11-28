/*
 * XREFs of ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x180381B20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x1803818B8 (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 */

WinRTInAppBackHandler *__fastcall WinRTInAppBackHandler::`scalar deleting destructor'(
        WinRTInAppBackHandler *this,
        char a2)
{
  __int64 v4; // rcx

  BackTelemetry::InAppBackInvocation::~InAppBackInvocation((WinRTInAppBackHandler *)((char *)this + 72));
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
