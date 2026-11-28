/*
 * XREFs of ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x180194A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z @ 0x180024C80 (-_RevokePendingLaunchByTargetId@CActivationLayoutPreferences@@AEAAXPEBG@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x180194B80 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 *     ?_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x180194DB8 (-_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180490EDC (-FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z @ 0x1804989BC (-ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z.c)
 */

__int64 __fastcall CActivationLayoutPreferences::OnActivationWithWindowSourcePreference(
        CActivationLayoutPreferences *this,
        HWND__ *hwndSource,
        APPLICATION_VIEW_SIZE_PREFERENCE sourcePref,
        const wchar_t *pszTargetId,
        APPLICATION_VIEW_SIZE_PREFERENCE targetPref)
{
  int Application; // edi
  IUnknown **GITSitePtr; // rax
  HMONITOR v11; // rax
  Microsoft::WRL::FtmBase *zbidSource; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spAppSource; // [rsp+38h] [rbp-20h] BYREF

  Application = ViewSizePreferenceHelpers::ValidatePreferences(sourcePref, targetPref);
  if ( Application >= 0 )
  {
    spAppSource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppSource);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                   (CActivationLayoutPreferences *)((char *)this - 144),
                   &zbidSource);
    Application = CallerIdentity::FindApplication(*GITSitePtr, hwndSource, &spAppSource.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&zbidSource);
    if ( Application < 0 )
    {
      if ( (unsigned int)GetWindowBand(hwndSource, &zbidSource)
        && ((unsigned int)((_DWORD)zbidSource - 1) <= 1 || (_DWORD)zbidSource == 16) )
      {
        v11 = MonitorFromWindow(hwndSource, 2u);
        Application = CActivationLayoutPreferences::OnDesktopActivationWithPreference(
                        this,
                        v11,
                        pszTargetId,
                        targetPref);
      }
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
      CActivationLayoutPreferences::_RevokePendingLaunchByTargetId(
        (CActivationLayoutPreferences *)((char *)this - 144),
        pszTargetId);
      Application = CActivationLayoutPreferences::_CachePendingLaunch(
                      (CActivationLayoutPreferences *)((char *)this - 144),
                      spAppSource.ptr_,
                      sourcePref,
                      pszTargetId,
                      targetPref);
      if ( this != (CActivationLayoutPreferences *)-40LL )
        ReleaseSRWLockExclusive((PSRWLOCK)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppSource);
  }
  return (unsigned int)Application;
}
