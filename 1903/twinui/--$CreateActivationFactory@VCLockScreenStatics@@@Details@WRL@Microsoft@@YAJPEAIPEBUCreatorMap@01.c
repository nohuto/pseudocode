/*
 * XREFs of ??$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802BF050
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLockScreenStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatics@@@Z @ 0x1802BF24C (--$MakeAndInitialize@VCLockScreenStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenSta.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802BFD7C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActiva_ea_1802BFD7C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CLockScreenStatics>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  int v8; // eax
  bool *v9; // r9
  CLockScreenStatics *ptr; // rbx
  int CanCastTo; // edi
  unsigned int v12; // eax
  Microsoft::WRL::ComPtr<CLockScreenStatics> activationFactory; // [rsp+20h] [rbp-28h] BYREF

  activationFactory.ptr_ = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CLockScreenStatics,CLockScreenStatics,>(&activationFactory.ptr_);
  ptr = activationFactory.ptr_;
  CanCastTo = v8;
  if ( v8 >= 0 )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  activationFactory.ptr_,
                  riid,
                  (void **)ppFactory,
                  v9);
    if ( CanCastTo >= 0 )
    {
      v12 = *flags;
      if ( (*flags & 4) == 0 )
      {
        _InterlockedIncrement(&ptr->refcount_);
        v12 = *flags;
        ptr = activationFactory.ptr_;
      }
      ptr->flags_ = v12;
      ptr->entry_ = entry;
      ptr = 0LL;
      CanCastTo = 0;
    }
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)CanCastTo;
}
