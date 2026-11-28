/*
 * XREFs of ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801276E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18001A65C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800B9538 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180125598 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@E.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x1801257F4 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PE.c)
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180125A80 (--$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotifica.c)
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x1801260C4 (--$make_wnf_subscription_nothrow@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180126278 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18012745C (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180209440 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x180375C68 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CompactOverlayManager::SubscribeToServices(CompactOverlayManager *this, struct IServiceProvider *a2)
{
  __int64 *v4; // rdi
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v9; // eax
  __int64 v10; // r8
  HRESULT AgileReference; // edi
  __int64 v12; // rdx
  IUnknown *v13; // rdi
  IUnknown *v14; // rax
  IUnknown *v15; // rbx
  IUnknown *v16; // rsi
  IAgileReference *v17; // rax
  IAgileReference *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  wil::details **wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v22; // rdx
  wil::details **v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  unsigned int v26; // esi
  __int64 v27; // rbx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // rdx
  IAgileReference *ppAgileReference; // [rsp+38h] [rbp-A9h] BYREF
  IAgileReference *v34; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v35; // [rsp+48h] [rbp-99h] BYREF
  __int64 v36; // [rsp+50h] [rbp-91h] BYREF
  __int64 v37; // [rsp+58h] [rbp-89h] BYREF
  __int64 v38; // [rsp+60h] [rbp-81h] BYREF
  wil::details *v39; // [rsp+68h] [rbp-79h] BYREF
  __int64 v40[3]; // [rsp+70h] [rbp-71h] BYREF
  __int64 (__fastcall **v41)(); // [rsp+88h] [rbp-59h] BYREF
  IAgileReference *v42; // [rsp+90h] [rbp-51h] BYREF
  __int64 (__fastcall ***v43)(); // [rsp+F0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v40[1] = -2LL;
  v4 = (__int64 *)((char *)this + 112);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         v4);
  if ( v5 < 0 )
  {
    v7 = 223LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CompactOverlayManager *>(
         (__int64)this + 144,
         *v4,
         v6);
  if ( v5 < 0 )
  {
    v7 = 227LL;
    goto LABEL_3;
  }
  v38 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &v38);
  AgileReference = v9;
  if ( v9 >= 0 )
  {
    v9 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CompactOverlayManager *>(
           (__int64)this + 264,
           v38,
           v10);
    AgileReference = v9;
    if ( v9 < 0 )
    {
      v12 = 237LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (char *)this + 128);
    AgileReference = v9;
    if ( v9 < 0 )
    {
      v12 = 241LL;
      goto LABEL_12;
    }
    v13 = 0LL;
    v14 = (IUnknown *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    v16 = 0LL;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>((__int64)v14);
      v15[2].__vftable = (IUnknown_vtbl *)((char *)this - 24);
      v15->__vftable = (IUnknown_vtbl *)&off_180411768;
      v13 = v15;
      v16 = v15;
    }
    v40[0] = (__int64)v13;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
    if ( v16 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                         v13,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v18 = v34;
      }
      else
      {
        v17 = v34;
        v18 = ppAgileReference;
        v34 = ppAgileReference;
        ppAgileReference = v17;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      if ( AgileReference < 0 )
      {
        v19 = 256LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          (const char *)(unsigned int)AgileReference);
LABEL_54:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(v40);
        goto LABEL_55;
      }
    }
    else
    {
      v18 = v34;
    }
    ppAgileReference = v18;
    if ( v18 )
      ((void (__fastcall *)(IAgileReference *))v18->AddRef)(v18);
    v43 = 0LL;
    v41 = off_1803FF358;
    v42 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
    ppAgileReference = 0LL;
    if ( v42 )
      ((void (__fastcall *)(IAgileReference *))v42->Release)(v42);
    v42 = v18;
    v43 = &v41;
    wnf_subscription = (wil::details **)wil::make_wnf_subscription_nothrow<int>(&v39, v20, (__int64)&v41);
    v23 = wnf_subscription;
    if ( (wil::details **)((char *)this + 624) != wnf_subscription )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        (wil::details **)this + 78,
        *wnf_subscription);
      *v23 = 0LL;
    }
    if ( v39 )
      wil::details::delete_wnf_subscription_state(v39, v22);
    wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v41);
    wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v41);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    if ( !*((_QWORD *)this + 78) )
    {
      AgileReference = -2147024882;
      v19 = 268LL;
      goto LABEL_32;
    }
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v24 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v36);
    AgileReference = v24;
    if ( v24 < 0 )
    {
      v25 = 273LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v24);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_54;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 24LL))(v36, &v35);
    AgileReference = v24;
    if ( v24 < 0 )
    {
      v25 = 276LL;
      goto LABEL_37;
    }
    v26 = 0;
    if ( (_DWORD)v35 )
    {
      while ( 1 )
      {
        ppAgileReference = 0LL;
        v27 = v36;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
        v28 = (*(__int64 (__fastcall **)(__int64, _QWORD, IAgileReference **))(*(_QWORD *)v27 + 40LL))(
                v27,
                v26,
                &ppAgileReference);
        AgileReference = v28;
        if ( v28 < 0 )
          break;
        v29 = ((__int64 (__fastcall *)(IAgileReference *, wil::details **))ppAgileReference->__vftable[1].Release)(
                ppAgileReference,
                &v39);
        if ( v29 >= 0 )
        {
          if ( (_DWORD)v39 )
            CompactOverlayManager::RegisterFullscreenListenersForMonitor(
              (CompactOverlayManager *)((char *)this - 24),
              ppAgileReference);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            288LL,
            (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            (const char *)(unsigned int)v29);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
        if ( ++v26 >= (unsigned int)v35 )
          goto LABEL_45;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        280LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      goto LABEL_53;
    }
LABEL_45:
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    v30 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
            a2,
            &SID_MultitaskingViewVisibilityService,
            &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
            &v37);
    AgileReference = v30;
    if ( v30 >= 0 )
    {
      v30 = SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
              (__int64)this + 504,
              v37,
              v31);
      AgileReference = v30;
      if ( v30 >= 0 )
      {
        AgileReference = 0;
        goto LABEL_52;
      }
      v32 = 301LL;
    }
    else
    {
      v32 = 297LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)v30);
LABEL_52:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    goto LABEL_53;
  }
  v12 = 233LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  return (unsigned int)AgileReference;
}
