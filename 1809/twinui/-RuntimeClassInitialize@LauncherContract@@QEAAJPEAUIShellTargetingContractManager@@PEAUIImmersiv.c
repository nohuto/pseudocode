/*
 * XREFs of ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x180079490
 * Callers:
 *     ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z @ 0x1800793E8 (--$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmers.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ @ 0x18004EDF0 (--1-$function@$$A6AXAEBH@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x18004F180 (--$make_wnf_subscription_nothrow@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18004F798 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F7DC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180051CD0 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ??0?$_Func_base@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEAA@XZ @ 0x1800795F8 (--0-$_Func_base@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800797DC (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180084C50 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LauncherContract::RuntimeClassInitialize(
        CreationThreadDispatcher **this,
        struct IShellTargetingContractManager *a2,
        struct IImmersiveMonitorManager *a3)
{
  int v6; // ebx
  struct IShellTargetingContractManager *v7; // rax
  __int64 v8; // rdx
  wil::details **wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v10; // rdx
  wil::details **v11; // rsi
  wil::details **v12; // rbx
  __int64 v13; // rdx
  __int64 v15; // rdx
  int v16[2]; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v17[14]; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(this + 8);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(this + 8);
  if ( v6 < 0 )
  {
    v15 = 43LL;
  }
  else
  {
    v7 = this[10];
    if ( v7 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IShellTargetingContractManager *))(*(_QWORD *)a2 + 8LL))(a2);
        v7 = this[10];
      }
      *(_QWORD *)v16 = v7;
      this[10] = a2;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v16);
    }
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(this + 11, a3);
    wistd::_Func_base<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Func_base<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>(v17);
    v17[1] = this;
    v17[0] = off_1804538A0;
    v17[13] = v17;
    wnf_subscription = (wil::details **)wil::make_wnf_subscription_nothrow<int>(v16, v8, (__int64)v17);
    v11 = this + 7;
    v12 = wnf_subscription;
    if ( v11 != wnf_subscription )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        v11,
        *wnf_subscription);
      *v12 = 0LL;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
      (wil::details **)v16,
      v10);
    wistd::function<void (int const &)>::~function<void (int const &)>((__int64)v17, v13);
    if ( *v11 )
      return 0LL;
    v6 = -2147024882;
    v15 = 59LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
