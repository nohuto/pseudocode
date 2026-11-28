/*
 * XREFs of ??1FlowUIBase@@UEAA@XZ @ 0x180328534
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x1803285D0 (--1SharingUI@@EEAA@XZ.c)
 *     ??_EFlowUIBase@@UEAAPEAXI@Z @ 0x180328880 (--_EFlowUIBase@@UEAAPEAXI@Z.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1803F14D0 (--1DevicesUI@@UEAA@XZ.c)
 *     ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x1803F5B50 (--_EDeviceHierarchy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x18000B958 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800A54BC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x1800BB8C8 (--1CCrashDetector@@QEAA@XZ.c)
 */

void __fastcall FlowUIBase::~FlowUIBase(FlowUIBase *this)
{
  CCrashDetector::~CCrashDetector((FlowUIBase *)((char *)this + 400));
  DirectUI::SimpleTimer::Stop((FlowUIBase *)((char *)this + 336));
  operator delete(*((void **)this + 43));
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((void **)this + 41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  CoTaskMemFree(*((LPVOID *)this + 32));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
}
