/*
 * XREFs of ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802E92F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620BC (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801110F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1802E8F28 (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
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
  __int64 v23; // rcx
  int v24; // eax
  __int64 *v25; // rdi
  __int64 v26; // rbx
  unsigned int v27; // eax
  int v28; // eax
  int v29; // eax
  HWND v30; // rcx
  void *v31; // rcx
  int v32; // eax
  struct IImmersiveLayout *v33; // [rsp+30h] [rbp-49h] BYREF
  __int64 v34; // [rsp+38h] [rbp-41h] BYREF
  int v35; // [rsp+40h] [rbp-39h] BYREF
  __int64 v36; // [rsp+48h] [rbp-31h] BYREF
  __int128 v37; // [rsp+50h] [rbp-29h]
  _BYTE v38[24]; // [rsp+60h] [rbp-19h]
  __int64 v39; // [rsp+78h] [rbp-1h]
  _BYTE v40[16]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v39 = -2LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v35);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( v35 )
  {
    if ( v35 == 4 )
    {
      (*(void (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 72LL))(this);
      v33 = 0LL;
      AcquireSRWLockShared((PSRWLOCK)this + 20);
      *(_QWORD *)&v37 = (char *)this + 160;
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v33, (__int64 *)this + 21);
      if ( this != (FullscreenCXHExperienceManagerBase *)-160LL )
        ReleaseSRWLockShared((PSRWLOCK)this + 20);
      if ( v33 )
      {
        v29 = (*(__int64 (__fastcall **)(struct IImmersiveLayout *))(*(_QWORD *)v33 + 32LL))(v33);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBF,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v29);
      }
      v30 = (HWND)*((_QWORD *)this + 30);
      if ( v30 )
      {
        *((_QWORD *)this + 30) = 0LL;
        PostMessageW(v30, 0x10u, 0LL, 0LL);
      }
      v31 = (void *)*((_QWORD *)this + 32);
      if ( v31 )
        SetEvent(v31);
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      v32 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
              a2,
              &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
              &v34);
      v6 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        return v6;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v34 + 88LL))(v34, *((_QWORD *)this + 28));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    }
  }
  else
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v8 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
           a2,
           &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
           &v34);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v8);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      return v6;
    }
    *(_QWORD *)&v37 = FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged;
    DWORD2(v37) = 0;
    *(_QWORD *)v38 = this;
    *(_OWORD *)&v38[8] = v37;
    v9 = 0LL;
    v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v10);
      v11[1] = *(_OWORD *)v38;
      *((_QWORD *)v11 + 4) = *(_QWORD *)&v38[16];
      *(_QWORD *)v11 = &off_1804653D0;
      v9 = (__int64)v11;
    }
    v36 = v9;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v34 + 80LL))(v34, v9, (char *)this + 224);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v12);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_35;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v33);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(this, &v33);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 156LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)LayoutManager);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v33);
      goto LABEL_34;
    }
    if ( !*((_DWORD *)this + 58) )
    {
      v15 = v33;
      v16 = *(_QWORD *)v33;
      v17 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
      v18 = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, unsigned __int64, char *))(v16 + 40))(
              v15,
              v17,
              ((unsigned __int64)this + 112) & -(__int64)(this != 0LL),
              (char *)this + 232);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9F,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v18);
    }
    v19 = v33;
    v20 = *(_QWORD *)v33;
    v21 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, _BYTE *))(v20 + 56))(v19, v21, v40);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 164LL;
      goto LABEL_32;
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 24);
    *(_QWORD *)&v37 = (char *)this + 192;
    v22 = (__int64 **)((char *)this + 200);
    v23 = *((_QWORD *)this + 25);
    if ( v23 )
    {
      *v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v24 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, char *))a2)(
            a2,
            &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
            (char *)this + 200);
    v6 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v24);
      if ( this != (FullscreenCXHExperienceManagerBase *)-192LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
      goto LABEL_33;
    }
    if ( this != (FullscreenCXHExperienceManagerBase *)-192LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
    LayoutManager = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(**v22 + 32))(*v22, v40);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 169LL;
      goto LABEL_32;
    }
    v25 = *v22;
    v26 = **v22;
    v27 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
    LayoutManager = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v26 + 40))(v25, v27);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 170LL;
      goto LABEL_32;
    }
    LayoutManager = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)a2 + 392LL))(
                      a2,
                      4LL);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 173LL;
      goto LABEL_32;
    }
    v28 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 64LL))(this);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB0,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v28);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  }
  return 0LL;
}
