/*
 * XREFs of ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x180010D18
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180010A58 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_CollapseAllViewsForApp(
        CAppCrusher *this,
        IImmersiveMonitorManager *pApp,
        IImmersiveApplication *pMonitorManager)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IAppViewManager> spAVM; // [rsp+38h] [rbp+10h] BYREF

  spAVM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAVM);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IAppViewManager,
              &GUID_f81a7068_dd6a_4e0f_89cb_c0040f4c5086,
              (void **)&spAVM.ptr_);
  if ( Service >= 0 )
    Service = spAVM.ptr_->CollapseAllViewsForApp(spAVM.ptr_, pMonitorManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAVM);
  return (unsigned int)Service;
}
