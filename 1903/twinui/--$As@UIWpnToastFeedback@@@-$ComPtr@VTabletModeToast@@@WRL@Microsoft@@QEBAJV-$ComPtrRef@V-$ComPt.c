/*
 * XREFs of ??$As@UIWpnToastFeedback@@@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWpnToastFeedback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F4418
 * Callers:
 *     _lambda_21a88811b4c2e59e8bc62820bd7795f9_::operator() @ 0x1803F4794 (_lambda_21a88811b4c2e59e8bc62820bd7795f9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803F4DE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UINotificationActivati.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TabletModeToast>::As<IWpnToastFeedback>(
        Microsoft::WRL::ComPtr<TabletModeToast> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWpnToastFeedback> > p)
{
  const _GUID *v3; // rcx
  IWpnToastFeedback *v4; // r9
  int CanCastTo; // edi

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  p.ptr_->ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_4f38fd3e_2c10_4c00_9ec1_62bd536a1feb, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    p.ptr_->ptr_ = v4;
    v4->AddRef(v4);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>::CanCastTo(
                  (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase> *)v4,
                  v3,
                  (void **)&p.ptr_->ptr_,
                  (bool *)v4);
    if ( CanCastTo >= 0 )
      p.ptr_->ptr_->AddRef(p.ptr_->ptr_);
  }
  return (unsigned int)CanCastTo;
}
