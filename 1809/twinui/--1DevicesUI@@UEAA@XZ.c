/*
 * XREFs of ??1DevicesUI@@UEAA@XZ @ 0x18043CF90
 * Callers:
 *     ??_GDevicesUI@@UEAAPEAXI@Z @ 0x18043D0B0 (--_GDevicesUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B85C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800F9CF8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DevicesUI::~DevicesUI(DevicesUI *this)
{
  __int64 *v1; // rdi
  void **v3; // rdi

  v1 = (__int64 *)*((_QWORD *)this + 56);
  *(_QWORD *)this = &DevicesUI::`vftable'{for `FlowUIBase'};
  *((_QWORD *)this + 55) = &DevicesUI::`vftable'{for `IDeviceElementNotify'};
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1 + 3);
    operator delete(v1);
    *((_QWORD *)this + 56) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 768);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 95);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
  v3 = (void **)*((_QWORD *)this + 93);
  *((_QWORD *)this + 93) = 0LL;
  if ( v3 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    operator delete(v3[1]);
    operator delete(v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 91);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 90);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 89);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 87);
  FlowUIBase::~FlowUIBase(this);
}
