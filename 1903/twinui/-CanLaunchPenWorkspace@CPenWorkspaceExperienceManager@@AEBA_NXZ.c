/*
 * XREFs of ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x180216F8C
 * Callers:
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x18021BD08 (-Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180041A28 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x1802179A4 (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     _anonymous_namespace_::GetExternalAppName @ 0x180217D70 (_anonymous_namespace_--GetExternalAppName.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CPenWorkspaceExperienceManager::CanLaunchPenWorkspace(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3,
        wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  bool v5; // bl
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > registryAppName; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAboveLockActivationManager> spActivationManager; // [rsp+50h] [rbp+10h] BYREF
  unsigned int stateData; // [rsp+58h] [rbp+18h] BYREF

  v5 = 0;
  if ( !this->_deviceLocked )
    return 1;
  stateData = 0;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(
              &WNF_SHEL_ABOVE_LOCK_APP_ACTIVE,
              (bool *)&spActivationManager,
              &stateData,
              a4) < 0
    || !LOBYTE(spActivationManager.ptr_)
    || !stateData )
  {
    return 1;
  }
  memset(&registryAppName, 0, sizeof(registryAppName));
  if ( !anonymous_namespace_::GetExternalAppName(&registryAppName) )
  {
    spActivationManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationManager);
    if ( CPenWorkspaceExperienceManager::GetActivationManager(&spActivationManager.ptr_) >= 0
      && spActivationManager.ptr_->IsAppRunningAboveLock(spActivationManager.ptr_, registryAppName._pszStringData) >= 0 )
    {
      v5 = !this->_cortanaShown;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActivationManager);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&registryAppName);
  return v5;
}
