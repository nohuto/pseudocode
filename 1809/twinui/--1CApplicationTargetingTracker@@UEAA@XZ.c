/*
 * XREFs of ??1CApplicationTargetingTracker@@UEAA@XZ @ 0x1801271B8
 * Callers:
 *     ??_GCApplicationTargetingTracker@@UEAAPEAXI@Z @ 0x1801272B0 (--_GCApplicationTargetingTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CApplicationTargetingTracker::~CApplicationTargetingTracker(CApplicationTargetingTracker *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  v2 = (void *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 24) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 23) + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 24) );
      v2 = (void *)*((_QWORD *)this + 23);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 21);
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((CApplicationTargetingTracker *)((char *)this + 104));
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
}
