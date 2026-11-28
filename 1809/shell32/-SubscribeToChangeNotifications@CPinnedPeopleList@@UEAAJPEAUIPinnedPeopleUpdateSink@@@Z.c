/*
 * XREFs of ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z @ 0x18007BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x1800538B4 (-_Tidy@-$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18007C0D8 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x18007C11C (--$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJA.c)
 *     ??$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18007C290 (--$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1802F4894 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::SubscribeToChangeNotifications(
        CPinnedPeopleList *this,
        struct IPinnedPeopleUpdateSink *a2)
{
  CPinnedPeopleList *v3; // rdi
  __int64 v4; // rcx
  int v5; // eax
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  wil::details *v7; // rcx
  wil::details **v8; // rdi
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-DCh] BYREF
  wil::details *v13; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v14[14]; // [rsp+30h] [rbp-D0h] BYREF
  char v15[96]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  v3 = this;
  if ( *((_QWORD *)this + 9) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)0x80070057LL,
      v11);
    return 2147942487LL;
  }
  else
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IPinnedPeopleUpdateSink *))(*(_QWORD *)a2 + 8LL))(a2);
      this = (CPinnedPeopleList *)*((_QWORD *)v3 + 9);
      *((_QWORD *)v3 + 9) = a2;
      if ( this )
        (*(void (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 16LL))(this);
    }
    v12 = 0;
    wil::wnf_query_nothrow<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(this, &v11, v15, &v12);
    v14[0] = off_1805683B8;
    v14[1] = v3;
    v14[13] = v14;
    v5 = wil::details::make_wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(v4, v14, v12, &v13);
    v7 = 0LL;
    if ( v5 >= 0 )
      v7 = v13;
    v8 = (wil::details **)((char *)v3 + 64);
    if ( v8 != &v13 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        v8,
        v7);
      v7 = 0LL;
    }
    if ( v7 )
      wil::details::delete_wnf_subscription_state(v7, v6);
    wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v14,
      (__int64)v6);
    wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      (__int64)v14,
      v9);
    return 0LL;
  }
}
