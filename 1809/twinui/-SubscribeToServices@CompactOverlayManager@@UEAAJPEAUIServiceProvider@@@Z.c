/*
 * XREFs of ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800635B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18004E920 (-_Tidy@-$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23.c)
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x18004F180 (--$make_wnf_subscription_nothrow@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18004F798 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1800639D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@.c)
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180063A14 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x1800640B0 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PE.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180064194 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@E.c)
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x180064278 (--$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotifica.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18010FBE0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CompactOverlayManager::SubscribeToServices(CompactOverlayManager *this, struct IServiceProvider *a2)
{
  _QWORD *v4; // rdi
  int v5; // ebx
  int v6; // r8d
  int v7; // r9d
  int v8; // eax
  int v9; // r8d
  int v10; // r9d
  HRESULT AgileReference; // edi
  IUnknown *v12; // rdi
  IUnknown *v13; // rbx
  IUnknown *v14; // rax
  IAgileReference *v15; // rbx
  IAgileReference *v16; // rcx
  __int64 v17; // rdx
  wil::details **wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v19; // rdx
  wil::details **v20; // rbx
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // esi
  __int64 v24; // rbx
  int v25; // eax
  int v26; // eax
  int v27; // r8d
  int v28; // r9d
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  IAgileReference *ppAgileReference; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v36; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v37; // [rsp+48h] [rbp-99h] BYREF
  __int64 v38; // [rsp+50h] [rbp-91h] BYREF
  __int64 v39; // [rsp+58h] [rbp-89h] BYREF
  wil::details *v40; // [rsp+60h] [rbp-81h] BYREF
  IAgileReference *v41; // [rsp+68h] [rbp-79h] BYREF
  __int64 v42[3]; // [rsp+70h] [rbp-71h] BYREF
  __int64 (__fastcall **v43)(); // [rsp+88h] [rbp-59h] BYREF
  IAgileReference *v44; // [rsp+90h] [rbp-51h] BYREF
  __int64 (__fastcall ***v45)(); // [rsp+F0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v42[1] = -2LL;
  v4 = (_QWORD *)((char *)this + 112);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 14);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         v4);
  if ( v5 < 0 )
  {
    v30 = 208LL;
  }
  else
  {
    v5 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CompactOverlayManager *>(
           (int)this + 144,
           *v4,
           v6,
           v7,
           (__int64)this - 24);
    if ( v5 >= 0 )
    {
      v39 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v39);
      v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
             a2,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &v39);
      AgileReference = v8;
      if ( v8 < 0 )
      {
        v31 = 218LL;
      }
      else
      {
        v8 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CompactOverlayManager *>(
               (int)this + 264,
               v39,
               v9,
               v10,
               (__int64)this - 24);
        AgileReference = v8;
        if ( v8 < 0 )
        {
          v31 = 222LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 16);
          v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                 a2,
                 &SID_ImmersiveShellHookService,
                 &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                 (char *)this + 128);
          AgileReference = v8;
          if ( v8 >= 0 )
          {
            v12 = 0LL;
            v13 = (IUnknown *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
            v14 = 0LL;
            if ( v13 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v13);
              v13[2].__vftable = (IUnknown_vtbl *)((char *)this - 24);
              v13->__vftable = (IUnknown_vtbl *)off_180450C98;
              v12 = v13;
              v14 = v13;
            }
            v42[0] = (__int64)v12;
            v15 = 0LL;
            v41 = 0LL;
            if ( !v14 )
              goto LABEL_14;
            ppAgileReference = 0LL;
            AgileReference = RoGetAgileReference(
                               AGILEREFERENCE_DEFAULT,
                               &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
                               v12,
                               &ppAgileReference);
            if ( AgileReference < 0 )
            {
              v16 = ppAgileReference;
            }
            else
            {
              v15 = ppAgileReference;
              v41 = ppAgileReference;
              v16 = 0LL;
            }
            if ( v16 )
            {
              ppAgileReference = 0LL;
              ((void (__fastcall *)(IAgileReference *))v16->Release)(v16);
            }
            if ( AgileReference < 0 )
            {
              v32 = 241LL;
            }
            else
            {
LABEL_14:
              ppAgileReference = v15;
              if ( v15 )
                ((void (__fastcall *)(IAgileReference *))v15->AddRef)(v15);
              v45 = 0LL;
              v43 = off_18044C4A0;
              v44 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v44);
              ppAgileReference = 0LL;
              if ( v44 )
                ((void (__fastcall *)(IAgileReference *))v44->Release)(v44);
              v44 = v15;
              v45 = &v43;
              wnf_subscription = (wil::details **)wil::make_wnf_subscription_nothrow<int>(&v40, v17, (__int64)&v43);
              v20 = wnf_subscription;
              if ( (wil::details **)((char *)this + 624) != wnf_subscription )
              {
                wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
                  (wil::details **)this + 78,
                  *wnf_subscription);
                *v20 = 0LL;
              }
              if ( v40 )
                wil::details::delete_wnf_subscription_state(v40, v19);
              wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
                (__int64)&v43,
                (__int64)v19);
              wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
                (__int64)&v43,
                v21);
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
              if ( *((_QWORD *)this + 78) )
              {
                v37 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v37);
                v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
                        a2,
                        &SID_IImmersiveMonitorService,
                        &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                        &v37);
                AgileReference = v22;
                if ( v22 < 0 )
                {
                  v33 = 258LL;
                }
                else
                {
                  v22 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 24LL))(v37, &v36);
                  AgileReference = v22;
                  if ( v22 >= 0 )
                  {
                    v23 = 0;
                    if ( (_DWORD)v36 )
                    {
                      while ( 1 )
                      {
                        ppAgileReference = 0LL;
                        v24 = v37;
                        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
                        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, IAgileReference **))(*(_QWORD *)v24 + 40LL))(
                                v24,
                                v23,
                                &ppAgileReference);
                        AgileReference = v25;
                        if ( v25 < 0 )
                          break;
                        if ( ((int (__fastcall *)(IAgileReference *, wil::details **))ppAgileReference->__vftable[1].Release)(
                               ppAgileReference,
                               &v40) >= 0 )
                        {
                          if ( (_DWORD)v40 )
                            CompactOverlayManager::RegisterFullscreenListenersForMonitor(
                              (CompactOverlayManager *)((char *)this - 24),
                              (struct IImmersiveMonitor *)ppAgileReference);
                        }
                        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
                        if ( ++v23 >= (unsigned int)v36 )
                          goto LABEL_31;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x109,
                        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
                        (const char *)(unsigned int)v25);
                      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppAgileReference);
                      goto LABEL_35;
                    }
LABEL_31:
                    v38 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
                    v26 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
                            a2,
                            &SID_MultitaskingViewVisibilityService,
                            &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
                            &v38);
                    AgileReference = v26;
                    if ( v26 < 0 )
                    {
                      v34 = 282LL;
                    }
                    else
                    {
                      v26 = SmartCookie::Register<IMultitaskingViewVisibilityService,long (IMultitaskingViewVisibilityService::*)(IMultitaskingViewVisibilityNotification *,unsigned long *),long (IMultitaskingViewVisibilityService::*)(unsigned long),CompactOverlayManager *>(
                              (int)this + 504,
                              v38,
                              v27,
                              v28,
                              (__int64)this - 24);
                      AgileReference = v26;
                      if ( v26 >= 0 )
                      {
                        AgileReference = 0;
LABEL_34:
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
LABEL_35:
                        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v37);
LABEL_36:
                        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v41);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v42);
LABEL_37:
                        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v39);
                        return (unsigned int)AgileReference;
                      }
                      v34 = 286LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v34,
                      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
                      (const char *)(unsigned int)v26);
                    goto LABEL_34;
                  }
                  v33 = 261LL;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v33,
                  (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
                  (const char *)(unsigned int)v22);
                goto LABEL_35;
              }
              AgileReference = -2147024882;
              v32 = 253LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v32,
              (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              (const char *)(unsigned int)AgileReference);
            goto LABEL_36;
          }
          v31 = 226LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v31,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_37;
    }
    v30 = 212LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
