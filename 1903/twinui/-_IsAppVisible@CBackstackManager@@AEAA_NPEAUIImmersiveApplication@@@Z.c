/*
 * XREFs of ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x180088C64
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180085CF0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x18017AFD0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CBackstackManager::_IsAppVisible(CBackstackManager *this, IImmersiveApplication *pApp)
{
  int v2; // edi
  IImmersiveAppPositionerPriv *v4; // rcx
  IImmersiveAppPositionerPriv *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayout> spAppLayout; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAppPositionerPriv> spIAP; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+50h] [rbp+30h] BYREF

  spAppLayout.ptr_ = (IAppLayout *)this;
  v2 = 0;
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  if ( pApp->GetMonitor(pApp, (IImmersiveMonitor **)&spMonitor) >= 0 )
  {
    spIAP.ptr_ = 0LL;
    if ( IUnknown_QueryService(
           spMonitor.ptr_,
           (const GUID *const)&SID_ImmersiveAppPositioner,
           &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3,
           (void **)&spIAP.ptr_) >= 0 )
    {
      spAppLayout.ptr_ = 0LL;
      ptr = spIAP.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppLayout);
      if ( ptr->GetAppLayout(ptr, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&spAppLayout.ptr_) >= 0 )
        v2 = spAppLayout.ptr_->ContainsApp(spAppLayout.ptr_, pApp);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppLayout);
    }
    v4 = spIAP.ptr_;
    if ( spIAP.ptr_ )
    {
      spIAP.ptr_ = 0LL;
      v4->Release(v4);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return v2 != 0;
}
