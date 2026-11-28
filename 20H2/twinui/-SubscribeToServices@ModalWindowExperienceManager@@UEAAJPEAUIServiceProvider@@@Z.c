/*
 * XREFs of ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18003DCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetStopResult@?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18000E548 (-SetStopResult@-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000FFAC (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180010910 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001F950 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@details@wil@.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800272E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003FB04 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E414 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x180083DC0 (--1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ??$?0$$V@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180083E34 (--$-0$$V@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@AEAA@U-$integral_constant@.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180083F4C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?ReportStopActivity@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180084000 (-ReportStopActivity@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflecto.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18008A2B8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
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
  int v21; // eax
  _QWORD *v22; // r14
  __int64 v23; // rcx
  int v24; // eax
  bool v25; // bl
  PSRWLOCK v26; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  _DWORD *v31; // rbx
  int v32; // [rsp+28h] [rbp-E0h]
  int v33; // [rsp+28h] [rbp-E0h]
  __int64 v34; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v38; // [rsp+68h] [rbp-A0h]
  __int64 v39; // [rsp+78h] [rbp-90h]
  _BYTE v40[24]; // [rsp+80h] [rbp-88h] BYREF
  char v41[8]; // [rsp+A8h] [rbp-60h] BYREF
  char v42[24]; // [rsp+B0h] [rbp-58h] BYREF
  int v43; // [rsp+C8h] [rbp-40h]
  __int64 v44; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v39 = -2LL;
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::SubscribeToServicesActivity(v41);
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
      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7,
      v32);
    goto LABEL_34;
  }
  *(_QWORD *)&v38 = ModalWindowExperienceManager::_OnViewEvent;
  DWORD2(v38) = 0;
  v9 = (char *)this - 48;
  *(_QWORD *)v40 = (char *)this - 48;
  *(_OWORD *)&v40[8] = v38;
  v10 = 0LL;
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>(v11);
    v12[1] = *(_OWORD *)v40;
    *((_QWORD *)v12 + 4) = *(_QWORD *)&v40[16];
    *(_QWORD *)v12 = off_180434BD0;
    v10 = v12;
  }
  *(_QWORD *)&v38 = v10;
  v13 = *v5;
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v40,
    *((const WCHAR **)this + 24));
  v33 = (_DWORD)this + 200;
  v14 = (*(__int64 (__fastcall **)(__int64, _OWORD *, _QWORD, _QWORD))(*(_QWORD *)v13 + 48LL))(
          v13,
          v10,
          0LL,
          *(_QWORD *)v40);
  v8 = v14;
  if ( v14 < 0 )
  {
    v28 = 654LL;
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
      v35 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
      v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
              a2,
              &SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v35);
      v8 = v17;
      if ( v17 < 0 )
      {
        v29 = 662LL;
      }
      else
      {
        v18 = v35;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 33);
        v33 = (_DWORD)this + 264;
        v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *))(*(_QWORD *)v18 + 72LL))(
                v18,
                0LL,
                &SID_ImmersiveLayout,
                &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c);
        v8 = v17;
        if ( v17 < 0 )
        {
          v29 = 663LL;
        }
        else
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v15 + 40LL))(
                  *v15,
                  ((unsigned __int64)this + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64),
                  (char *)this + 208);
          v8 = v17;
          if ( v17 < 0 )
          {
            v29 = 665LL;
          }
          else
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 33) + 40LL))(
                    *((_QWORD *)this + 33),
                    10LL,
                    ((unsigned __int64)this + 96) & -(__int64)(this != (ModalWindowExperienceManager *)48),
                    (char *)this + 212);
            v8 = v17;
            if ( v17 < 0 )
            {
              v29 = 668LL;
            }
            else
            {
              v19 = (_QWORD *)((char *)this + 272);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 34);
              v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                      a2,
                      &IID_IImmersiveSessionIdleDetector,
                      &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                      (char *)this + 272);
              v8 = v17;
              if ( v17 >= 0 )
              {
                EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
                v37 = (__int64)this + 288;
                v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v19 + 32LL))(
                        *v19,
                        ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64),
                        (char *)this + 216);
                v8 = v20;
                if ( v20 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2A1,
                    (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                    (const char *)(unsigned int)v20,
                    v33);
                }
                else
                {
                  v21 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v19 + 24LL))(*v19, &v34);
                  v8 = v21;
                  if ( v21 >= 0 )
                  {
                    *((_BYTE *)this + 464) = (_DWORD)v34 != 0;
                    if ( this != (ModalWindowExperienceManager *)-288LL )
                      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
                    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsage(
                      `wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::GetImpl'::`2'::impl,
                      1u,
                      3u);
                    v22 = (_QWORD *)((char *)this + 416);
                    v23 = *((_QWORD *)this + 52);
                    if ( v23 )
                    {
                      *v22 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                    }
                    v24 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                            a2,
                            &GUID_5090de35_ed23_43be_9714_586c5041026a,
                            &GUID_5090de35_ed23_43be_9714_586c5041026a,
                            (char *)this + 416);
                    v8 = v24;
                    if ( v24 < 0 )
                    {
                      v30 = 681LL;
                    }
                    else
                    {
                      v24 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v22 + 24LL))(
                              *v22,
                              ((unsigned __int64)this + 128) & -(__int64)(this != (ModalWindowExperienceManager *)48),
                              (char *)this + 220);
                      v8 = v24;
                      if ( v24 < 0 )
                      {
                        v30 = 682LL;
                      }
                      else
                      {
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
                        v24 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                                a2,
                                &SID_ImmersiveShellHookService,
                                &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                                (char *)this + 280);
                        v8 = v24;
                        if ( v24 >= 0 )
                        {
                          wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
                            (__int64)v41,
                            &SRWLock);
                          v25 = wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
                                  v44,
                                  0,
                                  (int *)&v34);
                          v26 = SRWLock;
                          if ( SRWLock )
                            ReleaseSRWLockExclusive(SRWLock);
                          if ( v25 )
                          {
                            wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
                              v41,
                              (unsigned int)v34);
                          }
                          else
                          {
                            v31 = *(_DWORD **)(wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                 v26,
                                                 _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)
                                             + 8);
                            if ( *v31 > 5u )
                            {
                              LODWORD(v34) = GetCurrentThreadId();
                              LODWORD(SRWLock) = 0;
                              v37 = 0x1000000LL;
                              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                                (_DWORD)v31,
                                (unsigned int)&unk_1804BF6B6,
                                v44 + 8,
                                0,
                                (__int64)&v37,
                                (__int64)&SRWLock,
                                (__int64)&v34);
                            }
                          }
                          if ( v43 )
                            wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v42);
                          v8 = 0;
                          goto LABEL_31;
                        }
                        v30 = 685LL;
                      }
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v30,
                      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                      (const char *)(unsigned int)v24,
                      v33);
LABEL_31:
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v35);
                    goto LABEL_32;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2A3,
                    (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                    (const char *)(unsigned int)v21,
                    v33);
                }
                if ( this != (ModalWindowExperienceManager *)-288LL )
                  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
                goto LABEL_31;
              }
              v29 = 670LL;
            }
          }
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v17,
        v33);
      goto LABEL_31;
    }
    v28 = 656LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v14,
    v33);
LABEL_32:
  if ( v10 )
  {
    *(_QWORD *)&v38 = 0LL;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_34:
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v41);
  return v8;
}
