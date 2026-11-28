/*
 * XREFs of ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18006F2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredMinSize(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszAppId,
        tagSIZE size)
{
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  unsigned __int64 v8; // rbx
  HRESULT v9; // edi
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  signed __int64 v12; // r15
  __int16 v13; // ax
  char *v14; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *v15; // rbx
  unsigned int v16; // ebp
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v17; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v18; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v19; // r15
  unsigned int v21; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]

  v6 = operator new(0x28uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    *v6 = CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable';
    *((_DWORD *)v6 + 8) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
  {
    v9 = -2147024882;
    v21 = 527;
    goto LABEL_38;
  }
  (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
  if ( pszAppId )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( pszAppId[v8] );
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(v7 + 1),
           v8);
    if ( v9 >= 0 )
    {
      v10 = (char *)v7[1];
      v11 = v8 + 1;
      if ( v8 > 0x7FFFFFFE )
      {
        if ( v8 != -1LL )
          *(_WORD *)v10 = 0;
      }
      else
      {
        v12 = (char *)pszAppId - v10;
        do
        {
          if ( v11 == 1 )
            break;
          v13 = *(_WORD *)&v10[v12];
          if ( !v13 )
            break;
          *(_WORD *)v10 = v13;
          v10 += 2;
          --v11;
        }
        while ( v11 );
        v14 = v10 - 2;
        if ( v11 )
          v14 = v10;
        *(_WORD *)v14 = 0;
      }
      v7[2] = v8;
      goto LABEL_17;
    }
    v21 = 528;
LABEL_38:
    wil::details::in1diag3::Return_Hr(retaddr, v21, "shell\\twinui\\datapersistence\\lib\\datapersistence.cpp", v9);
    goto LABEL_29;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(v7 + 1));
LABEL_17:
  v15 = &this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
  if ( this != (DataPersistence::CDataPersistence *)152 )
  {
    v15->AddRef(&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
    v15->AddRef(&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
  }
  (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
  v16 = *(_DWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence> >::Microsoft::WRL::FtmBase::gap10;
  v17 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v18 = v17;
  v19 = 0LL;
  if ( v17 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v17);
    v18[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v15;
    if ( this != (DataPersistence::CDataPersistence *)152 )
      v15->AddRef(&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
    *(_QWORD *)&v18[1].gap8 = v7;
    (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
    v18[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)size;
    v18->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const___::_vftable_;
    v19 = v18;
  }
  SHTaskPoolQueueTask(3LL, 2LL, v16);
  if ( v19 )
    v19->Release(v19);
  (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  if ( this != (DataPersistence::CDataPersistence *)152 )
    v15->Release(&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
  v9 = 0;
  if ( this != (DataPersistence::CDataPersistence *)152 )
    v15->Release(&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
LABEL_29:
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return (unsigned int)v9;
}
