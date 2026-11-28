/*
 * XREFs of ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z @ 0x1802FAA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QEAA@XZ @ 0x180035C70 (--1-$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x1802F8F9C (--$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJA.c)
 *     ??$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802F9134 (--$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1802FB18C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1802FB394 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 */

__int64 __fastcall CPinnedPeopleList::SubscribeToChangeNotifications(
        CPinnedPeopleList *this,
        struct IPinnedPeopleUpdateSink *a2)
{
  __int64 v5; // rcx
  int v6; // eax
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  wil::details *v8; // rcx
  void (__fastcall ****v9)(void *, __int64); // rdi
  bool v10; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h] BYREF
  void (__fastcall ***v12[2])(void *, __int64); // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[15]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[96]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  if ( *((_QWORD *)this + 9) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IPinnedPeopleUpdateSink *))(*(_QWORD *)a2 + 8LL))(a2);
      v11 = *((_QWORD *)this + 9);
      *((_QWORD *)this + 9) = a2;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    }
    LODWORD(v11) = 0;
    wil::wnf_query_nothrow<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>((__int64)this, &v10, v15, &v11);
    v14[0] = off_18057E4F8;
    v14[1] = this;
    v14[13] = v14;
    v6 = wil::details::make_wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
           v5,
           (__int64)v13,
           v11,
           v12);
    v8 = 0LL;
    if ( v6 >= 0 )
      v8 = (wil::details *)v12[0];
    v9 = (void (__fastcall ****)(void *, __int64))((char *)this + 64);
    if ( v9 != v12 )
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        v9,
        v8);
      v8 = 0LL;
    }
    if ( v8 )
      wil::details::delete_wnf_subscription_state(v8, v7);
    wistd::function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>((__int64)v13);
    return 0LL;
  }
}
