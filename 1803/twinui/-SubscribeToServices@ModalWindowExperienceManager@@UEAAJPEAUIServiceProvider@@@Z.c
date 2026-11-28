/*
 * XREFs of ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180246700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003580C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800535D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CA.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BB154 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18023C424 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x18023DB3C (--1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x18024514C (-StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802455B0 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::SubscribeToServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // r12
  _OWORD *v8; // rdi
  _OWORD *v9; // rax
  _OWORD *v10; // rbx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  _QWORD *v17; // r13
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD *v25; // [rsp+48h] [rbp-C0h]
  __int128 v26; // [rsp+50h] [rbp-B8h]
  __int64 v27; // [rsp+60h] [rbp-A8h]
  _BYTE v28[24]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v29[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v27 = -2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v29);
  v29[0] = &ModalExperienceManagerTelemetry::SubscribeToServicesActivity::`vftable';
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::StartActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v29);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 27, (__int64)a2);
  v4 = *((_QWORD *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  v5 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (char *)this + 208);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      621LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_37;
  }
  *(_QWORD *)&v26 = ModalWindowExperienceManager::_OnViewEvent;
  DWORD2(v26) = 0;
  v7 = (char *)this - 48;
  *(_QWORD *)v28 = (char *)this - 48;
  *(_OWORD *)&v28[8] = v26;
  v8 = 0LL;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v9);
    v10[1] = *(_OWORD *)v28;
    *((_QWORD *)v10 + 4) = *(_QWORD *)&v28[16];
    *(_QWORD *)v10 = &off_180407D18;
    v8 = v10;
  }
  v25 = v8;
  v11 = *((_QWORD *)this + 26);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v28,
    *((const WCHAR **)this + 22));
  v12 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)v11 + 48LL))(
          v11,
          v8,
          0LL,
          *(_QWORD *)v28,
          (char *)this + 184);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 628LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 46);
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          (char *)this + 368);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 630LL;
    goto LABEL_9;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v23);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 636LL;
    goto LABEL_32;
  }
  v16 = v23;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v16 + 72LL))(
          v16,
          0LL,
          &SID_ImmersiveLayout,
          &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
          (char *)this + 240);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 637LL;
    goto LABEL_32;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 46) + 40LL))(
          *((_QWORD *)this + 46),
          ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64),
          (char *)this + 192);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 639LL;
    goto LABEL_32;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 30) + 40LL))(
          *((_QWORD *)this + 30),
          10LL,
          ((unsigned __int64)this + 96) & -(__int64)(this != (ModalWindowExperienceManager *)48),
          (char *)this + 196);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 642LL;
    goto LABEL_32;
  }
  v17 = (_QWORD *)((char *)this + 248);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          (char *)this + 248);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 644LL;
    goto LABEL_32;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  *(_QWORD *)&v26 = (char *)this + 256;
  v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v17 + 32LL))(
          *v17,
          ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64),
          (char *)this + 200);
  v6 = v18;
  if ( v18 < 0 )
  {
    v19 = 647LL;
    goto LABEL_24;
  }
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v17 + 24LL))(*v17, &v24);
  v6 = v18;
  if ( v18 < 0 )
  {
    v19 = 649LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    if ( this != (ModalWindowExperienceManager *)-256LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
    goto LABEL_34;
  }
  *((_BYTE *)this + 432) = (_DWORD)v24 != 0;
  if ( this != (ModalWindowExperienceManager *)-256LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsageToService(v20, 3u, v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_5090de35_ed23_43be_9714_586c5041026a,
          &GUID_5090de35_ed23_43be_9714_586c5041026a,
          (char *)this + 384);
  v6 = v14;
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 48) + 24LL))(
            *((_QWORD *)this + 48),
            ((unsigned __int64)this + 120) & -(__int64)(this != (ModalWindowExperienceManager *)48),
            (char *)this + 204);
    v6 = v14;
    if ( v14 >= 0 )
    {
      wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v29);
      v6 = 0;
      goto LABEL_34;
    }
    v15 = 656LL;
  }
  else
  {
    v15 = 655LL;
  }
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v14);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_35:
  if ( v8 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  }
LABEL_37:
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v29);
  return v6;
}
