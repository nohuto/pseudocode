/*
 * XREFs of ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x180016D24
 * Callers:
 *     _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x180016C3C (_lambda_46098788e96607ba4d9a07a7aef247af_--operator().c)
 * Callees:
 *     ??0?$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@@Z @ 0x1800174C0 (--0-$wnf_array_subscription_state@G@details@wil@@QEAA@$$QEAV-$function@$$A6AXPEBG_K@Z@wistd@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x18007E144 (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013160C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void *v6; // rax
  void (__fastcall ***v7)(void *, __int64); // rbx
  unsigned __int32 v8; // edi
  NTSTATUS v9; // edi
  __int64 v11; // rdx
  int CallbackContext; // [rsp+20h] [rbp-40h]
  int CallbackContexta; // [rsp+20h] [rbp-40h]
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  char *v15; // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  ULONG BufferSize; // [rsp+80h] [rbp+20h] BYREF

  BufferSize = a3;
  *a4 = 0LL;
  ChangeStamp = -1;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = (void (__fastcall ***)(void *, __int64))wil::details::wnf_array_subscription_state<unsigned short>::wnf_array_subscription_state<unsigned short>(
                                                   v6,
                                                   a2);
  else
    v7 = 0LL;
  if ( !v7 )
  {
    v8 = -2147024882;
    v11 = 909LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
      (const char *)v8,
      CallbackContext);
    goto LABEL_9;
  }
  BufferSize = 0;
  v8 = NtQueryWnfStateData(&WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -805306333 )
  {
    v11 = 916LL;
    goto LABEL_16;
  }
  SubscriptionHandle = 0LL;
  v15 = (char *)(v7 + 1);
  v17 = 1;
  v9 = RtlSubscribeWnfStateChangeNotification(
         &SubscriptionHandle,
         WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED,
         ChangeStamp,
         lambda_38b3259da407fc858bdada46c582ae72_::_lambda_invoker_cdecl_,
         v7,
         0LL,
         0,
         0);
  if ( v17 )
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v15,
      SubscriptionHandle);
  if ( v9 < 0 )
  {
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3A3,
           (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
           (const char *)(unsigned int)v9,
           CallbackContexta);
  }
  else
  {
    v8 = 0;
    *a4 = v7;
    v7 = 0LL;
  }
LABEL_9:
  if ( v7 )
    (**v7)(v7, 1LL);
  return v8;
}
