/*
 * XREFs of ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180059AD0
 * Callers:
 *     ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x180029720 (-_InitializeComponent@CEdgeUiManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180058478 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreation.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18005AE18 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x18005AE60 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x18005AE78 (--$make_wnf_subscription_nothrow@K@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     wistd::function_void___cdecl(unsigned_long_const_&)_::function_void___cdecl(unsigned_long_const_&)___lambda_b3a4d08071334b0193bb2f60860ca059__void_ @ 0x18005BDB0 (wistd--function_void___cdecl(unsigned_long_const_-)_--function_void___cdecl(unsigne_ea_18005BDB0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006A4C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18006A4C0.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18008C938 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UITabletModeController@@UITabletModeController2@@UITabletModeControllerPriv@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C6D30 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellCo.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180130F60 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D5D40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_1801D5D40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::_SubscribeToWNF(CEdgeUiManager *this)
{
  CreationThreadDispatcher **v2; // rbx
  int v3; // eax
  unsigned int v4; // esi
  unsigned int v5; // ebx
  CEdgeUiManager *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  CEdgeUiManager *v9; // r14
  __int64 v10; // rdx
  int v11[2]; // [rsp+20h] [rbp-B8h] BYREF
  wil::details *v12[3]; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE v13[128]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v12[1] = (wil::details *)-2LL;
  v2 = (CreationThreadDispatcher **)((char *)this + 616);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((char *)this + 616);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(v2);
  v4 = v3;
  v5 = 0;
  if ( v3 >= 0 )
  {
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::AddRef(this);
    *(_QWORD *)v11 = this;
    if ( this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::AddRef(this);
    wistd::function_void___cdecl_unsigned_long_const____::function_void___cdecl_unsigned_long_const______lambda_b3a4d08071334b0193bb2f60860ca059__void_(
      v13,
      v11);
    wnf_subscription = (CEdgeUiManager *)wil::make_wnf_subscription_nothrow<unsigned long>(
                                           v12,
                                           &WNF_SHEL_LOCKSCREEN_ACTIVE,
                                           v13,
                                           0LL,
                                           *(_QWORD *)v11);
    v9 = wnf_subscription;
    if ( (CEdgeUiManager *)((char *)this + 608) != wnf_subscription )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        (char *)this + 608,
        *(_QWORD *)wnf_subscription);
      *(_QWORD *)v9 = 0LL;
    }
    if ( v12[0] )
      wil::details::delete_wnf_subscription_state(v12[0], v8);
    wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v13);
    if ( !*((_QWORD *)this + 76) )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7AA,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)0x8007000ELL);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::Release(
      this,
      v10);
    return v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x79E,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
