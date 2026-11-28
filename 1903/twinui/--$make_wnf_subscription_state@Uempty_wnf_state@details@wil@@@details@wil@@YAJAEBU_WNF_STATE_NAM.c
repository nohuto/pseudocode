/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x18008D844
 * Callers:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x18008D7FC (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18003A744 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z @ 0x18008D9C8 (--0-$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013077C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        const _WNF_STATE_NAME *stateName,
        wistd::function<void __cdecl(void)> *callback,
        WNF_CHANGE_STAMP subscribeFrom,
        wil::details::wnf_subscription_state<wil::details::empty_wnf_state> **subscriptionState)
{
  wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *CallbackContext; // rbx
  WNF_CHANGE_STAMP v8; // r8d
  NTSTATUS v9; // edi
  unsigned int v10; // edi
  unsigned int v12; // edx
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v14; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+90h] [rbp+30h] BYREF
  unsigned int bufferSize; // [rsp+98h] [rbp+38h] BYREF

  ChangeStamp = subscribeFrom;
  *subscriptionState = 0LL;
  CallbackContext = (wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *)operator new(
                                                                                             0x88uLL,
                                                                                             &std::nothrow);
  if ( CallbackContext )
  {
    CallbackContext->__vftable = (wil::details::wnf_subscription_state<wil::details::empty_wnf_state>_vtbl *)wil::details::wnf_subscription_state_base::`vftable';
    CallbackContext->m_subscription.m_ptr = 0LL;
    CallbackContext->__vftable = (wil::details::wnf_subscription_state<wil::details::empty_wnf_state>_vtbl *)wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::`vftable';
    wistd::function<void (void)>::function<void (void)>(&CallbackContext->m_callback, callback);
  }
  else
  {
    CallbackContext = 0LL;
  }
  if ( !CallbackContext )
  {
    v10 = -2147024882;
    v12 = 909;
    goto LABEL_18;
  }
  v8 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    bufferSize = 0;
    v10 = NtQueryWnfStateData(stateName, 0LL, 0LL, &ChangeStamp, 0LL, &bufferSize) | 0x10000000;
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -805306333 )
    {
      v8 = ChangeStamp;
      goto LABEL_5;
    }
    v12 = 916;
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, v12, "internal\\sdk\\inc\\wil\\Resource.h", v10);
    goto LABEL_9;
  }
LABEL_5:
  SubscriptionHandle = 0LL;
  v14 = 1;
  v9 = RtlSubscribeWnfStateChangeNotification(
         &SubscriptionHandle,
         *stateName,
         v8,
         (PWNF_USER_CALLBACK)lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
         CallbackContext,
         0LL,
         0,
         0);
  if ( v14 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      &CallbackContext->m_subscription,
      (_WNF_USER_SUBSCRIPTION *)SubscriptionHandle);
  if ( v9 < 0 )
  {
    v10 = wil::details::in1diag3::Return_NtStatus(retaddr, 0x3A3u, "internal\\sdk\\inc\\wil\\Resource.h", v9);
  }
  else
  {
    *subscriptionState = CallbackContext;
    v10 = 0;
    CallbackContext = 0LL;
  }
LABEL_9:
  if ( CallbackContext )
    ((void (__fastcall *)(wil::details::wnf_subscription_state<wil::details::empty_wnf_state> *, __int64))CallbackContext->~wil::details::wnf_subscription_state<wil::details::empty_wnf_state>)(
      CallbackContext,
      1LL);
  return v10;
}
