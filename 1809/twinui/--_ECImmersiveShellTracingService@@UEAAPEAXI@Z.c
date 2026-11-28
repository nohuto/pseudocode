/*
 * XREFs of ??_ECImmersiveShellTracingService@@UEAAPEAXI@Z @ 0x1803DB2C0
 * Callers:
 *     ??_ECImmersiveShellTracingService@@WCI@EAAPEAXI@Z @ 0x1800C1560 (--_ECImmersiveShellTracingService@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180085ED8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??1CImmersiveShellComponentWithGITSite@@UEAA@XZ @ 0x1800F0E00 (--1CImmersiveShellComponentWithGITSite@@UEAA@XZ.c)
 */

CImmersiveShellTracingService *__fastcall CImmersiveShellTracingService::`vector deleting destructor'(
        CImmersiveShellTracingService *this,
        char a2)
{
  __int64 *v2; // rbx
  void *v4; // rcx
  unsigned __int64 v6; // rsi

  v2 = (__int64 *)((char *)this + 160);
  v4 = (void *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    v6 = 0LL;
    if ( v2[3] )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2[2] + 8 * v6++));
      while ( v6 < v2[3] );
      v4 = (void *)v2[2];
    }
    CoTaskMemFree(v4);
    v2[2] = 0LL;
  }
  v2[3] = 0LL;
  v2[5] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v2);
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this + 120);
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
