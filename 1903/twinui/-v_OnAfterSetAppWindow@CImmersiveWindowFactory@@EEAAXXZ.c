/*
 * XREFs of ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x180422080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800AD748 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveWindowFactory::v_OnAfterSetAppWindow(CImmersiveWindowFactory *this)
{
  IApplicationViewCompatibilityManager *ptr; // rcx
  unsigned int dwWindowProcessId; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCompatibilityManager> spCompatManager; // [rsp+48h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spImmersiveShell; // [rsp+50h] [rbp+20h] BYREF

  if ( this->_wndtype == IMMERSIVE_BODY
    && (int)CallerIdentity::GetCallingProcessId(RCC_ASSERT_IF_RUNTIMEBROKER, (unsigned int *)&spCompatManager) >= 0
    && GetWindowThreadProcessId(this->_hwnd, &dwWindowProcessId)
    && LODWORD(spCompatManager.ptr_) == dwWindowProcessId )
  {
    spImmersiveShell.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveShell);
    if ( CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           (LPVOID *)&spImmersiveShell.ptr_) >= 0 )
    {
      spCompatManager.ptr_ = 0LL;
      if ( spImmersiveShell.ptr_->QueryService(
             spImmersiveShell.ptr_,
             &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             (void **)&spCompatManager) >= 0 )
        spCompatManager.ptr_->ForceCompatPolicyEvaluation(spCompatManager.ptr_, this->_hwnd);
      ptr = spCompatManager.ptr_;
      if ( spCompatManager.ptr_ )
      {
        spCompatManager.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveShell);
  }
}
