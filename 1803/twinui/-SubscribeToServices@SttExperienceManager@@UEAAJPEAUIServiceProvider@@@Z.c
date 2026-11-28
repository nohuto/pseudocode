/*
 * XREFs of ?SubscribeToServices@SttExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180366590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BB154 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 */

__int64 __fastcall SttExperienceManager::SubscribeToServices(SttExperienceManager *this, struct IServiceProvider *a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rbx
  __int64 *v6; // r12
  int v7; // eax
  unsigned int v8; // ebx
  _OWORD *v9; // rax
  _OWORD *v10; // rsi
  _OWORD *v11; // rbx
  __int64 v12; // xmm1_8
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  _OWORD *v20; // rax
  _OWORD *v21; // rdi
  _OWORD *v22; // rbx
  __int64 v23; // xmm1_8
  __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // eax
  __int64 v28; // [rsp+30h] [rbp-40h] BYREF
  __int128 v29; // [rsp+38h] [rbp-38h]
  _BYTE v30[24]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v2 = (__int64 *)((char *)this + 168);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 21, (__int64)a2);
  v5 = *v2;
  v6 = (__int64 *)((char *)this + 184);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v5 + 24LL))(
         v5,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (char *)this + 184);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      864LL,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  DWORD2(v29) = 0;
  *(_QWORD *)&v29 = SttExperienceManager::OnViewEvent;
  *(_QWORD *)v30 = (char *)this - 48;
  *(_OWORD *)&v30[8] = v29;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0LL;
  v11 = v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v9);
    v10 = v11;
    v12 = *(_QWORD *)&v30[16];
    v11[1] = *(_OWORD *)v30;
    *(_QWORD *)v11 = &off_180407D18;
    *((_QWORD *)v11 + 4) = v12;
    v11 = 0LL;
  }
  if ( v11 )
    operator delete(v11);
  v13 = *v6;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v30, (const WCHAR **)&c_AppId);
  v15 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)v13 + 48LL))(
          v13,
          v10,
          *(_QWORD *)(v14 + 24),
          0LL,
          (char *)this + 216);
  v8 = v15;
  if ( v15 < 0 )
  {
    v16 = 877LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  v15 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          (char *)this + 136);
  v8 = v15;
  if ( v15 < 0 )
  {
    v16 = 880LL;
    goto LABEL_11;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v28);
  v8 = v17;
  if ( v17 >= 0 )
  {
    v19 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v19 + 72LL))(
            v19,
            0LL,
            &SID_ImmersiveLayout,
            &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
            (char *)this + 152);
    v8 = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 19) + 40LL))(
              *((_QWORD *)this + 19),
              10LL,
              ((unsigned __int64)this + 72) & -(__int64)(this != (SttExperienceManager *)48),
              (char *)this + 200);
      v8 = v17;
      if ( v17 >= 0 )
      {
        DWORD2(v29) = 0;
        *(_QWORD *)&v29 = SttExperienceManager::OnPluginAppViewEvent;
        *(_QWORD *)v30 = (char *)this - 48;
        *(_OWORD *)&v30[8] = v29;
        v20 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v21 = 0LL;
        v22 = v20;
        if ( v20 )
        {
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v20);
          v21 = v22;
          v23 = *(_QWORD *)&v30[16];
          v22[1] = *(_OWORD *)v30;
          *(_QWORD *)v22 = &off_180407D18;
          *((_QWORD *)v22 + 4) = v23;
          v22 = 0LL;
        }
        if ( v22 )
          operator delete(v22);
        v24 = *v6;
        v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v30, (const WCHAR **)&c_PluginAppId);
        v26 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)v24 + 48LL))(
                v24,
                v21,
                *(_QWORD *)(v25 + 24),
                0LL,
                (char *)this + 360);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            905LL,
            (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
            (const char *)(unsigned int)v26);
        v8 = 0;
        if ( v21 )
          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v21 + 16LL))(v21);
        goto LABEL_27;
      }
      v18 = 892LL;
    }
    else
    {
      v18 = 885LL;
    }
  }
  else
  {
    v18 = 884LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    (const char *)(unsigned int)v17);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_28:
  if ( v10 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  return v8;
}
