/*
 * XREFs of ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x18008D10C
 * Callers:
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z @ 0x18008D0D0 (--$make_wnf_subscription_nothrow@H@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18003A744 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@@Z @ 0x18008CD40 (--0-$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV-$function@$$A6AXPEBG_K@Z@wistd@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013077C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<int>(
        const _WNF_STATE_NAME *callback,
        wistd::function<void __cdecl(unsigned short const *,unsigned __int64)> *subscriptionState,
        unsigned int stateName,
        wil::details::wnf_subscription_state<int> **a4)
{
  wil::details::wnf_array_subscription_state<unsigned short> *v6; // rax
  wil::details::wnf_subscription_state<int> *v7; // rax
  wil::details::wnf_subscription_state<int> *CallbackContext; // rbx
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // edi
  unsigned int v11; // edi
  unsigned int v13; // edx
  unsigned int subscribeFrom; // [rsp+40h] [rbp-20h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__cdecl*)(_WNF_USER_SUBSCRIPTION *),&RtlUnsubscribeWnfNotificationWaitForCompletion,wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t> > *p_m_subscription; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v17; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+8h]
  unsigned int bufferSize; // [rsp+80h] [rbp+20h] BYREF

  bufferSize = stateName;
  subscribeFrom = 0;
  *a4 = 0LL;
  v6 = (wil::details::wnf_array_subscription_state<unsigned short> *)operator new(0x88uLL, &std::nothrow);
  if ( v6 )
  {
    wil::details::wnf_array_subscription_state<unsigned short>::wnf_array_subscription_state<unsigned short>(
      v6,
      subscriptionState);
    CallbackContext = v7;
  }
  else
  {
    CallbackContext = 0LL;
  }
  if ( !CallbackContext )
  {
    v11 = -2147024882;
    v13 = 909;
    goto LABEL_17;
  }
  v9 = subscribeFrom;
  if ( subscribeFrom == -1 )
  {
    bufferSize = 0;
    v11 = NtQueryWnfStateData(&WNF_IMSN_LAUNCHERVISIBILITY, 0LL, 0LL, &subscribeFrom, 0LL, &bufferSize) | 0x10000000;
    if ( (int)(v11 + 0x80000000) < 0 || v11 == -805306333 )
    {
      v9 = subscribeFrom;
      goto LABEL_5;
    }
    v13 = 916;
LABEL_17:
    wil::details::in1diag3::Return_Hr(retaddr, v13, "internal\\sdk\\inc\\wil\\Resource.h", v11);
    goto LABEL_9;
  }
LABEL_5:
  SubscriptionHandle = 0LL;
  p_m_subscription = &CallbackContext->m_subscription;
  v17 = 1;
  v10 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_IMSN_LAUNCHERVISIBILITY,
          v9,
          (PWNF_USER_CALLBACK)lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      p_m_subscription,
      (_WNF_USER_SUBSCRIPTION *)SubscriptionHandle);
  if ( v10 < 0 )
  {
    v11 = wil::details::in1diag3::Return_NtStatus(retaddr, 0x3A3u, "internal\\sdk\\inc\\wil\\Resource.h", v10);
  }
  else
  {
    v11 = 0;
    *a4 = CallbackContext;
    CallbackContext = 0LL;
  }
LABEL_9:
  if ( CallbackContext )
    ((void (__fastcall *)(wil::details::wnf_subscription_state<int> *, __int64))CallbackContext->~wil::details::wnf_subscription_state<int>)(
      CallbackContext,
      1LL);
  return v11;
}
