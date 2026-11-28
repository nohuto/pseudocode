/*
 * XREFs of ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAPEAXI@Z @ 0x18023E6D0
 * Callers:
 *     ??_EProxyModalWindow@Internal@ShellExperienceHelpers@@WCA@EAAPEAXI@Z @ 0x18006F0C0 (--_EProxyModalWindow@Internal@ShellExperienceHelpers@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18003CAF8 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802413D4 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

ShellExperienceHelpers::Internal::ProxyModalWindow *__fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::`vector deleting destructor'(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        char a2)
{
  *(_QWORD *)this = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>'};
  *((_QWORD *)this + 4) = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `ShellExperienceHelpers::Internal::IProxyModalWindow'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((char *)this + 88);
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
