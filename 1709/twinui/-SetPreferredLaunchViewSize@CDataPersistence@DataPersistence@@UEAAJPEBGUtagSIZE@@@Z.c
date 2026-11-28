/*
 * XREFs of ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x180229B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800791A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_1800791A0.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18007CFCC (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x18007D040 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18007D090 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_&___ptr64_::CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_&___ptr64___lambda_a5222b61a4136ffab7b4b739f68de098__const_&___ptr64_ @ 0x180228D7C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_-__.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        tagSIZE size)
{
  DataPersistence::CDataPersistence *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *v7; // rdi
  unsigned int v8; // r14d
  DataPersistence::CDataPersistence *pTask; // rsi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v10; // rax
  DataPersistence::CDataPersistence *v11; // rax
  __int64 (__fastcall *Release)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *); // rax
  __int64 (__fastcall *v13)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *); // rax
  __int64 (__fastcall *v14)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *); // rax
  __int64 (__fastcall *v15)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v17; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > v18; // [rsp+38h] [rbp-18h] BYREF
  tagSIZE v19; // [rsp+40h] [rbp-10h]
  Microsoft::WRL::ComPtr<DataPersistence::CDataPersistence> spThis; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *)&spThis);
  ptr = spThis.ptr_;
  if ( spThis.ptr_ )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spThis.ptr_->gap8,
                pszAppId,
                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
    {
      v7 = (DataPersistence::CDataPersistence *)((char *)this - 160);
      spThis.ptr_ = (DataPersistence::CDataPersistence *)((char *)this - 160);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
      v17.ptr_ = (IAppLayoutItem *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
      v18.ptr_ = (CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr;
      Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(&v18);
      v8 = *(_DWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10;
      v19 = size;
      pTask = 0LL;
      v10 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
      if ( v10 )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_____ptr64_::CTaskWrapper__lambda_a5222b61a4136ffab7b4b739f68de098__const_____ptr64___lambda_a5222b61a4136ffab7b4b739f68de098__const_____ptr64_(
          v10,
          (__int64)&v17);
        pTask = v11;
      }
      spThis.ptr_ = pTask;
      Windows::Internal::ComTaskPool::RunTask(
        Any,
        TraceLogging,
        v8,
        0,
        (Windows::Internal::ComTaskPool::CThread *)pTask,
        0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&spThis);
      Release = (__int64 (__fastcall *)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *))ptr->Release;
      if ( Release == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release((CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr);
      else
        Release((CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr);
      if ( v7 )
      {
        v13 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *))v7->Release;
        if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v7);
        else
          v13(v7);
        v14 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> *))v7->Release;
        if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v7);
        else
          v14(v7);
      }
    }
    v15 = (__int64 (__fastcall *)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *))ptr->Release;
    if ( v15 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release((CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr);
    else
      v15((CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)ptr);
  }
  return 0LL;
}
