/*
 * XREFs of ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180009A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_ @ 0x180009C38 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--__lambda_0bd220eff63bf509c2291a4dcec1bf8d_.c)
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_ @ 0x180009CA8 (_lambda_0bd220eff63bf509c2291a4dcec1bf8d_--_lambda_0bd220eff63bf509c2291a4dcec1bf8d_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&___lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_ @ 0x18000A278 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf_ea_18000A278.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18006E93C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPosition(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        const wchar_t *pszPersistingStateName,
        IOcclusionBasedApplicationViewPosition *pPosition)
{
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *ptr; // rdi
  int v9; // eax
  unsigned int v10; // r14d
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v11; // rbx
  int v12; // eax
  char *v13; // rsi
  unsigned int v14; // r15d
  const DataPersistence::CDataPersistence::SetPosition::__l2::<lambda_0bd220eff63bf509c2291a4dcec1bf8d> *v15; // rax
  __int64 v16; // r14
  __int64 v17; // rax
  unsigned int v19; // edx
  HRESULT v20; // r9d
  unsigned int v21; // edx
  HRESULT v22; // r9d
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> spPosition; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > spszPersistingStateName; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > spszAppId; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<DataPersistence::CDataPersistence> spThis; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<DataPersistence::CDataPersistence> v27; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&spszAppId);
  ptr = spszAppId.ptr_;
  if ( !spszAppId.ptr_ )
  {
    v10 = -2147024882;
    v19 = 373;
    v20 = -2147024882;
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, v19, "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp", v20);
    goto LABEL_13;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &spszAppId.ptr_->Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,
         pszAppId,
         0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = v9;
    v19 = 374;
    goto LABEL_18;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&spszPersistingStateName);
  v11 = spszPersistingStateName.ptr_;
  if ( spszPersistingStateName.ptr_ )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &spszPersistingStateName.ptr_->Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,
            pszPersistingStateName,
            0xFFFFFFFFFFFFFFFFuLL);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v13 = &this[-1].Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> >::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::gap10;
      spThis.ptr_ = (DataPersistence::CDataPersistence *)((char *)this - 144);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
      spPosition.ptr_ = pPosition;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spPosition);
      lambda_0bd220eff63bf509c2291a4dcec1bf8d_::_lambda_0bd220eff63bf509c2291a4dcec1bf8d_(
        &v27,
        (const Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *)&spThis,
        &spszAppId,
        (const Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&spszPersistingStateName);
      v14 = (unsigned int)this->marshaller_.ptr_;
      v15 = (const DataPersistence::CDataPersistence::SetPosition::__l2::<lambda_0bd220eff63bf509c2291a4dcec1bf8d> *)operator new(0x30uLL, &std::nothrow);
      v16 = 0LL;
      if ( v15 )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_____lambda_0bd220eff63bf509c2291a4dcec1bf8d__const___(v15);
        v16 = v17;
      }
      SHTaskPoolQueueTask(3LL, 2LL, v14);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_(&v27);
      v10 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPosition);
      if ( v13 )
        (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
      goto LABEL_11;
    }
    v22 = v12;
    v21 = 378;
  }
  else
  {
    v10 = -2147024882;
    v21 = 377;
    v22 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v21, "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp", v22);
LABEL_11:
  if ( v11 )
    v11->Release(v11);
LABEL_13:
  if ( ptr )
    ptr->Release(ptr);
  return v10;
}
