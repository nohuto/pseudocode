/*
 * XREFs of ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x18008C5AC
 * Callers:
 *     _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x18008C49C (_lambda_46098788e96607ba4d9a07a7aef247af_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18003A744 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@@Z @ 0x18008CD40 (--0-$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV-$function@$$A6AXPEBG_K@Z@wistd@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013077C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
        const _WNF_STATE_NAME *callback,
        wistd::function<void __cdecl(unsigned short const *,unsigned __int64)> *subscriptionState,
        unsigned int stateName,
        wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> **a4)
{
  wil::details::wnf_array_subscription_state<unsigned short> *v6; // rax
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *v7; // rax
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *CallbackContext; // rbx
  unsigned int v9; // edi
  NTSTATUS v10; // edi
  unsigned int v12; // edx
  unsigned int subscribeFrom; // [rsp+40h] [rbp-20h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__cdecl*)(_WNF_USER_SUBSCRIPTION *),&RtlUnsubscribeWnfNotificationWaitForCompletion,wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t> > *p_m_subscription; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v16; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+8h]
  unsigned int bufferSize; // [rsp+80h] [rbp+20h] BYREF

  bufferSize = stateName;
  *a4 = 0LL;
  subscribeFrom = -1;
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
    v9 = -2147024882;
    v12 = 909;
LABEL_16:
    wil::details::in1diag3::Return_Hr(retaddr, v12, "internal\\sdk\\inc\\wil\\resource.h", v9);
    goto LABEL_9;
  }
  bufferSize = 0;
  v9 = NtQueryWnfStateData(&WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED, 0LL, 0LL, &subscribeFrom, 0LL, &bufferSize) | 0x10000000;
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
  {
    v12 = 916;
    goto LABEL_16;
  }
  SubscriptionHandle = 0LL;
  p_m_subscription = &CallbackContext->m_subscription;
  v16 = 1;
  v10 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED,
          subscribeFrom,
          lambda_38b3259da407fc858bdada46c582ae72_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v16 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      p_m_subscription,
      (_WNF_USER_SUBSCRIPTION *)SubscriptionHandle);
  if ( v10 < 0 )
  {
    v9 = wil::details::in1diag3::Return_NtStatus(retaddr, 0x3A3u, "internal\\sdk\\inc\\wil\\resource.h", v10);
  }
  else
  {
    v9 = 0;
    *a4 = CallbackContext;
    CallbackContext = 0LL;
  }
LABEL_9:
  if ( CallbackContext )
    ((void (__fastcall *)(wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *, __int64))CallbackContext->~wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>)(
      CallbackContext,
      1LL);
  return v9;
}
