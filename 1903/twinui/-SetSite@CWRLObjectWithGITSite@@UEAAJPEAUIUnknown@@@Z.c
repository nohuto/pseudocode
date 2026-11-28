/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18008A330
 * Callers:
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18008A570 (-v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@@@Z @ 0x18000BC7C (-Attach@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800899BC (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18008A2EC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, IUnknown *punkSite)
{
  bool v4; // si
  CLaunchToMonitor *ptr; // rcx
  bool v6; // si
  CLaunchToMonitor *v7; // rcx
  IUnknown *v8; // rcx
  int v9; // esi
  CLaunchToMonitor *v11; // rdx
  unsigned int v12; // esi
  unsigned int dwGITCookie; // r14d
  Microsoft::WRL::ComPtr<CLaunchToMonitor> dwNewGITCookie; // [rsp+58h] [rbp+28h] BYREF

  if ( punkSite )
  {
    dwNewGITCookie.ptr_ = 0LL;
    v4 = !this || this->QueryInterface(this, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, (void **)&dwNewGITCookie) >= 0;
    ptr = dwNewGITCookie.ptr_;
    if ( dwNewGITCookie.ptr_ )
    {
      dwNewGITCookie.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    if ( !v4 )
      goto LABEL_11;
    dwNewGITCookie.ptr_ = 0LL;
    v6 = punkSite->QueryInterface(punkSite, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, (void **)&dwNewGITCookie) >= 0;
    v7 = dwNewGITCookie.ptr_;
    if ( dwNewGITCookie.ptr_ )
    {
      dwNewGITCookie.ptr_ = 0LL;
      v7->Release(v7);
    }
    if ( !v6 )
    {
      LODWORD(dwNewGITCookie.ptr_) = 0;
      v9 = GlobalInterfaceTable::Marshal(
             punkSite,
             &GUID_00000000_0000_0000_c000_000000000046,
             (unsigned int *)&dwNewGITCookie);
      if ( v9 >= 0 )
      {
        AcquireSRWLockExclusive(&this->_lock);
        dwGITCookie = this->_dwGITCookie;
        this->_dwGITCookie = (unsigned int)dwNewGITCookie.ptr_;
        ReleaseSRWLockExclusive(&this->_lock);
        if ( dwGITCookie )
          GlobalInterfaceTable::Revoke(dwGITCookie);
      }
    }
    else
    {
LABEL_11:
      AcquireSRWLockExclusive(&this->_lock);
      if ( this->_spunkDirectSite.ptr_ != punkSite )
      {
        punkSite->AddRef(punkSite);
        v8 = this->_spunkDirectSite.ptr_;
        this->_spunkDirectSite.ptr_ = punkSite;
        if ( v8 )
          v8->Release(v8);
      }
      ReleaseSRWLockExclusive(&this->_lock);
      return 0;
    }
  }
  else
  {
    AcquireSRWLockExclusive(&this->_lock);
    dwNewGITCookie.ptr_ = 0LL;
    v11 = (CLaunchToMonitor *)this->_spunkDirectSite.ptr_;
    this->_spunkDirectSite.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CTargetViewSizePreference>::Attach(&dwNewGITCookie, v11);
    v12 = this->_dwGITCookie;
    this->_dwGITCookie = 0;
    ReleaseSRWLockExclusive(&this->_lock);
    if ( v12 )
      GlobalInterfaceTable::Revoke(v12);
    else
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dwNewGITCookie);
    v9 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dwNewGITCookie);
  }
  return (unsigned int)v9;
}
