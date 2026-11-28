/*
 * XREFs of ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x18000FF60
 * Callers:
 *     ?SetAppWindow@CImmersiveWindowFactoryBase@@UEAAJJ@Z @ 0x18000FD80 (-SetAppWindow@CImmersiveWindowFactoryBase@@UEAAJJ@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x18000AAA8 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z @ 0x180010500 (-ForceCompatPolicyEvaluation@CCompatibilityPolicyManager@@UEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveWindowFactory::v_OnAfterSetAppWindow(CImmersiveWindowFactory *this)
{
  IServiceProvider *ptr; // rbx
  HWND__ *hwnd; // rdx
  HRESULT (__fastcall *ForceCompatPolicyEvaluation)(IApplicationViewCompatibilityManager *, HWND__ *); // rax
  unsigned int dwWindowProcessId; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCompatibilityManager> spCompatManager; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spImmersiveShell; // [rsp+60h] [rbp+30h] BYREF

  if ( this->_wndtype == IMMERSIVE_BODY
    && (int)CallerIdentity::GetCallingProcessId(RCC_ASSERT_IF_RUNTIMEBROKER, (unsigned int *)&spCompatManager) >= 0
    && GetWindowThreadProcessId(this->_hwnd, &dwWindowProcessId)
    && LODWORD(spCompatManager.ptr_) == dwWindowProcessId )
  {
    spImmersiveShell.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveShell);
    if ( CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           (LPVOID *)&spImmersiveShell.ptr_) >= 0 )
    {
      spCompatManager.ptr_ = 0LL;
      ptr = spImmersiveShell.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCompatManager);
      if ( ptr->QueryService(
             ptr,
             &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
             (void **)&spCompatManager.ptr_) >= 0 )
      {
        hwnd = this->_hwnd;
        ForceCompatPolicyEvaluation = spCompatManager.ptr_->ForceCompatPolicyEvaluation;
        if ( (char *)ForceCompatPolicyEvaluation == (char *)CCompatibilityPolicyManager::ForceCompatPolicyEvaluation )
          CCompatibilityPolicyManager::ForceCompatPolicyEvaluation(
            (CCompatibilityPolicyManager *)spCompatManager.ptr_,
            hwnd);
        else
          ForceCompatPolicyEvaluation(spCompatManager.ptr_, hwnd);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spCompatManager);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveShell);
  }
}
