/*
 * XREFs of ??1FlowUIBase@@UEAA@XZ @ 0x18038B7C0
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x18038B934 (--1SharingUI@@EEAA@XZ.c)
 *     ??_EFlowUIBase@@UEAAPEAXI@Z @ 0x18038BC90 (--_EFlowUIBase@@UEAAPEAXI@Z.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x18043CF90 (--1DevicesUI@@UEAA@XZ.c)
 *     ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x180441AC0 (--_EDeviceHierarchy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180018D6C (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800F9CF8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x1801116E4 (--1CCrashDetector@@QEAA@XZ.c)
 */

void __fastcall FlowUIBase::~FlowUIBase(FlowUIBase *this)
{
  __int64 v2; // rcx

  CCrashDetector::~CCrashDetector((FlowUIBase *)((char *)this + 408));
  DirectUI::SimpleTimer::Stop((FlowUIBase *)((char *)this + 344));
  operator delete(*((void **)this + 44));
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)this + 42);
  v2 = *((_QWORD *)this + 40);
  if ( v2 )
  {
    *((_QWORD *)this + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  CoTaskMemFree(*((LPVOID *)this + 33));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
}
