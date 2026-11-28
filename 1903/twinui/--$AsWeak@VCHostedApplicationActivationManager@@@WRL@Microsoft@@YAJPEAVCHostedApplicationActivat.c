/*
 * XREFs of ??$AsWeak@VCHostedApplicationActivationManager@@@WRL@Microsoft@@YAJPEAVCHostedApplicationActivationManager@@PEAVWeakRef@01@@Z @ 0x18012E7C0
 * Callers:
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180130C04 (-_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012E720 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VC.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<CHostedApplicationActivationManager>(
        CHostedApplicationActivationManager *p,
        Microsoft::WRL::WeakRef *pWeak)
{
  int v3; // eax
  IWeakReferenceSource *ptr; // rbx
  int v5; // edi
  IWeakReference *v6; // rdi
  IWeakReference *v7; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v9; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWeakReferenceSource> refSource; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IWeakReference> weakref; // [rsp+68h] [rbp+38h] BYREF

  refSource.ptr_ = 0LL;
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>>(
         p,
         &GUID_00000038_0000_0000_c000_000000000046,
         (void **)&refSource.ptr_);
  ptr = refSource.ptr_;
  v5 = v3;
  if ( v3 >= 0 )
  {
    weakref.ptr_ = 0LL;
    v5 = refSource.ptr_->GetWeakReference(refSource.ptr_, (IWeakReference **)&weakref);
    if ( v5 >= 0 )
    {
      v6 = weakref.ptr_;
      refSource.ptr_ = (IWeakReferenceSource *)weakref.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&refSource);
      v7 = pWeak->ptr_;
      refSource.ptr_ = 0LL;
      v9.ptr_ = (ICallingProcessInfo *)v7;
      pWeak->ptr_ = v6;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refSource);
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&weakref);
  }
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v5;
}
