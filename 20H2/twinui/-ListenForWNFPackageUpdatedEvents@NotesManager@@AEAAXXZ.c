/*
 * XREFs of ?ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ @ 0x1802B51C4
 * Callers:
 *     ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180024B30 (-_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180057A78 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180057AC0 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180133740 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1802B0608 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$unique_stora.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall NotesManager::ListenForWNFPackageUpdatedEvents(wil::details **this, __int64 a2)
{
  wil::details **v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  wil::details **v5; // rbx
  const char *v6; // r9
  wil::details *v7; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v8; // [rsp+28h] [rbp-D0h]
  __int64 v9; // [rsp+38h] [rbp-C0h]
  __int128 v10; // [rsp+40h] [rbp-B8h]
  wil::details **v11; // [rsp+50h] [rbp-A8h]
  _BYTE v12[8]; // [rsp+60h] [rbp-98h] BYREF
  void **v13; // [rsp+68h] [rbp-90h] BYREF
  __int128 v14; // [rsp+70h] [rbp-88h]
  wil::details **v15; // [rsp+80h] [rbp-78h]
  void ***v16; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v9 = -2LL;
  try
  {
    *(_QWORD *)&v8 = NotesManager::OnPackageUpdatedEvent;
    DWORD2(v8) = 0;
    v10 = v8;
    v11 = this;
    v13 = &wistd::__function::__func<std::_Bind<1,void,std::_Pmf_wrap<void (NotesManager::*)(void),void,NotesManager,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,NotesManager *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,void (void)>::`vftable';
    v14 = v8;
    v15 = this;
    v16 = &v13;
    v3 = (wil::details **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v7, a2, (__int64)v12);
    v5 = v3;
    if ( this + 40 != v3 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        this + 40,
        *v3);
      *v5 = 0LL;
    }
    if ( v7 )
      wil::details::delete_wnf_subscription_state(v7, v4);
    wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v12);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC52,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v6);
  }
}
