/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000C800
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64_::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64___lambda_063966950a8811b4d120d159fce9625a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64_::Invoke @ 0x18000C7B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--ITypedEventHandler.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18000C63C (--1-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VCUITel.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x18000D458 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D4B0 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000E288 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?ReportStopActivity@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18000E2E4 (-ReportStopActivity@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E434 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ??$ViewEventDestroyed@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z @ 0x18000E660 (--$ViewEventDestroyed@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z.c)
 *     ??$ViewEventCreated@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z @ 0x18000E720 (--$ViewEventCreated@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18001AE8C (-reset@-$shared_object@V-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001AF1C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18001AFC8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001AFE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18003BB34 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18003BBB0 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180046608 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180096678 (-SetStopResult@-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18009B280 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??$ViewEventPopUIShowing@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z @ 0x18012E03C (--$ViewEventPopUIShowing@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z.c)
 */

// Hidden C++ exception states: #wind=31
__int64 __fastcall ComponentUIPlugin::_OnViewEvent(
        ComponentUIPlugin *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int *v6; // rbx
  __int64 v7; // rbx
  const GUID *v8; // rax
  __int64 v9; // rbx
  DWORD v10; // r15d
  unsigned __int64 v11; // rdi
  signed __int64 i; // rcx
  int v13; // eax
  unsigned int LastError; // ebx
  __int64 v15; // r10
  __int64 v16; // rcx
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r8
  int v23; // eax
  char v24; // r15
  __int64 v25; // r8
  int v26; // eax
  unsigned int v27; // edi
  int v28; // eax
  __int64 *v29; // rax
  __int64 v30; // r10
  int v31; // eax
  HANDLE ProcessHeap; // rax
  _DWORD *v33; // rax
  signed __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // eax
  void *v39; // rdx
  const char *v40; // r9
  void *v41; // rdx
  wil::details *v42; // rcx
  void *v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  int v46; // eax
  void *v47; // rdx
  const char *v48; // r9
  void *v49; // rdx
  char v50; // di
  int v51; // eax
  __int64 v52; // rdx
  volatile signed __int32 *v53; // rdi
  HANDLE v54; // rax
  HANDLE v55; // rax
  int UserDataCount; // [rsp+28h] [rbp-E0h]
  unsigned int v57; // [rsp+38h] [rbp-D0h] BYREF
  char v58; // [rsp+3Ch] [rbp-CCh] BYREF
  char v59; // [rsp+3Dh] [rbp-CBh] BYREF
  char v60; // [rsp+3Eh] [rbp-CAh] BYREF
  __int64 v61; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v62[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v63; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v64; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+60h] [rbp-A8h] BYREF
  int v66; // [rsp+68h] [rbp-A0h] BYREF
  int v67; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v68; // [rsp+70h] [rbp-98h] BYREF
  wil::details *v69; // [rsp+78h] [rbp-90h] BYREF
  wil::details *v70; // [rsp+80h] [rbp-88h] BYREF
  BOOL fPending; // [rsp+88h] [rbp-80h] BYREF
  BOOL v72; // [rsp+8Ch] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+90h] [rbp-78h] BYREF
  int v74; // [rsp+94h] [rbp-74h] BYREF
  BOOL v75; // [rsp+98h] [rbp-70h] BYREF
  BOOL v76; // [rsp+9Ch] [rbp-6Ch] BYREF
  LPVOID Context; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v78; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v79; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v80; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v81; // [rsp+C0h] [rbp-48h]
  char *v82; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v83; // [rsp+D8h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v85; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v86; // [rsp+F0h] [rbp-18h]
  __int64 v87; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v88; // [rsp+100h] [rbp-8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+108h] [rbp+0h] BYREF
  EVENT_DESCRIPTOR v90; // [rsp+118h] [rbp+10h] BYREF
  __int64 v91; // [rsp+128h] [rbp+20h]
  __int64 v92; // [rsp+130h] [rbp+28h]
  void **v93; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v94[2]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v95; // [rsp+150h] [rbp+48h]
  DWORD v96; // [rsp+158h] [rbp+50h]
  int *v97; // [rsp+160h] [rbp+58h]
  int *v98; // [rsp+168h] [rbp+60h]
  int v99; // [rsp+170h] [rbp+68h] BYREF
  char v100; // [rsp+174h] [rbp+6Ch]
  _BYTE v101[32]; // [rsp+178h] [rbp+70h] BYREF
  int v102; // [rsp+198h] [rbp+90h] BYREF
  const char *v103; // [rsp+1A0h] [rbp+98h]
  LPVOID v104; // [rsp+1A8h] [rbp+A0h]
  char v105; // [rsp+1B0h] [rbp+A8h]
  __int64 v106; // [rsp+1B8h] [rbp+B0h]
  _BYTE v107[144]; // [rsp+1C0h] [rbp+B8h] BYREF
  LPVOID lpMem; // [rsp+250h] [rbp+148h]
  __int64 v109; // [rsp+258h] [rbp+150h]
  __int64 v110; // [rsp+260h] [rbp+158h]
  volatile signed __int32 *v111; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v112[24]; // [rsp+278h] [rbp+170h] BYREF
  __int64 v113; // [rsp+290h] [rbp+188h]
  _BYTE v114[24]; // [rsp+298h] [rbp+190h] BYREF
  __int64 v115; // [rsp+2B0h] [rbp+1A8h]
  _BYTE v116[24]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 v117; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int16 *UserData; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v119; // [rsp+2E0h] [rbp+1D8h]
  int v120; // [rsp+2E4h] [rbp+1DCh]
  void *v121; // [rsp+2E8h] [rbp+1E0h]
  int v122; // [rsp+2F0h] [rbp+1E8h]
  int v123; // [rsp+2F4h] [rbp+1ECh]
  DWORD *p_CurrentThreadId; // [rsp+2F8h] [rbp+1F0h]
  __int64 v125; // [rsp+300h] [rbp+1F8h]
  unsigned __int16 *v126; // [rsp+308h] [rbp+200h] BYREF
  int v127; // [rsp+310h] [rbp+208h]
  int v128; // [rsp+314h] [rbp+20Ch]
  void *v129; // [rsp+318h] [rbp+210h]
  int v130; // [rsp+320h] [rbp+218h]
  int v131; // [rsp+324h] [rbp+21Ch]
  unsigned int *v132; // [rsp+328h] [rbp+220h]
  __int64 v133; // [rsp+330h] [rbp+228h]
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v91 = -2LL;
  v93 = &wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v94[0] = 0LL;
  v94[1] = &v93;
  v95 = 0LL;
  v96 = 0;
  v97 = &v102;
  v98 = &v99;
  v99 = 0;
  v100 = 0;
  v105 = 0;
  v102 = 0;
  v103 = "ViewEvent";
  v104 = 0LL;
  v106 = 1LL;
  lpMem = 0LL;
  memset_0(v107, 0, sizeof(v107));
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v93 = &CUITelemetry::ViewEvent::`vftable';
  v6 = v98;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_18055B090;
    qword_18055B090[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055B0A8 = (struct _TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B090, qword_18055B0A8);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, qword_18055B090);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *((_QWORD *)v6 + 1) = 0LL;
  else
    EventActivityIdControl(3u, (LPGUID)(v6 + 2));
  *v6 = 1;
  v78 = 0LL;
  if ( InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &v72, &v78) && v72 )
  {
    v78 = qword_18055B090;
    qword_18055B090[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055B0A8 = (struct _TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B090, qword_18055B0A8);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, qword_18055B090);
  }
  v7 = *((_QWORD *)v78 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v125 = 4LL;
    v8 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v93);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180486DD1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v7 + 8);
    v119 = *UserData;
    v120 = 2;
    v121 = &unk_180486DDC;
    v122 = 37;
    v123 = 1;
    EventWriteTransfer(
      *(_QWORD *)(v7 + 32),
      &EventDescriptor,
      (LPCGUID)(v98 + 2),
      v8,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !v96 )
  {
    v9 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_73;
    v10 = GetCurrentThreadId();
    v11 = v10 % 0xAuLL;
    for ( i = *(_QWORD *)(v9 + 8 * v11); i; i = *(_QWORD *)(i + 16) )
    {
      if ( *(_DWORD *)(i + 8) == v10 )
        goto LABEL_18;
    }
    ProcessHeap = GetProcessHeap();
    v33 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    i = (signed __int64)v33;
    if ( v33 )
    {
      *(_QWORD *)v33 = 0LL;
      v33[2] = v10;
      *((_QWORD *)v33 + 2) = 0LL;
      _m_prefetchw((const void *)(v9 + 8 * v11));
      do
      {
        v34 = *(_QWORD *)(v9 + 8 * v11);
        *(_QWORD *)(i + 16) = v34;
      }
      while ( v34 != _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8 * v11), i, v34) );
    }
    else
    {
LABEL_73:
      i = 0LL;
    }
LABEL_18:
    v94[0] = i;
    if ( i )
    {
      v95 = *(_QWORD *)i;
      *(_QWORD *)i = v94;
      v96 = GetCurrentThreadId();
    }
  }
  v65 = 0LL;
  v13 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
          a2,
          &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
          &v65);
  LastError = v13;
  if ( v13 < 0 )
  {
    v45 = 590LL;
    goto LABEL_109;
  }
  v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
          a3,
          &v74);
  LastError = v13;
  if ( v13 < 0 )
  {
    v45 = 593LL;
    goto LABEL_109;
  }
  v57 = 0;
  v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
          a2,
          &v57);
  LastError = v13;
  if ( v13 < 0 )
  {
    v45 = 597LL;
    goto LABEL_109;
  }
  if ( !v74 )
  {
    CUITelemetry::ViewEvent::ViewEventCreated<unsigned int &>(&v93, &v57);
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService();
    v61 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    v18 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
            a2,
            &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
            &v61);
    LastError = v18;
    if ( v18 < 0 )
    {
      v35 = 610LL;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v61 + 88LL))(
              v61,
              L"CUI_IsShowRequested",
              1LL);
      LastError = v18;
      if ( v18 < 0 )
      {
        v35 = 611LL;
      }
      else
      {
        v18 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v61 + 88LL))(
                v61,
                L"CUI_DialogsEnabled",
                1LL);
        LastError = v18;
        if ( v18 < 0 )
        {
          v35 = 612LL;
        }
        else
        {
          v18 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v61 + 88LL))(
                  v61,
                  L"CUI_IsSuspendable",
                  0LL);
          LastError = v18;
          if ( v18 < 0 )
          {
            v35 = 613LL;
          }
          else
          {
            v18 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v61 + 88LL))(
                    v61,
                    L"CUI_HostRights",
                    0LL);
            LastError = v18;
            if ( v18 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
              v66 = 0;
              v68 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
              (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL))(
                a3,
                &v68);
              v64 = v68;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v64);
              Microsoft::WRL::Wrappers::HStringReference::HStringReference(v114, &off_1803FB0C0);
              v20 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v64, v115, v19, &v66);
              LastError = v20;
              if ( v20 < 0 )
              {
                v36 = 625LL;
              }
              else
              {
                v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v116, off_1803FB0B8);
                v23 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                        &v64,
                        *(_QWORD *)(v21 + 24),
                        v22,
                        &v58);
                v24 = v58;
                if ( v23 < 0 )
                  v24 = 0;
                v58 = v24;
                v117 = 0LL;
                v20 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD))(*(_QWORD *)a2 + 336LL))(
                        a2,
                        v24 != 0 ? 1 : 4);
                LastError = v20;
                if ( v20 >= 0 )
                {
                  v62[0] = 0;
                  Microsoft::WRL::Wrappers::HStringReference::HStringReference(v112, off_1803FB0B0);
                  v26 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v64, v113, v25, v62);
                  LastError = v26;
                  if ( v26 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x27C,
                      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                      (const char *)(unsigned int)v26,
                      UserDataCount);
LABEL_94:
                    v113 = 0LL;
                    goto LABEL_95;
                  }
                  v27 = v62[0];
                  if ( v66 )
                  {
                    LODWORD(v81) = 0;
                    HIDWORD(v81) = v66;
                  }
                  else
                  {
                    LODWORD(v81) = 1;
                    ComponentUIPlugin::_MonitorViewlessHostForCrashes(this, v62[0]);
                  }
                  v63 = 0LL;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v63);
                  v28 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2)(
                          a2,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          &v63);
                  LastError = v28;
                  if ( v28 < 0 )
                  {
                    v37 = 652LL;
                  }
                  else
                  {
                    v29 = (__int64 *)*((_QWORD *)this + 32);
                    v30 = *v29;
                    if ( v24 )
                    {
                      v85 = v81;
                      v86 = v27;
                      v28 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD, __int64))(v30 + 184))(
                              v29,
                              &v85,
                              v57,
                              v63);
                      LastError = v28;
                      if ( v28 >= 0 )
                      {
LABEL_59:
                        v28 = ComponentUIPlugin::_RegisterForWindowReadiness(this, a2);
                        LastError = v28;
                        if ( v28 >= 0 )
                        {
                          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v63);
                          v113 = 0LL;
                          v115 = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
                          goto LABEL_31;
                        }
                        v37 = 661LL;
                        goto LABEL_93;
                      }
                      v37 = 655LL;
                    }
                    else
                    {
                      v87 = v81;
                      v88 = v27;
                      UserDataCount = v63;
                      v28 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD, _QWORD))(v30 + 48))(
                              v29,
                              &v87,
                              v62[0],
                              v57);
                      LastError = v28;
                      if ( v28 >= 0 )
                        goto LABEL_59;
                      v37 = 659LL;
                    }
                  }
LABEL_93:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v37,
                    (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                    (const char *)(unsigned int)v28,
                    UserDataCount);
                  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v63);
                  goto LABEL_94;
                }
                v36 = 631LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v36,
                (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                (const char *)(unsigned int)v20,
                UserDataCount);
LABEL_95:
              v115 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v64);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
              goto LABEL_32;
            }
            v35 = 614LL;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v18,
      UserDataCount);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    goto LABEL_32;
  }
  if ( v74 != 4 )
  {
    if ( v74 != 34 )
    {
      v79 = 0LL;
      if ( InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &v75, &v79) && v75 )
      {
        v79 = qword_18055B090;
        qword_18055B090[0] = &TabletModeControllerTelemetry::`vftable';
        qword_18055B0A8 = (struct _TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
        wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B090, qword_18055B0A8);
        InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, qword_18055B090);
      }
      v15 = *((_QWORD *)v79 + 1);
      if ( *(_DWORD *)v15 > 5u )
      {
        v132 = &v57;
        v133 = 4LL;
        *(_DWORD *)&v90.Id = ((unsigned int)&unk_180486B08 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        *(_DWORD *)&v90.Level = 5;
        v90.Keyword = 0LL;
        v126 = *(unsigned __int16 **)(v15 + 8);
        v127 = *v126;
        v128 = 2;
        v129 = &unk_180486B13;
        v130 = 39;
        v131 = 1;
        EventWriteTransfer(*(_QWORD *)(v15 + 32), &v90, (LPCGUID)(v98 + 2), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v126);
      }
      goto LABEL_31;
    }
    CUITelemetry::ViewEvent::ViewEventPopUIShowing<unsigned int &>(&v93, &v57);
    v60 = 0;
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 32) + 200LL))(
            *((_QWORD *)this + 32),
            v57,
            &v60);
    LastError = v13;
    if ( v13 < 0 )
    {
      v45 = 692LL;
      goto LABEL_109;
    }
    if ( !v60 )
    {
      v70 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        &v70,
        0LL);
      v46 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, wil::details **))(*((_QWORD *)this + 15) + 24LL))(
              (char *)this + 120,
              v57,
              2LL,
              &v70);
      LastError = v46;
      if ( v46 >= 0 )
      {
        if ( v70 )
        {
          wil::details::SetEvent(v70, v47);
          if ( v70 )
            wil::details::CloseHandle(v70, v49);
          goto LABEL_31;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x2BA,
                      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                      v48);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B9,
          (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v46,
          UserDataCount);
      }
      v42 = v70;
      goto LABEL_116;
    }
LABEL_31:
    wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((CUITelemetry::WindowReadyForPresentation *)&v93);
    LastError = 0;
    goto LABEL_32;
  }
  CUITelemetry::ViewEvent::ViewEventDestroyed<unsigned int &>(&v93, &v57);
  v59 = 0;
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 32) + 200LL))(
          *((_QWORD *)this + 32),
          v57,
          &v59);
  LastError = v13;
  if ( v13 < 0 )
  {
    v45 = 667LL;
    goto LABEL_109;
  }
  if ( v59 )
  {
LABEL_64:
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
    v82 = (char *)this + 176;
    v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 32) + 96LL))(
            *((_QWORD *)this + 32),
            v57,
            &v83);
    LastError = v31;
    if ( v31 < 0 )
    {
      v44 = 680LL;
    }
    else
    {
      v92 = 0LL;
      v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 104LL))(*((_QWORD *)this + 32), v57);
      LastError = v31;
      if ( v31 >= 0 )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v82);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v65 + 88LL))(v65, v83);
        v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 56LL))(*((_QWORD *)this + 32), v57);
        LastError = v13;
        if ( v13 >= 0 )
          goto LABEL_31;
        v45 = 686LL;
LABEL_109:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v45,
          (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          (const char *)(unsigned int)v13,
          UserDataCount);
        goto LABEL_32;
      }
      v44 = 683LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v44,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v31,
      UserDataCount);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v82);
    goto LABEL_32;
  }
  v69 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &v69,
    0LL);
  v38 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, wil::details **))(*((_QWORD *)this + 15) + 24LL))(
          (char *)this + 120,
          v57,
          1LL,
          &v69);
  LastError = v38;
  if ( v38 >= 0 )
  {
    if ( v69 )
    {
      wil::details::SetEvent(v69, v39);
      if ( v69 )
        wil::details::CloseHandle(v69, v43);
      goto LABEL_64;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2A1,
                  (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v40);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A0,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v38,
      UserDataCount);
  }
  v42 = v69;
LABEL_116:
  if ( v42 )
    wil::details::CloseHandle(v42, v41);
LABEL_32:
  v16 = v65;
  if ( v65 )
  {
    v65 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v93 = &CUITelemetry::ViewEvent::`vftable';
  if ( !v111 )
    goto LABEL_35;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v93,
    &SRWLock);
  if ( v111 && *v111 == 1 )
  {
    v50 = 1;
  }
  else
  {
    v50 = 0;
    wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v111);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v50 )
  {
LABEL_35:
    if ( *v98 == 1 )
    {
      v51 = v98[21];
      v67 = v51;
      v52 = 2147942974LL;
      if ( v51 < 0 )
        v52 = (unsigned int)v51;
      wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v98,
        v52,
        &v67);
      wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((CUITelemetry::WindowReadyForPresentation *)&v93);
    }
  }
  if ( v111 )
  {
    if ( _InterlockedExchangeAdd(v111, 0xFFFFFFFF) == 1 )
    {
      v53 = v111;
      if ( v111 )
      {
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)(v111 + 2));
        operator delete((void *)v53);
      }
    }
    v111 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v54 = GetProcessHeap();
      HeapFree(v54, 0, lpMem);
    }
    lpMem = 0LL;
    v109 = 0LL;
  }
  if ( v105 )
  {
    v55 = GetProcessHeap();
    HeapFree(v55, 0, v104);
    v105 = 0;
  }
  v104 = 0LL;
  if ( v99 == 1 )
  {
    v99 = 2;
    v80 = 0LL;
    if ( InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &v76, &v80) && v76 )
    {
      v80 = qword_18055B090;
      qword_18055B090[0] = &TabletModeControllerTelemetry::`vftable';
      qword_18055B0A8 = (struct _TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B090, qword_18055B0A8);
      InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, qword_18055B090);
    }
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v80 + 1), v101);
  }
  v99 = 3;
  if ( v96 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v94);
  return LastError;
}
