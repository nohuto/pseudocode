/*
 * XREFs of ??$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivationManager@@PEAVWeakRef@01@@Z @ 0x180320F1C
 * Callers:
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180322528 (-CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180321F58 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<ComponentUIHostedActivationManager>(
        ComponentUIHostedActivationManager *p,
        Microsoft::WRL::WeakRef *pWeak)
{
  const _GUID *v4; // rcx
  const _GUID *v5; // rcx
  bool *v6; // r9
  int CanCastTo; // eax
  int v8; // edi
  IWeakReference *ptr; // rdi
  IWeakReference *v10; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWeakReferenceSource> refSource; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IWeakReference> weakref; // [rsp+68h] [rbp+38h] BYREF

  refSource.ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000038_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    p->AddRef(p);
    v8 = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>>,IWeakReferenceSource,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::CanCastTo(
                  p,
                  v5,
                  (void **)&refSource.ptr_,
                  v6);
    p = (ComponentUIHostedActivationManager *)refSource.ptr_;
    v8 = CanCastTo;
    if ( CanCastTo >= 0 )
      refSource.ptr_->AddRef(refSource.ptr_);
  }
  if ( v8 >= 0 )
  {
    weakref.ptr_ = 0LL;
    v8 = ((__int64 (__fastcall *)(ComponentUIHostedActivationManager *, Microsoft::WRL::ComPtr<IWeakReference> *))p->GetIids)(
           p,
           &weakref);
    if ( v8 >= 0 )
    {
      ptr = weakref.ptr_;
      refSource.ptr_ = (IWeakReferenceSource *)weakref.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&refSource);
      v10 = pWeak->ptr_;
      refSource.ptr_ = 0LL;
      v12.ptr_ = (ICallingProcessInfo *)v10;
      pWeak->ptr_ = ptr;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refSource);
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&weakref);
  }
  if ( p )
    p->Release(p);
  return (unsigned int)v8;
}
