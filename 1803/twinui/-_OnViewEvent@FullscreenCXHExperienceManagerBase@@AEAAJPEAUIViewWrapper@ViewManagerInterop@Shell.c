/*
 * XREFs of ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802827C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C6FC (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18000EA44 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x180282434 (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180282E98 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnViewEvent(
        FullscreenCXHExperienceManagerBase *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // rdi
  _OWORD *v10; // rax
  _OWORD *v11; // rbx
  int v12; // eax
  int LayoutManager; // eax
  __int64 v14; // rdx
  struct IImmersiveLayout *v15; // rbx
  __int64 v16; // rsi
  unsigned int v17; // eax
  int v18; // eax
  struct IImmersiveLayout *v19; // rbx
  __int64 v20; // rdi
  unsigned int v21; // eax
  __int64 **v22; // rsi
  int v23; // eax
  __int64 *v24; // rdi
  __int64 v25; // rbx
  unsigned int v26; // eax
  int v27; // eax
  int v28; // eax
  void *v29; // rcx
  int v30; // eax
  struct IImmersiveLayout *v31; // [rsp+30h] [rbp-49h] BYREF
  __int64 v32; // [rsp+38h] [rbp-41h] BYREF
  int v33; // [rsp+40h] [rbp-39h] BYREF
  __int64 v34; // [rsp+48h] [rbp-31h] BYREF
  __int128 v35; // [rsp+50h] [rbp-29h]
  _BYTE v36[24]; // [rsp+60h] [rbp-19h]
  __int64 v37; // [rsp+78h] [rbp-1h]
  _BYTE v38[16]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v37 = -2LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v33);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      144LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( v33 )
  {
    if ( v33 == 4 )
    {
      (*(void (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 72LL))(this);
      v31 = 0LL;
      AcquireSRWLockShared((PSRWLOCK)this + 20);
      *(_QWORD *)&v35 = (char *)this + 160;
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v31, (__int64 *)this + 21);
      if ( this != (FullscreenCXHExperienceManagerBase *)-160LL )
        ReleaseSRWLockShared((PSRWLOCK)this + 20);
      if ( v31 )
      {
        v28 = (*(__int64 (__fastcall **)(struct IImmersiveLayout *))(*(_QWORD *)v31 + 32LL))(v31);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            191LL,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v28);
      }
      wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
        (char *)this + 240,
        0LL);
      v29 = (void *)*((_QWORD *)this + 32);
      if ( v29 )
        SetEvent(v29);
      v32 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      v30 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
              a2,
              &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
              &v32);
      v6 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          201LL,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        return v6;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 88LL))(v32, *((_QWORD *)this + 28));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    }
  }
  else
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v8 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
           a2,
           &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
           &v32);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        148LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v8);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      return v6;
    }
    *(_QWORD *)&v35 = FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged;
    DWORD2(v35) = 0;
    *(_QWORD *)v36 = this;
    *(_OWORD *)&v36[8] = v35;
    v9 = 0LL;
    v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v10);
      v11[1] = *(_OWORD *)v36;
      *((_QWORD *)v11 + 4) = *(_QWORD *)&v36[16];
      *(_QWORD *)v11 = &off_180429B98;
      v9 = (__int64)v11;
    }
    v34 = v9;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v32 + 80LL))(v32, v9, (char *)this + 224);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        152LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v12);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v34);
      goto LABEL_33;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(this, &v31);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 156LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)LayoutManager);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_32;
    }
    if ( !*((_DWORD *)this + 58) )
    {
      v15 = v31;
      v16 = *(_QWORD *)v31;
      v17 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
      v18 = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, unsigned __int64, char *))(v16 + 40))(
              v15,
              v17,
              ((unsigned __int64)this + 112) & -(__int64)(this != 0LL),
              (char *)this + 232);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          159LL,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v18);
    }
    v19 = v31;
    v20 = *(_QWORD *)v31;
    v21 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, _BYTE *))(v20 + 56))(v19, v21, v38);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 164LL;
      goto LABEL_30;
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 24);
    *(_QWORD *)&v35 = (char *)this + 192;
    v22 = (__int64 **)((char *)this + 200);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    v23 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, char *))a2)(
            a2,
            &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
            (char *)this + 200);
    v6 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        167LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v23);
      if ( this != (FullscreenCXHExperienceManagerBase *)-192LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
      goto LABEL_31;
    }
    if ( this != (FullscreenCXHExperienceManagerBase *)-192LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
    LayoutManager = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(**v22 + 32))(*v22, v38);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 169LL;
      goto LABEL_30;
    }
    v24 = *v22;
    v25 = **v22;
    v26 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
    LayoutManager = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v25 + 40))(v24, v26);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 170LL;
      goto LABEL_30;
    }
    LayoutManager = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 336LL))(
                      a2,
                      4LL);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 173LL;
      goto LABEL_30;
    }
    v27 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 64LL))(this);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        176LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  }
  return 0LL;
}
