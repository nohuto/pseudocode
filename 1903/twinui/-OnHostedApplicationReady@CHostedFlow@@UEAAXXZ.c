/*
 * XREFs of ?OnHostedApplicationReady@CHostedFlow@@UEAAXXZ @ 0x18011AFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHostedFlow::OnHostedApplicationReady(CHostedFlow *this)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  int v2; // eax
  Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spHostedFlyoutActivationInfo; // [rsp+30h] [rbp+8h] BYREF

  spHostedFlyoutActivationInfo.ptr_ = 0LL;
  v1 = (Microsoft::WRL::AgileRef *)&this->gap28;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutActivationInfo);
  if ( v1->ptr_ )
  {
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           v1,
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           (void **)&spHostedFlyoutActivationInfo.ptr_);
    ptr = spHostedFlyoutActivationInfo.ptr_;
  }
  else
  {
    ptr = 0LL;
    v2 = -2147024809;
    spHostedFlyoutActivationInfo.ptr_ = 0LL;
  }
  if ( v2 >= 0 )
    ptr->OnHostedApplicationReady(ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHostedFlyoutActivationInfo);
}
