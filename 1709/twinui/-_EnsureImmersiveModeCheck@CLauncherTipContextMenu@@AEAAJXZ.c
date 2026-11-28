/*
 * XREFs of ?_EnsureImmersiveModeCheck@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802CA37C
 * Callers:
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x1802CB50C (-_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLauncherTipContextMenu::_EnsureImmersiveModeCheck(CLauncherTipContextMenu *this)
{
  HRESULT result; // eax

  result = 0;
  if ( this->_spLauncher.ptr_
    || (result = IUnknown_QueryService(
                   this->_spunkSite.ptr_,
                   (const GUID *const)&SID_ImmersiveLauncher,
                   &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                   (void **)&this->_spLauncher.ptr_),
        result >= 0) )
  {
    if ( !this->_spSystemMode.ptr_ )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSystemMode);
      return IUnknown_QueryService(
               this->_spunkSite.ptr_,
               &IID_IImmersiveSystemMode,
               &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
               (void **)&this->_spSystemMode.ptr_);
    }
  }
  return result;
}
