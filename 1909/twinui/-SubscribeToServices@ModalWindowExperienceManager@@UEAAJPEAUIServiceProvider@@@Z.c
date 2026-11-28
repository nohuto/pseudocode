/*
 * XREFs of ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004D150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18004CB7C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004DF80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005B640 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CA.c)
 *     ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x180074168 (--1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1800741DC (-StartActivity@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180074400 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180074514 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18007B0A4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::SubscribeToServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rbx
  __int64 *v5; // r14
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  char *v9; // r13
  _OWORD *v10; // rdi
  _OWORD *v11; // rax
  _OWORD *v12; // rbx
  __int64 v13; // rbx
  int v14; // eax
  _QWORD *v15; // r14
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rbx
  _QWORD *v19; // r12
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // r14
  __int64 v24; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD *v31; // [rsp+48h] [rbp-C0h]
  __int128 v32; // [rsp+50h] [rbp-B8h]
  __int64 v33; // [rsp+60h] [rbp-A8h]
  _BYTE v34[24]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v35[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v33 = -2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v35);
  v35[0] = &ModalExperienceManagerTelemetry::SubscribeToServicesActivity::`vftable';
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::StartActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v35);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 30, (__int64)a2);
  v4 = *((_QWORD *)this + 30);
  v5 = (__int64 *)((char *)this + 232);
  v6 = *((_QWORD *)this + 29);
  if ( v6 )
  {
    *v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         (char *)this + 232);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x287,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_28;
  }
  *(_QWORD *)&v32 = ModalWindowExperienceManager::_OnViewEvent;
  DWORD2(v32) = 0;
  v9 = (char *)this - 48;
  *(_QWORD *)v34 = (char *)this - 48;
  *(_OWORD *)&v34[8] = v32;
  v10 = 0LL;
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v11);
    v12[1] = *(_OWORD *)v34;
    *((_QWORD *)v12 + 4) = *(_QWORD *)&v34[16];
    *(_QWORD *)v12 = off_180466600;
    v10 = v12;
  }
  v31 = v10;
  v13 = *v5;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v34,
    *((const unsigned __int16 **)this + 24));
  v14 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD, char *))(*(_QWORD *)v13 + 48LL))(
          v13,
          v10,
          0LL,
          *(_QWORD *)v34,
          (char *)this + 200);
  v8 = v14;
  if ( v14 < 0 )
  {
    v26 = 654LL;
  }
  else
  {
    v15 = (_QWORD *)((char *)this + 400);
    v16 = *((_QWORD *)this + 50);
    if ( v16 )
    {
      *v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
            a2,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            (char *)this + 400);
    v8 = v14;
    if ( v14 >= 0 )
    {
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
      v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
              a2,
              &SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v29);
      v8 = v17;
      if ( v17 >= 0 )
      {
        v18 = v29;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 33);
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, char *))(*(_QWORD *)v18 + 72LL))(
                v18,
                0LL,
                &SID_ImmersiveLayout,
                &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                (char *)this + 264);
        v8 = v17;
        if ( v17 < 0 )
        {
          v27 = 663LL;
          goto LABEL_45;
        }
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v15 + 40LL))(
                *v15,
                ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64),
                (char *)this + 208);
        v8 = v17;
        if ( v17 < 0 )
        {
          v27 = 665LL;
          goto LABEL_45;
        }
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 33) + 40LL))(
                *((_QWORD *)this + 33),
                10LL,
                ((unsigned __int64)this + 96) & -(__int64)(this != (ModalWindowExperienceManager *)48),
                (char *)this + 212);
        v8 = v17;
        if ( v17 < 0 )
        {
          v27 = 668LL;
          goto LABEL_45;
        }
        v19 = (_QWORD *)((char *)this + 272);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 34);
        v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                a2,
                &IID_IImmersiveSessionIdleDetector,
                &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                (char *)this + 272);
        v8 = v17;
        if ( v17 < 0 )
        {
          v27 = 670LL;
          goto LABEL_45;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
        *(_QWORD *)&v32 = (char *)this + 288;
        v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v19 + 32LL))(
                *v19,
                ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64),
                (char *)this + 216);
        v8 = v20;
        if ( v20 < 0 )
        {
          v28 = 673LL;
        }
        else
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v19 + 24LL))(*v19, &v30);
          v8 = v20;
          if ( v20 >= 0 )
          {
            *((_BYTE *)this + 464) = (_DWORD)v30 != 0;
            if ( this != (ModalWindowExperienceManager *)-288LL )
              LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
            LOBYTE(v21) = 3;
            wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsageToService(v22, v21);
            v23 = (_QWORD *)((char *)this + 416);
            v24 = *((_QWORD *)this + 52);
            if ( v24 )
            {
              *v23 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            }
            v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                    a2,
                    &GUID_5090de35_ed23_43be_9714_586c5041026a,
                    &GUID_5090de35_ed23_43be_9714_586c5041026a,
                    (char *)this + 416);
            v8 = v17;
            if ( v17 < 0 )
            {
              v27 = 681LL;
            }
            else
            {
              v17 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v23 + 24LL))(
                      *v23,
                      ((unsigned __int64)this + 128) & -(__int64)(this != (ModalWindowExperienceManager *)48),
                      (char *)this + 220);
              v8 = v17;
              if ( v17 < 0 )
              {
                v27 = 682LL;
              }
              else
              {
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
                v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                        a2,
                        &SID_ImmersiveShellHookService,
                        &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                        (char *)this + 280);
                v8 = v17;
                if ( v17 >= 0 )
                {
                  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v35);
                  v8 = 0;
LABEL_25:
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
                  goto LABEL_26;
                }
                v27 = 685LL;
              }
            }
LABEL_45:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v27,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v17);
            goto LABEL_25;
          }
          v28 = 675LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
        if ( this != (ModalWindowExperienceManager *)-288LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
        goto LABEL_25;
      }
      v27 = 662LL;
      goto LABEL_45;
    }
    v26 = 656LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v14);
LABEL_26:
  if ( v10 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_28:
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v35);
  return v8;
}
