/*
 * XREFs of ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x18007C11C
 * Callers:
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z @ 0x18007BFA0 (-SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z.c)
 * Callees:
 *     ??0?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@@Z @ 0x18007C218 (--0-$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAA@$$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800CD354 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801ECB6C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
        __int64 a1,
        __int64 a2,
        WNF_CHANGE_STAMP a3,
        _QWORD *a4)
{
  void *v6; // rax
  char *v7; // rsi
  void (__fastcall ***v8)(_QWORD, __int64); // rbx
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // edi
  unsigned int v11; // edi
  __int64 v13; // rdx
  int CallbackContext; // [rsp+20h] [rbp-50h]
  int CallbackContexta; // [rsp+20h] [rbp-50h]
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-28h] BYREF
  char v17; // [rsp+50h] [rbp-20h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+58h] [rbp-18h] BYREF
  ULONG BufferSize; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a4 = 0LL;
  ChangeStamp = a3;
  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = (char *)wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
                   v6,
                   a2);
  else
    v7 = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))v7;
  if ( !v7 )
  {
    v11 = -2147024882;
    v13 = 6115LL;
    goto LABEL_17;
  }
  v9 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v11 = NtQueryWnfStateData(&WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v11 + 0x80000000) < 0 || v11 == -805306333 )
    {
      v9 = ChangeStamp;
      goto LABEL_5;
    }
    v13 = 6122LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v11,
      CallbackContext);
    goto LABEL_9;
  }
LABEL_5:
  SubscriptionHandle = 0LL;
  v17 = 1;
  v10 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED,
          v9,
          lambda_8cf0691df1fa2cb1152cb360fbf3d36b_::_lambda_invoker_cdecl_,
          v7,
          0LL,
          0,
          0);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v7 + 8,
      SubscriptionHandle);
  if ( v10 < 0 )
  {
    v11 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x17F9,
            (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v10,
            CallbackContexta);
  }
  else
  {
    v8 = 0LL;
    *a4 = v7;
    v11 = 0;
  }
LABEL_9:
  if ( v8 )
    (**v8)(v8, 1LL);
  return v11;
}
