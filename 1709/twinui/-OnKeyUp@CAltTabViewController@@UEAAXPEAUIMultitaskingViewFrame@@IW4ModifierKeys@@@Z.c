/*
 * XREFs of ?OnKeyUp@CAltTabViewController@@UEAAXPEAUIMultitaskingViewFrame@@IW4ModifierKeys@@@Z @ 0x1800D66B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d957daca4bf82a19faac8188fc39455___::Run @ 0x1800D3E10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9d957daca4bf82a19faac8188fc39455___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAltTabViewController::OnKeyUp(
        CAltTabViewController *this,
        IMultitaskingViewFrame *__formal,
        unsigned int vk,
        ModifierKeys a4)
{
  __int64 v4; // rbx
  Microsoft::WRL::ComPtr<IAltTabViewHost> spAltTabViewHost; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAltTabViewHostInternal> spAltTabViewHostInternal; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)&this->gap20;
  if ( v4 && vk == 18 )
  {
    spAltTabViewHostInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAltTabViewHostInternal);
    (*(void (__fastcall **)(__int64, GUID *, Microsoft::WRL::ComPtr<IAltTabViewHostInternal> *))(*(_QWORD *)v4 + 24LL))(
      v4,
      &GUID_23a47bb4_c26c_4ecf_a5e8_5fbeefdb55d6,
      &spAltTabViewHostInternal);
    if ( !spAltTabViewHostInternal.ptr_->IsSticky(spAltTabViewHostInternal.ptr_) )
    {
      spAltTabViewHost.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAltTabViewHost);
      spAltTabViewHostInternal.ptr_->QueryInterface(
        spAltTabViewHostInternal.ptr_,
        &GUID_405444d2_baa5_48ed_abfe_a673f70be863,
        (void **)&spAltTabViewHost);
      spAltTabViewHost.ptr_->SwitchToSelectedItemAndDismiss(spAltTabViewHost.ptr_);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAltTabViewHost);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAltTabViewHostInternal);
  }
}
