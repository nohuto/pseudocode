/*
 * XREFs of ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x180066F6C
 * Callers:
 *     ??$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180066EB4 (--$MakeAndInitialize@VCApplicabilityCacheMonitor@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?_Tidy@?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18004E920 (-_Tidy@-$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23.c)
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJ$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800670C0 (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@w.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicabilityCacheMonitor::RuntimeClassInitialize(CApplicabilityCacheMonitor *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v10; // rdx
  _QWORD v11[14]; // [rsp+30h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  v4 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v2);
    v3 = v4;
    *v4 = &off_180451398;
  }
  CurrentThreadId = GetCurrentThreadId();
  SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  v11[0] = off_180451368;
  v11[13] = v11;
  v6 = wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
         (char *)this + 16,
         v11);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v11,
    v7);
  wistd::_Func_class<void,__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v11,
    v8);
  if ( v6 < 0 )
  {
    v10 = 43LL;
  }
  else
  {
    v6 = RegisterScaleChangeEvent(*(_QWORD *)(*((_QWORD *)this + 2) + 112LL), (char *)this + 24);
    if ( v6 >= 0 )
      return 0LL;
    v10 = 44LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\applicabilitycachemonitor\\lib\\applicabilitycachemonitor.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
