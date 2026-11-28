/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x180132C0C
 * Callers:
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x180134A5C (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 *     ?_Destroy@?$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ @ 0x1801A30C0 (-_Destroy@-$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ.c)
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x180331366 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180331448 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180334ED8 (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::CPickerController_::_1_::dtor$9 @ 0x180343811 (_CPickerController--CPickerController_--_1_--dtor$9.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803AC4A8 (--1FlowUIBase@@UEAA@XZ.c)
 *     _CSplashScreenTimer::CSplashScreenTimer_::_1_::dtor$5 @ 0x1803E4058 (_CSplashScreenTimer--CSplashScreenTimer_--_1_--dtor$5.c)
 *     ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x1803E40D0 (--_GCSplashScreenTimer@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x1801392D8 (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 */

void __fastcall CCrashDetector::~CCrashDetector(CCrashDetector *this)
{
  char *obj; // rcx
  CCrashDetector::CHandler *v3; // rcx

  if ( this->_pWaiter )
    CCrashDetector::StopMonitoring(this);
  obj = (char *)this->_shMonitoredObject._obj;
  this->_shMonitoredObject._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  v3 = this->_spHandler._obj;
  this->_spHandler._obj = 0LL;
  if ( v3 )
    ((void (__fastcall *)(CCrashDetector::CHandler *, __int64))v3->~CCrashDetector::CHandler)(v3, 1LL);
}
