/*
 * XREFs of ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18010E7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18004C190 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18004F798 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x18010D23C (--$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_.c)
 *     ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18010D3CC (--$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PE.c)
 *     ?Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18010E5A0 (-Initialize@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAG.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010F084 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScr.c)
 *     ?_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z @ 0x18010FB24 (-_UpdateCachedConnectedStandbyState@CHostedApplicationActivationManager@@AEAAX_N@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18010FBE0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::InitializeForShellExperience(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  bool v6; // di
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rcx
  ULONG v11; // r8d
  int wnf_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v13; // rdx
  wil::details *v14; // rcx
  __int64 **v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rax
  char v20[8]; // [rsp+30h] [rbp-71h] BYREF
  wil::details *v21; // [rsp+38h] [rbp-69h] BYREF
  __int64 v22; // [rsp+40h] [rbp-61h] BYREF
  __int64 v23; // [rsp+48h] [rbp-59h]
  int v24; // [rsp+50h] [rbp-51h]
  _QWORD v25[14]; // [rsp+60h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v6 = 1;
  *(_BYTE *)(a1 + 99) = 1;
  v7 = CHostedApplicationActivationManager::Initialize(a1 - 8, a2, a3, a4, a5);
  if ( v7 < 0 )
  {
    v8 = 118LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  wil::Feature<__WilFeatureTraits_Feature_LockReliability_DisableLockSplashScreenTimerDuringCS>::ReportUsageToService();
  v25[0] = off_18045D030;
  v25[1] = a1 - 48;
  v25[13] = v25;
  wnf_subscription = wil::details::make_wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
                       v10,
                       (__int64)v25,
                       v11,
                       (__int64 **)&v21);
  v14 = 0LL;
  v15 = (__int64 **)(a1 + 240);
  if ( wnf_subscription >= 0 )
    v14 = v21;
  if ( v15 != (__int64 **)&v21 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      (wil::details **)(a1 + 240),
      v14);
    v14 = 0LL;
  }
  if ( v14 )
    wil::details::delete_wnf_subscription_state(v14, v13);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v25,
    (__int64)v13);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v25,
    v16);
  if ( !*v15 )
  {
    v7 = -2147024882;
    v8 = 128LL;
    goto LABEL_3;
  }
  v20[0] = 0;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  if ( (int)wil::wnf_query_nothrow<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(v17, v20, &v22, v18) < 0 || !v20[0] )
    goto LABEL_17;
  v19 = v22 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  if ( v22 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
    v19 = v23 - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  if ( v19 )
LABEL_17:
    v6 = 0;
  CHostedApplicationActivationManager::_UpdateCachedConnectedStandbyState(
    (CHostedApplicationActivationManager *)(a1 - 48),
    v6);
  return 0LL;
}
