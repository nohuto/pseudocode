/*
 * XREFs of ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x1802978E4
 * Callers:
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z @ 0x180298F10 (-SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A6BBC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@@Z @ 0x180297B7C (--0-$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QEAA@$$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180299730 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  LPVOID v6; // rax
  char *CallbackContext; // rsi
  void (__fastcall ***v8)(_QWORD, __int64); // rbx
  unsigned int v9; // edi
  __int64 v10; // rdx
  WNF_CHANGE_STAMP v11; // r8d
  NTSTATUS v12; // edi
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-28h] BYREF
  char v15; // [rsp+50h] [rbp-20h]
  ULONG ChangeStamp; // [rsp+58h] [rbp-18h] BYREF
  ULONG BufferSize; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a4 = 0LL;
  ChangeStamp = a3;
  v6 = operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    CallbackContext = (char *)wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
                                v6,
                                a2);
  else
    CallbackContext = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))CallbackContext;
  if ( !CallbackContext )
  {
    v9 = -2147024882;
    v10 = 5624LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v9);
    goto LABEL_17;
  }
  v11 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferSize = 0;
    v9 = NtQueryWnfStateData(&WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
    {
      v10 = 5631LL;
      goto LABEL_10;
    }
    v11 = ChangeStamp;
  }
  SubscriptionHandle = 0LL;
  v15 = 1;
  v12 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED,
          v11,
          (PWNF_USER_CALLBACK)lambda_8cf0691df1fa2cb1152cb360fbf3d36b_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      CallbackContext + 8,
      SubscriptionHandle);
  if ( v12 >= 0 )
  {
    v8 = 0LL;
    *a4 = CallbackContext;
    v9 = 0;
  }
  else
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x160E,
           (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
           (const char *)(unsigned int)v12);
  }
LABEL_17:
  if ( v8 )
    (**v8)(v8, 1LL);
  return v9;
}
