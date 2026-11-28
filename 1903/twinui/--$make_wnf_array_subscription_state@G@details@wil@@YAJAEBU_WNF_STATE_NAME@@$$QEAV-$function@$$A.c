/*
 * XREFs of ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x18008C7B4
 * Callers:
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18008C6F0 (-v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18003A744 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@@Z @ 0x18008CD40 (--0-$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV-$function@$$A6AXPEBG_K@Z@wistd@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::make_wnf_array_subscription_state<unsigned short>(
        const _WNF_STATE_NAME *callback,
        wistd::function<void __cdecl(unsigned short const *,unsigned __int64)> *subscriptionState,
        unsigned int stateName,
        wil::details::wnf_array_subscription_state<unsigned short> **a4)
{
  wil::details::wnf_array_subscription_state<unsigned short> *v6; // rax
  wil::details::wnf_array_subscription_state<unsigned short> *v7; // rax
  wil::details::wnf_array_subscription_state<unsigned short> *CallbackContext; // rdi
  WNF_CHANGE_STAMP v9; // r8d
  HRESULT v10; // ebx
  unsigned int v12; // edx
  unsigned int subscribeFrom; // [rsp+40h] [rbp-20h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__cdecl*)(_WNF_USER_SUBSCRIPTION *),&RtlUnsubscribeWnfNotificationWaitForCompletion,wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t> > *p_m_subscription; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v16; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+8h]
  unsigned int bufferSize; // [rsp+80h] [rbp+20h] BYREF

  bufferSize = stateName;
  subscribeFrom = -1;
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
  if ( CallbackContext )
  {
    v9 = subscribeFrom;
    if ( subscribeFrom == -1 )
    {
      bufferSize = 0;
      v10 = NtQueryWnfStateData(&WNF_NGC_LAUNCH_NTH_USER_SCENARIO, 0LL, 0LL, &subscribeFrom, 0LL, &bufferSize) | 0x10000000;
      if ( (int)(v10 + 0x80000000) >= 0 && v10 != -805306333 )
      {
        v12 = 984;
        goto LABEL_19;
      }
      v9 = subscribeFrom;
    }
    SubscriptionHandle = 0LL;
    p_m_subscription = &CallbackContext->m_subscription;
    v16 = 1;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_NGC_LAUNCH_NTH_USER_SCENARIO,
            v9,
            lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_::_lambda_invoker_cdecl_,
            CallbackContext,
            0LL,
            0,
            0) | 0x10000000;
    if ( v16 )
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        p_m_subscription,
        (_WNF_USER_SUBSCRIPTION *)SubscriptionHandle);
    if ( v10 >= 0 )
    {
      v10 = 0;
      *a4 = CallbackContext;
      CallbackContext = 0LL;
      goto LABEL_11;
    }
    v12 = 993;
  }
  else
  {
    v10 = -2147024882;
    v12 = 977;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(retaddr, v12, "internal\\sdk\\inc\\wil\\Resource.h", v10);
LABEL_11:
  if ( CallbackContext )
    ((void (__fastcall *)(wil::details::wnf_array_subscription_state<unsigned short> *, __int64))CallbackContext->~wil::details::wnf_array_subscription_state<unsigned short>)(
      CallbackContext,
      1LL);
  return (unsigned int)v10;
}
